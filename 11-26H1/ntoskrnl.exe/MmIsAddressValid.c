/*
 * XREFs of MmIsAddressValid
 * Callers:
 *     KiMarkBugCheckRegions
 *     PopMarkComponentsBootPhase
 *     sub_14057A314
 * Callees:
 *     MiPteHasShadow
 */

BOOLEAN __stdcall MmIsAddressValid(PVOID VirtualAddress)
{
  PVOID v1; // r10
  int v3; // r9d
  unsigned __int64 v4; // r11
  __int64 *v5; // r8
  __int64 v6; // rdx
  _KPROCESS *v7; // rax
  unsigned __int64 v8; // r8
  unsigned __int64 KernelWaitTime; // rax
  unsigned __int64 v10; // [rsp+20h] [rbp-28h]
  unsigned __int64 v11; // [rsp+28h] [rbp-20h]
  unsigned __int64 v12; // [rsp+30h] [rbp-18h]
  __int64 v13; // [rsp+38h] [rbp-10h]

  v1 = VirtualAddress;
  if ( (__int64)VirtualAddress >> 47 != -1 && (__int64)VirtualAddress >> 47 != 0 )
  {
    return 0;
  }
  v3 = 4;
  v10 = (((unsigned __int64)VirtualAddress >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v11 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v12 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v4 = 0xFFFFF6FB7DBED000uLL;
  v13 = ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  while ( 1 )
  {
    v5 = (__int64 *)*(&v10 + --v3);
    v6 = *v5;
    if ( (unsigned __int64)v5 >= v4 && (unsigned __int64)v5 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      if ( (v6 & 1) == 0 )
      {
        return 0;
      }
      if ( (v6 & 0x20) == 0 || (v6 & 0x42) == 0 )
      {
        v7 = MiPteHasShadow();
        if ( v7 )
        {
          KernelWaitTime = v7[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            if ( (*(_QWORD *)(KernelWaitTime + 8 * ((v8 >> 3) & 0x1FF)) & 0x20) != 0 )
            {
              LOBYTE(v6) = v6 | 0x20;
            }
          }
        }
      }
    }
    if ( (v6 & 1) == 0 )
    {
      return 0;
    }
    if ( (v6 & 0x80u) != 0LL )
    {
      break;
    }
    if ( !v3 )
    {
      return 1;
    }
  }
  return (unsigned __int64)v1 < 0xFFFFF68000000000uLL || (unsigned __int64)v1 > 0xFFFFF6FFFFFFFFFFuLL;
}
