/*
 * XREFs of CmpTransReferenceTransaction
 * Callers:
 *     CmpCreateKeyBody
 *     CmpDoParseKey
 *     CmpQueryKeySecurity
 *     CmpTransInitializeTransaction
 *     CmpTransSearchAddLightWeightTrans
 *     CmpTransSearchAddTrans
 *     CmpTransSearchAddTransFromKeyBody
 *     CmQueryKey
 * Callees:
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 *     TmIsTransactionActive
 */

__int64 __fastcall CmpTransReferenceTransaction(__int64 a1)
{
  unsigned int v1; // ebx
  _KTRANSACTION *v2; // rdi

  v1 = 0;
  v2 = (_KTRANSACTION *)(a1 & 0xFFFFFFFFFFFFFFFEuLL);
  if ( (a1 & 1) == 0 )
  {
    PsReferenceSiloContext((PVOID)(a1 & 0xFFFFFFFFFFFFFFFEuLL));
    if ( TmIsTransactionActive(v2) )
    {
      return v1;
    }
    ObfDereferenceObject(v2);
    return (unsigned int)-1072103421;
  }
  if ( v2->OutcomeEvent.Header.LockNV )
  {
    return (unsigned int)-1072103421;
  }
  PsReferenceSiloContext((PVOID)(a1 & 0xFFFFFFFFFFFFFFFEuLL));
  return v1;
}
