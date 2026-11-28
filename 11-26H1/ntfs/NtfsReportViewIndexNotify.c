/*
 * XREFs of NtfsReportViewIndexNotify @ 0x14025D8AC
 * Callers:
 *     NtfsDeleteObjectIdInternal @ 0x1401899E0 (NtfsDeleteObjectIdInternal.c)
 *     NtfsSetTunneledData @ 0x14018B4C0 (NtfsSetTunneledData.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1402A22F4 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReportViewIndexNotify(__int64 a1, void *a2, __int64 a3, ULONG a4, CHAR *a5)
{
  _STRING v5; // [rsp+50h] [rbp-18h] BYREF

  v5.Buffer = a5;
  *(_QWORD *)&v5.Length = 4718664LL;
  FsRtlNotifyFilterReportChange(
    *(PNOTIFY_SYNC *)(a1 + 1464),
    (PLIST_ENTRY)(a1 + 1448),
    0LL,
    0,
    &v5,
    &v5,
    1u,
    a4,
    a2,
    0LL);
}
