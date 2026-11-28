/*
 * XREFs of NtfsMapOrPinPageInBitmap @ 0x140201C20
 * Callers:
 *     NtfsModifyBitsInBitmap @ 0x1400C2C5C (NtfsModifyBitsInBitmap.c)
 *     NtfsScanBitmapRange @ 0x1400C30E0 (NtfsScanBitmapRange.c)
 *     NtfsFindFreeBitmapRun @ 0x1401C683C (NtfsFindFreeBitmapRun.c)
 *     NtfsReduceMftZone @ 0x140201390 (NtfsReduceMftZone.c)
 *     NtfsFreeBitmapRun @ 0x1402016D8 (NtfsFreeBitmapRun.c)
 *     NtfsGetVolumeBitmap @ 0x1402694B0 (NtfsGetVolumeBitmap.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsMapOrPinPageInBitmap(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        signed __int64 *a4,
        PRTL_BITMAP BitMapHeader,
        PVOID *Bcb,
        char a7)
{
  signed __int64 v7; // r8
  ULONG v8; // edi
  __int64 v10; // rbx
  __int64 v11; // r8
  ULONG v12; // ecx
  __int64 v13; // rax
  __int64 v14; // rdx
  PVOID Buffer; // [rsp+58h] [rbp+10h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+60h] [rbp+18h] BYREF

  v7 = a3 & 0xFFFFFFFFFFFF8000uLL;
  Buffer = 0LL;
  *a4 = v7;
  v8 = 0x8000;
  v10 = *(_QWORD *)(a2 + 72);
  if ( *(_QWORD *)(a2 + 296) - v7 < 0x8000 )
    v8 = *(_DWORD *)(a2 + 296) - v7;
  v11 = v7 >> 3;
  FileOffset.QuadPart = v11;
  v12 = (v8 + 7) >> 3;
  if ( a7 )
  {
    if ( v11 < 0
      || (v13 = *(_QWORD *)(v10 + 24), v11 > v13)
      || (a4 = *(signed __int64 **)(v10 + 192), v14 = a4[972], v11 > v14)
      || v12 > v13 - v11
      || v12 > v14 - v11 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        329193,
        (_DWORD)a4,
        (_DWORD *)(*(_QWORD *)(v10 + 184) + 8LL),
        *(_QWORD *)(v10 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x64000505E9LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x505E9u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(v10 + 184) + 8LL),
        *(_QWORD *)(v10 + 184),
        329193LL);
    }
    if ( (*(_DWORD *)(v10 + 512) & 1) != 0 )
      FileOffset.QuadPart = v11 - a4[244];
    if ( !CcPinRead(*(PFILE_OBJECT *)(v10 + 280), &FileOffset, v12, *(_DWORD *)(a1 + 12) & 1, Bcb, &Buffer) )
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329219LL);
  }
  else
  {
    if ( v11 < 0 || v11 + v12 > *(_QWORD *)(v10 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        328988,
        (_DWORD)a4,
        (_DWORD *)(*(_QWORD *)(v10 + 184) + 8LL),
        *(_QWORD *)(v10 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x5051Cu);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(v10 + 184) + 8LL),
        *(_QWORD *)(v10 + 184),
        328988LL);
    }
    if ( !CcMapData(*(PFILE_OBJECT *)(v10 + 280), &FileOffset, v12, 1u, Bcb, &Buffer) )
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329015LL);
  }
  RtlInitializeBitMap(BitMapHeader, (PULONG)Buffer, v8);
}
