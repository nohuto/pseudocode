/*
 * XREFs of NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C01A04DC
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

char __fastcall NtfsRepairDeleteReparseIndexEntryByFileReference(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  int v8; // [rsp+48h] [rbp-90h] BYREF
  __int64 *v9; // [rsp+50h] [rbp-88h]
  bool (__fastcall *v10)(__int64, _QWORD *); // [rsp+58h] [rbp-80h]
  _QWORD *v11; // [rsp+60h] [rbp-78h]
  __int64 v12[3]; // [rsp+68h] [rbp-70h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-58h]
  _BYTE v14[8]; // [rsp+88h] [rbp-50h] BYREF
  __int64 *v15; // [rsp+90h] [rbp-48h]
  __int64 v16; // [rsp+A8h] [rbp-30h] BYREF
  int v17; // [rsp+B0h] [rbp-28h]

  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 152) )
  {
    v16 = 0LL;
    v17 = 0;
    v9 = &v16;
    v8 = 12;
    v10 = MatchReparsePointFileReference;
    v11 = a2;
    Bcb = 0LL;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v6 + 152));
    if ( !(unsigned int)NtOfsFindRecord(
                          (_DWORD *)a1,
                          *(_QWORD *)(v6 + 152),
                          (__int64)&v8,
                          (__int64)v14,
                          (__int64)v12,
                          0LL) )
    {
      v16 = *v15;
      v17 = *((_DWORD *)v15 + 2);
      NtOfsDeleteRecords(a1, *(_QWORD *)(v6 + 152));
      if ( a3 )
      {
        *(_DWORD *)(a3 + 8) |= 0x100000u;
        *(_DWORD *)(a3 + 12) |= 1u;
        *(_QWORD *)(a3 + 96) |= 0x200000uLL;
        NtfsRepairLogAddMsg(
          a3,
          27108LL,
          L"%I64x%I64x",
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 152) + 168LL) + 8LL),
          *a2);
      }
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v6 + 152) + 168LL));
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  return 0;
}
