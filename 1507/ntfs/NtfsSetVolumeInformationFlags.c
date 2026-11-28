/*
 * XREFs of NtfsSetVolumeInformationFlags @ 0x1C0022024
 * Callers:
 *     NtfsRepairObjectId @ 0x1C003AD80 (NtfsRepairObjectId.c)
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsDeleteUsnJournal @ 0x1C012D3C8 (NtfsDeleteUsnJournal.c)
 *     NtfsCorruptLogDeleteRecords @ 0x1C0166C14 (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C0167438 (NtfsCorruptLogPutRecord.c)
 *     NtfsTriggerFullChkdsk @ 0x1C0170548 (NtfsTriggerFullChkdsk.c)
 *     NtfsTriggerProactiveScan @ 0x1C01706D4 (NtfsTriggerProactiveScan.c)
 *     NtfsUntriggerProactiveScan @ 0x1C0170A8C (NtfsUntriggerProactiveScan.c)
 *     NtfsSetPersistentVolumeState @ 0x1C0187D44 (NtfsSetPersistentVolumeState.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01E0300 (NtfsDeleteUsnSpecial.c)
 *     NtfsSetVcbDirtyFlag @ 0x1C01E31FC (NtfsSetVcbDirtyFlag.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPinMappedData @ 0x1C00B4918 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsRestartChangeValue @ 0x1C00E0C98 (NtfsRestartChangeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C0109138 (NtfsUpdateProjectedCorruptionState.c)
 */

void __fastcall NtfsSetVolumeInformationFlags(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        char a5,
        _WORD *a6)
{
  char v10; // si
  struct _ERESOURCE *v11; // r14
  _WORD *v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // r9
  __int64 v15; // r8
  unsigned int v16; // r10d
  unsigned int v17; // r11d
  __int16 v18; // r9
  unsigned int v19; // r14d
  __int16 v20; // r8
  __int16 v21; // ax
  __int16 v22; // ax
  __int16 v23; // ax
  __int16 v24; // ax
  __int64 v25; // rax
  __int64 v26; // rdx
  char v27; // cl
  __int64 v28; // r8
  __int64 v29; // rax
  LARGE_INTEGER v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  char v33; // cl
  __int64 v34; // rax
  __int64 v35; // rcx
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  int v39; // [rsp+28h] [rbp-100h]
  char v40; // [rsp+70h] [rbp-B8h]
  _WORD v41[2]; // [rsp+74h] [rbp-B4h] BYREF
  char v42; // [rsp+78h] [rbp-B0h]
  unsigned int v43; // [rsp+7Ch] [rbp-ACh]
  struct _ERESOURCE *v44; // [rsp+80h] [rbp-A8h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+90h] [rbp-98h]
  __int64 v47; // [rsp+98h] [rbp-90h]
  _QWORD v48[12]; // [rsp+A0h] [rbp-88h] BYREF

  if ( !a2 )
    return;
  v10 = 1;
  v40 = 1;
  v42 = 0;
  if ( !*(_QWORD *)(a2 + 184) )
    return;
  *(_DWORD *)(a1 + 12) |= 0x4000u;
  memset(v48, 0, 0x58uLL);
  v11 = (struct _ERESOURCE *)(a2 + 6816);
  v44 = (struct _ERESOURCE *)(a2 + 6816);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6816)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6816), 1u);
    v42 = 1;
  }
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          a1,
                          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL),
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v48) )
  {
    v13 = v48[0] + *(unsigned __int16 *)(v48[0] + 20LL);
    v47 = v13;
    v14 = *(_QWORD *)(a2 + 184) + 168LL;
    if ( v48[6] )
      v15 = *(unsigned int *)(v48[4] + 16LL);
    else
      v15 = *(unsigned int *)(*(_QWORD *)v14 + 8LL);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v14 + 88LL) + 48LL),
      v15 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v14 + 88LL) + 476LL),
      *(unsigned int *)(*(_QWORD *)(*(_QWORD *)v14 + 88LL) + 344LL),
      &v48[2]);
    FileOffset = (LARGE_INTEGER)v48[1];
    v16 = LODWORD(v48[0]) - LODWORD(v48[1]);
    v46 = (unsigned int)(LODWORD(v48[0]) - LODWORD(v48[1]));
    v17 = *(unsigned __int16 *)(v48[0] + 20LL) + 10;
    LODWORD(v47) = v17;
    v18 = *(_WORD *)(v13 + 10);
    v19 = *(_DWORD *)(a2 + 6924);
    v20 = v18 & ~a3 | a3 & a4;
    v41[0] = v20;
    v12 = (_WORD *)(*(_DWORD *)(a2 + 6920) & 1);
    if ( (*(_DWORD *)(a2 + 6920) & 1) != 0 && (*(_DWORD *)(a2 + 4) & 2) == 0 )
    {
      if ( (a3 & 0x100) == 0 )
      {
        if ( (v19 & 1) != 0 )
          v21 = v20 | 0x100;
        else
          v21 = v20 & 0xFEFF;
        v41[0] = v21;
        v20 = v21;
      }
      if ( (a3 & 0x200) == 0 )
      {
        if ( (v19 & 4) != 0 )
          v22 = v20 | 0x200;
        else
          v22 = v20 & 0xFDFF;
        v20 = v22;
        v41[0] = v22;
      }
    }
    if ( !(_DWORD)v12 || (*(_DWORD *)(a2 + 4) & 2) != 0 )
    {
      if ( (a4 & a3 & 0x300) == 0 )
      {
LABEL_20:
        if ( v20 == v18 )
        {
          v11 = v44;
          if ( a6 )
            *a6 = v20;
        }
        else
        {
          if ( a5 )
          {
            v25 = *(_QWORD *)(a2 + 184);
            if ( v48[6] )
            {
              v27 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v25 + 168) + 88LL) + 476LL);
              v28 = *(unsigned int *)(v48[4] + 16LL);
            }
            else
            {
              v26 = *(_QWORD *)(v25 + 168);
              v27 = *(_BYTE *)(*(_QWORD *)(v26 + 88) + 476LL);
              v28 = *(unsigned int *)(v26 + 8);
            }
            v29 = NtfsWriteLog(
                    a1,
                    *(_QWORD *)(a2 + 48),
                    v48[2],
                    7,
                    (__int64)v41,
                    2,
                    7,
                    v48[0] + (unsigned int)*(unsigned __int16 *)(v48[0] + 20LL) + 10,
                    2,
                    v28 << v27,
                    LOWORD(v48[0]) - LOWORD(v48[1]),
                    v17,
                    *(_DWORD *)(a2 + 344));
            v30 = FileOffset;
            *(_QWORD *)(FileOffset.QuadPart + 8) = v29;
            v16 = v46;
            v17 = v47;
          }
          else
          {
            v30 = FileOffset;
          }
          LOBYTE(v39) = 0;
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))NtfsRestartChangeValue)(
            (LARGE_INTEGER)v30.QuadPart,
            v16,
            v17,
            v41,
            2,
            v39);
          v12 = a6;
          if ( a6 )
            *a6 = v41[0];
          if ( !a5 )
          {
            v31 = *(_QWORD *)(a2 + 184);
            if ( v48[6] )
            {
              v33 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v31 + 168) + 88LL) + 476LL);
              v34 = *(unsigned int *)(v48[4] + 16LL);
            }
            else
            {
              v32 = *(_QWORD *)(v31 + 168);
              v33 = *(_BYTE *)(*(_QWORD *)(v32 + 88) + 476LL);
              v34 = *(unsigned int *)(v32 + 8);
            }
            FileOffset.QuadPart = v34 << v33;
            CcSetDirtyPinnedData((PVOID)v48[2], 0LL);
            NtfsCleanupAttributeContext(v35, v48);
            v40 = 0;
            CcFlushCache(
              (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 272LL) + 16LL),
              &FileOffset,
              *(_DWORD *)(a2 + 344),
              0LL);
          }
          if ( (*(_DWORD *)(a2 + 6920) & 1) != 0 && (*(_DWORD *)(a2 + 4) & 2) == 0 )
          {
            v43 = v19;
            v36 = (v41[0] & 1) != 0 ? v19 | 0x10 : v19 & 0xFFFFFFEF;
            v43 = v36;
            v37 = (v41[0] & 0x100) != 0 ? v36 | 1 : v36 & 0xFFFFFFFE;
            v43 = v37;
            v38 = (v41[0] & 0x200) != 0 ? v37 | 4 : v37 & 0xFFFFFFFB;
            v43 = v38;
            if ( v38 != v19 )
            {
              *(_DWORD *)(a2 + 6924) = v38;
              NtfsUpdateProjectedCorruptionState(a1, a2);
            }
          }
          v11 = v44;
        }
        v10 = v40;
        goto LABEL_61;
      }
      v23 = v20;
    }
    else
    {
      LOBYTE(v12) = (v20 & 0x300) == 0;
      v23 = v20;
      if ( ((unsigned __int8)v12 & ((v19 & 2) == 0)) != 0 )
      {
        v24 = v20 & 0xFFFE;
LABEL_28:
        v20 = v24;
        v41[0] = v24;
        goto LABEL_20;
      }
    }
    v24 = v23 | 1;
    goto LABEL_28;
  }
LABEL_61:
  if ( v42 )
    ExReleaseResourceLite(v11);
  if ( v10 )
    NtfsCleanupAttributeContext(v12, v48);
  *(_DWORD *)(a1 + 12) &= ~0x4000u;
}
