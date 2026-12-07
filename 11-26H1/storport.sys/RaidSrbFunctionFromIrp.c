/*
 * XREFs of RaidSrbFunctionFromIrp
 * Callers:
 *     NvmeNamespaceCheckRemoveState
 *     RaUnitAcquireRemoveLock
 *     RaUnitCheckRemoveState
 *     RaUnitCheckRemoveStateForDisabled
 *     RaUnitScsiIrp
 * Callees:
 *     <none>
 */

char __fastcall RaidSrbFunctionFromIrp(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 8LL);
  if ( *(_BYTE *)(v1 + 2) == 40 )
  {
    return *(_BYTE *)(v1 + 20);
  }
  else
  {
    return *(_BYTE *)(v1 + 2);
  }
}
