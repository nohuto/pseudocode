/*
 * XREFs of MiReturnPagedPoolLockCharge
 * Callers:
 *     MiDecommitHandleTransitionPte
 *     MiDecommitHandleValidPte
 *     MiDecommitPages
 *     MiDeleteVa
 * Callees:
 *     KeYieldProcessorEx
 *     MiIsPfnSystemCharged
 */

__int64 __fastcall MiReturnPagedPoolLockCharge(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 result; // rax
  _KSCHEDULING_GROUP_POLICY v6; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2 & 1;
  if ( (a2 & 1) == 0 && qword_140E2DB00 && (a2 & 0x10) == 0 )
  {
    a2 &= qword_140E2DB08;
  }
  v4 = 48 * ((a2 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  result = MiIsPfnSystemCharged(v4);
  if ( (_DWORD)result )
  {
    if ( v3 )
    {
      v6.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v6);
        }
        while ( *(__int64 *)(v4 + 24) < 0 );
      }
    }
    *(_BYTE *)(v4 + 35) &= ~0x20u;
    if ( v3 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    result = *(_QWORD *)(a1 + 8);
    if ( ((*(_QWORD *)(v4 + 40) >> 43) & 0x3FF) == *(_WORD *)result )
    {
      result = *(_QWORD *)(a1 + 24);
      ++*(_QWORD *)(result + 8);
    }
  }
  return result;
}
