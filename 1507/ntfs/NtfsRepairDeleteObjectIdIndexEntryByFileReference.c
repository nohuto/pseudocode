/*
 * XREFs of NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C01A0200
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01A51CC (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsFindRecord @ 0x1C00DDE80 (NtOfsFindRecord.c)
 *     NtfsRepairLogAddMsg @ 0x1C01A16D4 (NtfsRepairLogAddMsg.c)
 *     NtOfsDeleteRecords @ 0x1C01E34E4 (NtOfsDeleteRecords.c)
 */

char __fastcall NtfsRepairDeleteObjectIdIndexEntryByFileReference(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  void *TargetContext; // rcx
  _STRING StreamName; // [rsp+58h] [rbp-100h] BYREF
  __int64 v10; // [rsp+68h] [rbp-F0h]
  __int64 v11; // [rsp+70h] [rbp-E8h]
  int v12; // [rsp+78h] [rbp-E0h] BYREF
  _OWORD *v13; // [rsp+80h] [rbp-D8h]
  bool (__fastcall *v14)(__int64, _QWORD *); // [rsp+88h] [rbp-D0h]
  _QWORD *v15; // [rsp+90h] [rbp-C8h]
  __int64 v16[3]; // [rsp+98h] [rbp-C0h] BYREF
  PVOID Bcb; // [rsp+B0h] [rbp-A8h]
  _BYTE v18[8]; // [rsp+B8h] [rbp-A0h] BYREF
  _OWORD *v19; // [rsp+C0h] [rbp-98h]
  int v20; // [rsp+C8h] [rbp-90h]
  __int64 v21; // [rsp+D0h] [rbp-88h]
  __int64 v22; // [rsp+E0h] [rbp-78h] BYREF
  _OWORD v23[4]; // [rsp+E8h] [rbp-70h] BYREF

  v10 = a1;
  v6 = *(_QWORD *)(a1 + 64);
  v11 = v6;
  if ( *(_QWORD *)(v6 + 160) )
  {
    v23[0] = 0uLL;
    v13 = v23;
    v12 = 16;
    v14 = MatchObjectIdFileReference;
    v15 = a2;
    Bcb = 0LL;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v6 + 160));
    if ( !(unsigned int)NtOfsFindRecord(
                          (_DWORD *)a1,
                          *(_QWORD *)(v6 + 160),
                          (__int64)&v12,
                          (__int64)v18,
                          (__int64)v16,
                          0LL) )
    {
      v23[0] = *v19;
      if ( *(_DWORD *)(v6 + 2392) && v20 == 56 )
      {
        v22 = 0LL;
        v23[1] = *(_OWORD *)(v21 + 8);
        v23[2] = *(_OWORD *)(v21 + 24);
        v23[3] = *(_OWORD *)(v21 + 40);
      }
      NtOfsDeleteRecords(a1, *(_QWORD *)(v6 + 160));
      if ( *(_DWORD *)(v6 + 2392) )
      {
        TargetContext = *(void **)(*(_QWORD *)(v6 + 160) + 168LL);
        *(_DWORD *)&StreamName.Length = 4718664;
        StreamName.Buffer = (PCHAR)&v22;
        FsRtlNotifyFilterReportChange(
          *(PNOTIFY_SYNC *)(v6 + 1472),
          (PLIST_ENTRY)(v6 + 1456),
          0LL,
          0,
          &StreamName,
          &StreamName,
          1u,
          2u,
          TargetContext,
          0LL);
      }
      if ( a3 )
      {
        *(_DWORD *)(a3 + 8) |= 0x80000u;
        *(_DWORD *)(a3 + 12) |= 1u;
        *(_QWORD *)(a3 + 96) |= 0x100000uLL;
        NtfsRepairLogAddMsg(
          a3,
          27099LL,
          L"%I64x%I64x",
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 160) + 168LL) + 8LL),
          *a2);
      }
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v6 + 160) + 168LL));
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  return 0;
}
