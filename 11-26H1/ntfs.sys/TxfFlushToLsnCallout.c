/*
 * XREFs of TxfFlushToLsnCallout
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0spjd_EtwWriteTransfer
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall TxfFlushToLsnCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = ClfsFlushToLsn(
                                 *(PVOID *)(*(_QWORD *)Parameter + 512LL),
                                 *((PCLFS_LSN *)Parameter + 1),
                                 *((PCLFS_LSN *)Parameter + 2));
}
