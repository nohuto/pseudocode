/*
 * XREFs of NtfsPinMftRecord @ 0x1401555E4
 * Callers:
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1400BE7C0 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400EA514 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400EB230 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400ED028 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400EE000 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsLookupLcnWorker @ 0x140154C30 (NtfsLookupLcnWorker.c)
 *     NtfsDeallocateMftRecord @ 0x1401550F0 (NtfsDeallocateMftRecord.c)
 *     NtfsCloneFileRecord @ 0x1401566E0 (NtfsCloneFileRecord.c)
 *     NtfsInitializeDirectory @ 0x14017115C (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateIndex @ 0x140175628 (NtOfsCreateIndex.c)
 *     PinMftRecordForRestart @ 0x1402482F8 (PinMftRecordForRestart.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     NtfsBuildNormalizedName2 @ 0x140276CC8 (NtfsBuildNormalizedName2.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1402A1700 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinStream @ 0x14014B770 (NtfsPinStream.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsPinMftRecord(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        LARGE_INTEGER *a4,
        PVOID *Bcb,
        PVOID *Buffer,
        LARGE_INTEGER FileOffset)
{
  char v7; // r12
  LARGE_INTEGER v11; // r10
  LONGLONG v12; // r8
  __int64 v13; // rsi
  LARGE_INTEGER v14; // rax
  LARGE_INTEGER v15; // rcx
  char v16; // r9
  unsigned int v17; // eax
  unsigned int v18; // edx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  __int64 v23; // rdi
  void *v24; // rcx
  __int64 v25; // rcx
  _DWORD *v26; // rdi

  v7 = (char)a4;
  v11.QuadPart = (*a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 492);
  if ( FileOffset.QuadPart )
    *(_QWORD *)FileOffset.QuadPart = v11.QuadPart;
  v12 = *(unsigned int *)(a2 + 360);
  FileOffset = v11;
  v13 = *(_QWORD *)(a2 + 48);
  if ( v11.QuadPart < 0
    || (v14 = *(LARGE_INTEGER *)(v13 + 24), v11.QuadPart > v14.QuadPart)
    || (a4 = *(LARGE_INTEGER **)(v13 + 192), v15 = a4[972], v11.QuadPart > v15.QuadPart)
    || v12 > v14.QuadPart - v11.QuadPart
    || v12 > v15.QuadPart - v11.QuadPart )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      329193,
      (_BYTE)a4,
      (_DWORD *)(*(_QWORD *)(v13 + 184) + 8LL),
      *(_QWORD *)(v13 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x64000505E9LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x505E9u);
    NtfsRaiseStatusInternal(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(v13 + 184) + 8LL),
      *(_QWORD *)(v13 + 184),
      329193LL);
  }
  if ( (*(_DWORD *)(v13 + 512) & 1) != 0 )
    FileOffset.QuadPart = v11.QuadPart - a4[244].QuadPart;
  if ( !CcPinRead(*(PFILE_OBJECT *)(v13 + 280), &FileOffset, v12, *(_DWORD *)(a1 + 12) & 1, Bcb, Buffer) )
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329219LL);
  if ( !v7 && *(_DWORD *)*Buffer != FileSignature )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1508213, v16, a3, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13600170375LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x170375u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, a3, 0LL, 1508213LL);
  }
  v17 = *(_DWORD *)(a2 + 256);
  if ( v17 )
  {
    v18 = *(_DWORD *)a3;
    v19 = *(_DWORD *)(a1 + 296);
    if ( v19 )
    {
      v20 = v19 - 1;
      if ( v20 )
      {
        v21 = v20 - 1;
        if ( v21 )
        {
          v22 = v21 - 1;
          if ( v22 )
          {
            if ( v22 != 1 )
              goto LABEL_39;
            v23 = a1 + 352;
            if ( *(_DWORD *)(*(_QWORD *)(a1 + 352) + 44LL) == v18 )
              goto LABEL_27;
          }
          v23 = a1 + 336;
          if ( *(_DWORD *)(*(_QWORD *)(a1 + 336) + 44LL) == v18 )
            goto LABEL_27;
        }
        v23 = a1 + 320;
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 320) + 44LL) == v18 )
        {
LABEL_27:
          if ( v23 )
          {
            v24 = *(void **)(v23 + 8);
            if ( v24 )
            {
              CcUnpinData(v24);
              *(_QWORD *)(v23 + 8) = 0LL;
            }
            v25 = (unsigned int)--*(_DWORD *)(a1 + 296);
            if ( a1 + 16 * (v25 + 19) != v23 )
              *(_OWORD *)v23 = *(_OWORD *)(a1 + 16 * (v25 + 19));
          }
          v26 = *Buffer;
          LOBYTE(v17) = *(_BYTE *)(a1 + 32);
          if ( (_BYTE)v17 != 3 && (_BYTE)v17 != 4 && *(_DWORD *)(a1 + 296) < 4u )
          {
            v17 = *((unsigned __int16 *)v26 + 10);
            if ( v17 > ((2 * (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 360LL) >> 9) + 51) & 0xFFFFFFF8) )
            {
              v17 = *(_DWORD *)a3;
              if ( v26[11] == *(_DWORD *)a3 )
              {
                *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = CcRemapBcb(*Bcb);
                v17 = 2 * (*(_DWORD *)(a1 + 296) + 19);
                *(_QWORD *)(a1 + 16 * ((unsigned int)(*(_DWORD *)(a1 + 296))++ + 19LL)) = v26;
              }
            }
          }
          return v17;
        }
      }
      v23 = a1 + 304;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 304) + 44LL) == v18 )
        goto LABEL_27;
    }
LABEL_39:
    v23 = 0LL;
    goto LABEL_27;
  }
  return v17;
}
