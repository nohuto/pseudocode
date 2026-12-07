/*
 * XREFs of NtfsPinMftRecord
 * Callers:
 *     NtfsBuildNormalizedName2
 *     NtfsCleanFileAndDirectoryMetadataWorker
 *     NtfsCloneFileRecord
 *     NtfsCreateNewFile
 *     NtfsDeallocateMftRecord
 *     NtfsInitializeDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsLookupLcnWorker
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtOfsCreateIndex
 *     PinMftRecordForRestart
 * Callees:
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsPinStream
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsPinMftRecord(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        __int64 a4,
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
  __int64 v16; // r9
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

  v7 = a4;
  v11.QuadPart = (*(_QWORD *)a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 492);
  if ( FileOffset.QuadPart )
  {
    *(_QWORD *)FileOffset.QuadPart = v11.QuadPart;
  }
  v12 = *(unsigned int *)(a2 + 360);
  FileOffset = v11;
  v13 = *(_QWORD *)(a2 + 48);
  if ( v11.QuadPart < 0
    || (v14 = *(LARGE_INTEGER *)(v13 + 24), v11.QuadPart > v14.QuadPart)
    || (a4 = *(_QWORD *)(v13 + 192), v15 = *(LARGE_INTEGER *)(a4 + 7776), v11.QuadPart > v15.QuadPart)
    || v12 > v14.QuadPart - v11.QuadPart
    || v12 > v15.QuadPart - v11.QuadPart )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x64000505E9LL,
      a4,
      (_DWORD *)(*(_QWORD *)(v13 + 184) + 8LL),
      *(_QWORD *)(v13 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x64000505E9LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x505E9u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v13 + 184) + 8, *(_QWORD *)(v13 + 184), 329193LL);
  }
  if ( (*(_DWORD *)(v13 + 512) & 1) != 0 )
  {
    FileOffset.QuadPart = v11.QuadPart - *(_QWORD *)(a4 + 1952);
  }
  if ( !CcPinRead(*(PFILE_OBJECT *)(v13 + 280), &FileOffset, v12, *(_DWORD *)(a1 + 12) & 1, Bcb, Buffer) )
  {
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329219LL);
  }
  if ( !v7 && *(_DWORD *)*Buffer != FileSignature )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x13600170375LL, v16, a3, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x13600170375LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x170375u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, (int)a3, 0, 1508213LL);
  }
  v17 = *(_DWORD *)(a2 + 256);
  if ( v17 )
  {
    v18 = *a3;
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
            {
              goto LABEL_39;
            }
            v23 = a1 + 352;
            if ( *(_DWORD *)(*(_QWORD *)(a1 + 352) + 44LL) == v18 )
            {
              goto LABEL_27;
            }
          }
          v23 = a1 + 336;
          if ( *(_DWORD *)(*(_QWORD *)(a1 + 336) + 44LL) == v18 )
          {
            goto LABEL_27;
          }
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
            {
              *(_OWORD *)v23 = *(_OWORD *)(a1 + 16 * (v25 + 19));
            }
          }
          v26 = *Buffer;
          LOBYTE(v17) = *(_BYTE *)(a1 + 32);
          if ( (_BYTE)v17 != 3 && (_BYTE)v17 != 4 && *(_DWORD *)(a1 + 296) < 4u )
          {
            v17 = *((unsigned __int16 *)v26 + 10);
            if ( v17 > ((2 * (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 360LL) >> 9) + 51) & 0xFFFFFFF8) )
            {
              v17 = *a3;
              if ( v26[11] == *a3 )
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
      {
        goto LABEL_27;
      }
    }
LABEL_39:
    v23 = 0LL;
    goto LABEL_27;
  }
  return v17;
}
