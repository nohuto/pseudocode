/*
 * XREFs of MiDecommitHandleZeroPte
 * Callers:
 *     MiDecommitPages
 * Callees:
 *     KeYieldProcessorEx
 *     MiPteHasShadow
 */

unsigned __int64 __fastcall MiDecommitHandleZeroPte(__int64 a1)
{
  unsigned __int64 result; // rax
  __int64 v3; // rsi
  unsigned __int64 *v4; // r8
  unsigned __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  _KPROCESS *v10; // rax
  unsigned __int64 v11; // r8
  unsigned __int64 KernelWaitTime; // rax
  _KSCHEDULING_GROUP_POLICY v13; // [rsp+30h] [rbp+8h] BYREF

  result = *(unsigned int *)(a1 + 100);
  if ( (result & 0xF0) == 0 )
  {
    v3 = 1LL;
    if ( (result & 0x1C0000) == 0 )
    {
      v3 = *(_QWORD *)(a1 + 144);
    }
    if ( *(_QWORD *)(a1 + 64) > *(_QWORD *)(a1 + 136) )
    {
      result = (result >> 16) & 3;
      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL) += MiPageSizes[result];
    }
    if ( *(_QWORD *)(a1 + 128) )
    {
      v4 = *(unsigned __int64 **)(a1 + 56);
      v5 = *v4;
      if ( (unsigned __int64)v4 >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)v4 <= 0xFFFFF6FB7DBED7F8uLL
        && (v5 & 1) != 0
        && ((v5 & 0x20) == 0 || (v5 & 0x42) == 0) )
      {
        v10 = MiPteHasShadow();
        if ( v10 )
        {
          KernelWaitTime = v10[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            if ( (*(_QWORD *)(KernelWaitTime + 8 * ((v11 >> 3) & 0x1FF)) & 0x20) != 0 )
            {
              v5 |= 0x20uLL;
            }
          }
        }
      }
      v6 = 48 * ((v5 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      v13.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v13);
        }
        while ( *(__int64 *)(v6 + 24) < 0 );
      }
      if ( (*(_DWORD *)(v6 + 36) & 0x4000000) != 0 )
      {
        v7 = *(_QWORD *)v6 >> 36;
      }
      else
      {
        v7 = *(_QWORD *)(v6 + 16) >> 17;
      }
      v8 = v3 + v7;
      if ( (*(_DWORD *)(v6 + 36) & 0x4000000) != 0 )
      {
        *(_QWORD *)v6 = (v8 << 36) ^ ((v8 << 36) ^ *(_QWORD *)v6) & 0xFFFFC00FFFFFFFFFuLL;
      }
      else
      {
        *(_QWORD *)(v6 + 16) = (v8 << 17) ^ ((v8 << 17) ^ *(_QWORD *)(v6 + 16)) & 0xFFFFFFFFF801FFFFuLL;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      result = *(_QWORD *)(a1 + 80);
      if ( v3 )
      {
        v9 = *(_QWORD *)(a1 + 128);
        do
        {
          *(_QWORD *)result = v9;
          result += 8LL;
          --v3;
        }
        while ( v3 );
      }
    }
  }
  return result;
}
