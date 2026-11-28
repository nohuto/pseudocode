/*
 * XREFs of NtfsInitializeSecurity @ 0x140175310
 * Callers:
 *     NtfsInitializeSecurityFile @ 0x140175B48 (NtfsInitializeSecurityFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateDuplicateInfo @ 0x14012D3A0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtOfsCreateIndex @ 0x140175628 (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x14018ADC8 (NtOfsFindLastRecord.c)
 *     NtOfsCreateAttributeEx @ 0x1401F4B40 (NtOfsCreateAttributeEx.c)
 */

void __fastcall NtfsInitializeSecurity(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // rbx
  unsigned int LastRecord; // ebx
  int v8; // r9d
  __int64 *v9; // rsi
  int v10; // [rsp+20h] [rbp-88h]
  int v11; // [rsp+20h] [rbp-88h]
  int v12; // [rsp+38h] [rbp-70h]
  int v13; // [rsp+38h] [rbp-70h]
  int v14[2]; // [rsp+50h] [rbp-58h] BYREF
  int *v15; // [rsp+58h] [rbp-50h]
  __int128 v16; // [rsp+60h] [rbp-48h]
  __int64 v17; // [rsp+70h] [rbp-38h]
  int v18; // [rsp+78h] [rbp-30h]
  __int64 v19; // [rsp+80h] [rbp-28h] BYREF
  __int128 v20; // [rsp+88h] [rbp-20h]
  PVOID Bcb; // [rsp+98h] [rbp-10h]
  int v22; // [rsp+B8h] [rbp+10h] BYREF

  v19 = 0LL;
  v20 = 0LL;
  v6 = (__int64 *)(a2 + 104);
  NtOfsCreateAttributeEx(a1, a3, (int)L"\b\n", 128, 1, 1, a2 + 104);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*v6 + 184), *v6, 0);
  if ( (*(_DWORD *)(*v6 + 200) & 8) == 0 )
    NtfsPreloadAllocationInternal(a1, *v6, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  NtOfsCreateIndex(a1, a3, (int)L"\b\n", v10, 16, (__int64)NtOfsCollateUlong, v12, a2 + 112);
  NtOfsCreateIndex(a1, a3, (int)L"\b\n", v11, 18, (__int64)NtOfsCollateSecurityHash, v13, a2 + 120);
  Bcb = 0LL;
  v22 = -1;
  v14[1] = 0;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0;
  v14[0] = 4;
  v15 = &v22;
  LastRecord = NtOfsFindLastRecord(a1, *(_QWORD *)(a2 + 112), (int)v14, (__int64)&v19);
  if ( LastRecord )
  {
    if ( LastRecord != -1073741198 )
    {
      if ( NtfsStatusDebugFlags
        && (((LastRecord - 294) & 0xFFFFFFFA) != 0 || LastRecord == 295)
        && LastRecord < 0xFFFFFFED
        && LastRecord != -1073741608
        && LastRecord != -1073741802
        && LastRecord != -1073741807
        && LastRecord + 2147483643 > 1
        && LastRecord != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, LastRecord, 0x1F1231u);
      }
      NtfsRaiseStatusInternal(a1, LastRecord, 0LL, 0LL, 2036273LL);
    }
    *(_DWORD *)(a2 + 4496) = 256;
  }
  else
  {
    if ( (_DWORD)v16 != 4 )
    {
      v9 = (__int64 *)(a3 + 8);
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2036257, v8, v9, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x22001F1221LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1F1221u);
      NtfsRaiseStatusInternal(a1, 3221225522LL, v9, 0LL, 2036257LL);
    }
    *(_DWORD *)(a2 + 4496) = **((_DWORD **)&v16 + 1) + 1;
  }
  NtfsUpdateFcbInfoFromDisk(a1, 0, 0, a3, 0LL, 0LL);
  NtfsUpdateDuplicateInfo(a1, a3, 0LL, 0LL);
  if ( Bcb )
    CcUnpinData(Bcb);
}
