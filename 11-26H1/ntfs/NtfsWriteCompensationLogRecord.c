/*
 * XREFs of NtfsWriteCompensationLogRecord @ 0x1400DFF44
 * Callers:
 *     NtfsAllocateRecord @ 0x1401570B0 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1401587D8 (NtfsReserveMftRecord.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x14001EC90 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsProcessRollbackListPriv @ 0x1401F9290 (NtfsProcessRollbackListPriv.c)
 */

void __fastcall NtfsWriteCompensationLogRecord(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v5; // rdx

  NtfsWriteLog(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL), 0, 0, 0LL, 0, 1, a3, 0, 0LL, 0, 0, 0);
  NtfsFreeSnapshotsForFcb(a1, a2);
  v5 = (_QWORD *)(a1 + 280);
  if ( (_QWORD *)*v5 != v5 )
    NtfsProcessRollbackListPriv(a1, v5, 16LL, a2);
}
