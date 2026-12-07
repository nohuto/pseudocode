/*
 * XREFs of MiAllowWorkingSetExpansion
 * Callers:
 *     MiInitializeSystemWorkingSetList
 *     MmInitializeHandBuiltProcess
 *     MmInitializeProcessAddressSpace
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiInsertHardLimitWorkingSet
 *     MiReturnWsToExpansionList
 */

void __fastcall MiAllowWorkingSetExpansion(__int64 a1)
{
  __int64 v2; // r14
  LONG *v3; // rsi
  KIRQL v4; // bp
  int i; // edi

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 40LL);
  v3 = (LONG *)(*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 174)) + 21384LL);
  v4 = ExAcquireSpinLockExclusive(v3);
  for ( i = 0; i <= 1; ++i )
  {
    MiReturnWsToExpansionList(a1, i);
  }
  if ( v2 )
  {
    *(_BYTE *)(a1 + 184) = *(_DWORD *)(a1 + 184) | 0x10;
    MiInsertHardLimitWorkingSet(a1);
  }
  if ( v4 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v3);
  }
  else
  {
    ExReleaseSpinLockExclusive(v3, v4);
  }
}
