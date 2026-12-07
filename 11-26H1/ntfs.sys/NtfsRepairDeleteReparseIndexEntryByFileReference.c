/*
 * XREFs of NtfsRepairDeleteReparseIndexEntryByFileReference
 * Callers:
 *     NtfsVerifyAndFixFileRecord
 * Callees:
 *     __security_check_cookie
 *     NtfsAcquireExclusiveScbEx
 *     NtfsReleaseFcbEx
 *     NtfsRepairLogAddMsg
 *     NtOfsDeleteRecords
 *     NtOfsFindRecord
 */

char __fastcall NtfsRepairDeleteReparseIndexEntryByFileReference(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  char result; // al
  __int64 v8; // r8
  _DWORD v9[2]; // [rsp+48h] [rbp-90h] BYREF
  __int64 *v10; // [rsp+50h] [rbp-88h]
  bool (__fastcall *v11)(__int64, _QWORD *); // [rsp+58h] [rbp-80h]
  _QWORD *v12; // [rsp+60h] [rbp-78h]
  __int128 v13; // [rsp+68h] [rbp-70h] BYREF
  __int64 v14; // [rsp+78h] [rbp-60h]
  int v15; // [rsp+80h] [rbp-58h]
  __int64 v16; // [rsp+88h] [rbp-50h] BYREF
  __int128 v17; // [rsp+90h] [rbp-48h]
  PVOID Bcb; // [rsp+A0h] [rbp-38h]
  __int64 v19; // [rsp+A8h] [rbp-30h] BYREF
  int v20; // [rsp+B0h] [rbp-28h]

  v16 = 0LL;
  v17 = 0LL;
  v6 = a1[13];
  result = 0;
  v9[1] = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  if ( *(_QWORD *)(v6 + 152) )
  {
    v19 = 0LL;
    v20 = 0;
    v10 = &v19;
    v9[0] = 12;
    v11 = MatchReparsePointFileReference;
    v12 = a2;
    Bcb = 0LL;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v6 + 152), 0);
    if ( !(unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(v6 + 152), (__int64)v9, (__int64)&v13, (__int64)&v16, 0LL) )
    {
      v19 = **((_QWORD **)&v13 + 1);
      v20 = *(_DWORD *)(*((_QWORD *)&v13 + 1) + 8LL);
      NtOfsDeleteRecords(a1, *(_QWORD *)(v6 + 152), v8, (__int64)v9);
      if ( a3 )
      {
        *(_DWORD *)(a3 + 8) |= 0x100000u;
        *(_DWORD *)(a3 + 12) |= 1u;
        *(_QWORD *)(a3 + 96) |= 0x200000uLL;
        NtfsRepairLogAddMsg(
          a3,
          0x69E4u,
          L"%I64x%I64x",
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 152) + 184LL) + 8LL),
          *a2);
      }
    }
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v6 + 152) + 184LL), 0);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
    }
    return 0;
  }
  return result;
}
