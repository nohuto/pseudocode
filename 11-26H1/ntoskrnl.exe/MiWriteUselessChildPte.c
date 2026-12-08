/*
 * XREFs of MiWriteUselessChildPte
 * Callers:
 *     MiHandleForkPagefilePte
 *     MiHandleForkProtoPte
 *     MiHandleForkTransitionPte
 *     MiHandleForkValidPrivatePte
 *     MiHandleForkValidProtoPte
 * Callees:
 *     KeYieldProcessorEx
 *     MiIncreaseUsedPtesInPfn
 *     MiMakeDemandZeroPte
 */

__int64 __fastcall MiWriteUselessChildPte(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx
  int v5; // r11d
  __int64 result; // rax
  _KSCHEDULING_GROUP_POLICY v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 328);
  v7.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v2 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v7);
    }
    while ( *(__int64 *)(v2 + 24) < 0 );
  }
  *a2 = MiMakeDemandZeroPte(4);
  MiIncreaseUsedPtesInPfn(v2, 1);
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(v2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( !*(_DWORD *)(a1 + 344) )
  {
    *(_DWORD *)(a1 + 344) = v5;
  }
  return result;
}
