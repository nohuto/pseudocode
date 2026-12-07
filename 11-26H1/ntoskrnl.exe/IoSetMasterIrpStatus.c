/*
 * XREFs of IoSetMasterIrpStatus
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IoSetMasterIrpStatus(PIRP MasterIrp, NTSTATUS Status)
{
  unsigned int v2; // r8d

  do
  {
    v2 = MasterIrp->IoStatus.Status;
  }
  while ( (Status == STATUS_VERIFY_REQUIRED
        || v2 != -2147483626
        && (v2 == 1073741877 || Status != STATUS_FT_READ_FROM_COPY && (unsigned int)Status >> 30 > v2 >> 30))
       && v2 != _InterlockedCompareExchange((volatile signed __int32 *)&MasterIrp->IoStatus.0, Status, v2) );
}
