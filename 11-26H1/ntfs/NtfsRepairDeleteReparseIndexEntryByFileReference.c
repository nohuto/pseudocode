/*
 * XREFs of NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1400EF5F0
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1400F2AE0 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtOfsFindRecord @ 0x140120D20 (NtOfsFindRecord.c)
 *     NtOfsDeleteRecords @ 0x14018A738 (NtOfsDeleteRecords.c)
 *     NtfsRepairLogAddMsg @ 0x14021B6A0 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairDeleteReparseIndexEntryByFileReference(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  char result; // al
  __int64 v8; // [rsp+88h] [rbp-50h] BYREF
  __int128 v9; // [rsp+90h] [rbp-48h]
  PVOID Bcb; // [rsp+A0h] [rbp-38h]
  __int64 v11; // [rsp+A8h] [rbp-30h]
  int v12; // [rsp+B0h] [rbp-28h]

  v8 = 0LL;
  v9 = 0LL;
  v6 = *(_QWORD *)(a1 + 104);
  result = 0;
  if ( *(_QWORD *)(v6 + 152) )
  {
    v11 = 0LL;
    v12 = 0;
    Bcb = 0LL;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v6 + 152), 0);
    if ( !(unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(v6 + 152), (__int64)&v8, 0LL) )
    {
      v11 = MEMORY[0];
      v12 = MEMORY[8];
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
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 152) + 184LL) + 8LL),
          *a2);
      }
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v6 + 152) + 184LL), 0);
    if ( Bcb )
      CcUnpinData(Bcb);
    return 0;
  }
  return result;
}
