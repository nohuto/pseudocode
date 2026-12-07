/*
 * XREFs of TpAllocPool
 * Callers:
 *     <none>
 * Callees:
 *     TpAllocPoolInternal
 *     TppRaiseInvalidParameter
 */

NTSTATUS TpAllocPool(PTP_POOL *PoolReturn, PVOID Reserved)
{
  if ( PoolReturn && !Reserved && !NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    return TpAllocPoolInternal(PoolReturn, 0);
  }
  TppRaiseInvalidParameter();
  return STATUS_INVALID_PARAMETER;
}
