/*
 * XREFs of NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1402A22F4
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1400F2AE0 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     Feature_455573816__private_IsEnabledDeviceUsageNoInline @ 0x140044470 (Feature_455573816__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtOfsFindRecord @ 0x140120D20 (NtOfsFindRecord.c)
 *     NtOfsDeleteRecords @ 0x14018A738 (NtOfsDeleteRecords.c)
 *     NtfsRepairLogAddMsg @ 0x14021B6A0 (NtfsRepairLogAddMsg.c)
 *     NtfsReportViewIndexNotify @ 0x14025D8AC (NtfsReportViewIndexNotify.c)
 */

char __fastcall NtfsRepairDeleteObjectIdIndexEntryByFileReference(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v8; // r8
  __int64 v9; // r8
  __int128 v10; // [rsp+38h] [rbp-F0h] BYREF
  __int64 v11; // [rsp+48h] [rbp-E0h]
  __int64 v12; // [rsp+50h] [rbp-D8h]
  __int64 v13; // [rsp+58h] [rbp-D0h]
  _QWORD *v14; // [rsp+60h] [rbp-C8h]
  _DWORD v15[2]; // [rsp+68h] [rbp-C0h] BYREF
  _QWORD *v16; // [rsp+70h] [rbp-B8h]
  bool (__fastcall *v17)(__int64, _QWORD *); // [rsp+78h] [rbp-B0h]
  _QWORD *v18; // [rsp+80h] [rbp-A8h]
  __int64 v19; // [rsp+88h] [rbp-A0h] BYREF
  __int128 v20; // [rsp+90h] [rbp-98h]
  PVOID Bcb; // [rsp+A0h] [rbp-88h]
  _QWORD v22[10]; // [rsp+B0h] [rbp-78h] BYREF

  v14 = a1;
  v19 = 0LL;
  v20 = 0LL;
  v13 = a1[13];
  v6 = v13;
  v15[1] = 0;
  v10 = 0LL;
  v11 = 0LL;
  LODWORD(v12) = 0;
  memset(v22, 0, 0x48uLL);
  if ( *(_QWORD *)(v13 + 160) )
  {
    *(_OWORD *)&v22[1] = 0LL;
    v16 = &v22[1];
    v15[0] = 16;
    v17 = MatchObjectIdFileReference;
    v18 = a2;
    Bcb = 0LL;
    NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(v13 + 160), 0);
    if ( !(unsigned int)NtOfsFindRecord(
                          (__int64)a1,
                          *(_QWORD *)(v13 + 160),
                          (__int64)v15,
                          (__int64)&v10,
                          (__int64)&v19,
                          0LL) )
    {
      if ( !(unsigned int)Feature_455573816__private_IsEnabledDeviceUsageNoInline() || (_DWORD)v10 == 16 )
        *(_OWORD *)&v22[1] = **((_OWORD **)&v10 + 1);
      if ( *(_DWORD *)(v6 + 2440) && (_DWORD)v11 == 56 )
      {
        v22[0] = 0LL;
        *(_OWORD *)&v22[3] = *(_OWORD *)(v12 + 8);
        *(_OWORD *)&v22[5] = *(_OWORD *)(v12 + 24);
        *(_OWORD *)&v22[7] = *(_OWORD *)(v12 + 40);
      }
      NtOfsDeleteRecords(a1, *(_QWORD *)(v6 + 160), v8, (__int64)v15);
      if ( *(_DWORD *)(v6 + 2440) )
        NtfsReportViewIndexNotify(v6, *(void **)(*(_QWORD *)(v6 + 160) + 184LL), v9, 2u, (CHAR *)v22);
      if ( a3 )
      {
        *(_DWORD *)(a3 + 8) |= 0x80000u;
        *(_DWORD *)(a3 + 12) |= 1u;
        *(_QWORD *)(a3 + 96) |= 0x100000uLL;
        NtfsRepairLogAddMsg(
          a3,
          0x69DBu,
          L"%I64x%I64x",
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 160) + 184LL) + 8LL),
          *a2);
      }
    }
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v6 + 160) + 184LL), 0);
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  return 0;
}
