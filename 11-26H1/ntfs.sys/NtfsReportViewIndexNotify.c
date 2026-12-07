/*
 * XREFs of NtfsReportViewIndexNotify
 * Callers:
 *     NtfsDeleteObjectIdInternal
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference
 *     NtfsSetTunneledData
 * Callees:
 *     <none>
 */

void __fastcall NtfsReportViewIndexNotify(__int64 a1, void *a2, __int64 a3, ULONG a4, CHAR *a5)
{
  STRING v5; // [rsp+50h] [rbp-18h] BYREF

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
