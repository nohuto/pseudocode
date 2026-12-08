/*
 * XREFs of MxInitializePfnsForValidMappings
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiIssueFlushTbEntire
 *     MxWalkBootPageTables
 */

__int64 __fastcall MxInitializePfnsForValidMappings(__int64 a1)
{
  int v2; // edx
  __int64 v3; // rbx
  unsigned __int8 CurrentIrql; // di
  int v5; // eax
  int v6; // ecx
  int v7; // edx
  __int64 result; // rax
  _KSCHEDULING_GROUP_POLICY v9; // [rsp+38h] [rbp+10h] BYREF

  MxWalkBootPageTables(a1, 2);
  MiIssueFlushTbEntire(0, -1);
  MiFlags |= 0x20000000000uLL;
  MxWalkBootPageTables(a1, 4);
  v3 = 48 * ((MEMORY[0xFFFFF6FBC0000000] >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v2);
  }
  v9.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v9);
    }
    while ( *(__int64 *)(v3 + 24) < 0 );
  }
  v5 = *(_DWORD *)(v3 + 32);
  v6 = v5 + 1;
  v7 = v5 ^ (v5 + 1);
  result = 0x7FFFFFFFFFFFFFFFLL;
  *(_DWORD *)(v3 + 32) = v6 ^ v7 & 0xFFFF0000;
  _InterlockedAnd64((volatile signed __int64 *)(v3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
