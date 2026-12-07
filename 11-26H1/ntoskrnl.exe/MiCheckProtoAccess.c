/*
 * XREFs of MiCheckProtoAccess
 * Callers:
 *     MiDispatchFault
 * Callees:
 *     MiCheckVirtualAddress
 *     MiPteHasShadow
 */

__int64 __fastcall MiCheckProtoAccess(unsigned __int64 *a1, int *a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 *v4; // r10
  __int64 result; // rax
  _KPROCESS *v6; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // ecx
  int v13; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  v4 = a1;
  if ( (unsigned __int64)a1 >= 0xFFFFF6FB7DBED000uLL
    && (unsigned __int64)a1 <= 0xFFFFF6FB7DBED7F8uLL
    && (v2 & 1) != 0
    && ((v2 & 0x20) == 0 || (v2 & 0x42) == 0) )
  {
    v6 = MiPteHasShadow();
    if ( v6 )
    {
      KernelWaitTime = v6[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v8 = *(_QWORD *)(KernelWaitTime + 8 * (((unsigned __int64)v4 >> 3) & 0x1FF));
        if ( (v8 & 0x20) != 0 )
        {
          v2 |= 0x20uLL;
        }
        if ( (v8 & 0x42) != 0 )
        {
          v2 |= 0x42uLL;
        }
      }
    }
  }
  if ( (v2 & 0x400) != 0 && ((v2 >> 12) & 0x3FFFFFFFFFFLL) == 0x3FFFFFFFFFFLL )
  {
    v13 = 0;
    result = MiCheckVirtualAddress((__int64)((_QWORD)v4 << 25) >> 16, &v13, 0LL, 0LL);
    *a2 = (v2 >> 5) & 0x1F;
  }
  else
  {
    if ( !qword_140E2DB00 || (v2 & 0x10) != 0 )
    {
      v9 = v2;
    }
    else
    {
      v9 = v2 & qword_140E2DB08;
    }
    v10 = qword_140E37F50;
    if ( (v9 & 0x800000000000000LL) == 0 )
    {
      v10 = qword_140E37F60;
    }
    v11 = v10 + ((v9 >> 9) & 0x1FFFFFFFFFF8LL);
    v12 = 256;
    if ( (v2 & 8) != 0 )
    {
      v12 = 1;
    }
    result = v11;
    *a2 = v12;
  }
  return result;
}
