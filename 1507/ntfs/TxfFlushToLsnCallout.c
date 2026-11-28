/*
 * XREFs of TxfFlushToLsnCallout @ 0x1C00255A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_sq_guid_D @ 0x1C0042E94 (WPP_SF_sq_guid_D.c)
 */

void __fastcall TxfFlushToLsnCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = ClfsFlushToLsn(
                                 *(PVOID *)(*(_QWORD *)Parameter + 512LL),
                                 *((PCLFS_LSN *)Parameter + 1),
                                 *((PCLFS_LSN *)Parameter + 2));
}
