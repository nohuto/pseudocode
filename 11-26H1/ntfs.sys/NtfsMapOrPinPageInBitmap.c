/*
 * XREFs of NtfsMapOrPinPageInBitmap
 * Callers:
 *     NtfsFindFreeBitmapRun
 *     NtfsFreeBitmapRun
 *     NtfsGetVolumeBitmap
 *     NtfsModifyBitsInBitmap
 *     NtfsReduceMftZone
 *     NtfsScanBitmapRange
 * Callees:
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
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
  signed __int64 v14; // rdx
  PVOID Buffer; // [rsp+58h] [rbp+10h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+60h] [rbp+18h] BYREF

  v7 = a3 & 0xFFFFFFFFFFFF8000uLL;
  Buffer = 0LL;
  *a4 = v7;
  v8 = 0x8000;
  v10 = *(_QWORD *)(a2 + 72);
  if ( *(_QWORD *)(a2 + 296) - v7 < 0x8000 )
  {
    v8 = *(_DWORD *)(a2 + 296) - v7;
  }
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
        0x64000505E9LL,
        (__int64)a4,
        (_DWORD *)(*(_QWORD *)(v10 + 184) + 8LL),
        *(_QWORD *)(v10 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x64000505E9LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x505E9u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v10 + 184) + 8, *(_QWORD *)(v10 + 184), 329193LL);
    }
    if ( (*(_DWORD *)(v10 + 512) & 1) != 0 )
    {
      FileOffset.QuadPart = v11 - a4[244];
    }
    if ( !CcPinRead(*(PFILE_OBJECT *)(v10 + 280), &FileOffset, v12, *(_DWORD *)(a1 + 12) & 1, Bcb, &Buffer) )
    {
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329219LL);
    }
  }
  else
  {
    if ( v11 < 0 || v11 + v12 > *(_QWORD *)(v10 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0x620005051CLL,
        (__int64)a4,
        (_DWORD *)(*(_QWORD *)(v10 + 184) + 8LL),
        *(_QWORD *)(v10 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x620005051CLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x5051Cu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v10 + 184) + 8, *(_QWORD *)(v10 + 184), 328988LL);
    }
    if ( !CcMapData(*(PFILE_OBJECT *)(v10 + 280), &FileOffset, v12, 1u, Bcb, &Buffer) )
    {
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329015LL);
    }
  }
  RtlInitializeBitMap(BitMapHeader, (PULONG)Buffer, v8);
}
