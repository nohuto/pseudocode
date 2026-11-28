/*
 * XREFs of NtfsSetVolumeInformationFlags @ 0x140035B04
 * Callers:
 *     NtfsCorruptLogDeleteRecords @ 0x1400C70D8 (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1400C79D0 (NtfsCorruptLogPutRecord.c)
 *     NtfsUntriggerProactiveScan @ 0x1400CB7D4 (NtfsUntriggerProactiveScan.c)
 *     NtfsRepairObjectId @ 0x1400E40D0 (NtfsRepairObjectId.c)
 *     NtfsDeleteUsnSpecial @ 0x140114680 (NtfsDeleteUsnSpecial.c)
 *     NtfsSetVcbDirtyFlag @ 0x140116ABC (NtfsSetVcbDirtyFlag.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsTriggerProactiveScan @ 0x14026263C (NtfsTriggerProactiveScan.c)
 *     NtfsTriggerFullChkdsk @ 0x140262D0C (NtfsTriggerFullChkdsk.c)
 *     NtfsDeleteUsnJournal @ 0x1402653B8 (NtfsDeleteUsnJournal.c)
 *     NtfsSetPersistentVolumeState @ 0x14028BEC0 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x14019E0F0 (NtfsPinMappedData.c)
 *     NtfsRestartChangeValue @ 0x140209DC0 (NtfsRestartChangeValue.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x140245564 (NtfsUpdateProjectedCorruptionState.c)
 */

void __fastcall NtfsSetVolumeInformationFlags(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        char a5,
        _WORD *a6)
{
  char v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // r10d
  unsigned int v16; // r11d
  __int16 v17; // r9
  unsigned int v18; // r14d
  __int16 v19; // dx
  __int16 v20; // ax
  __int64 v21; // rdx
  char v22; // cl
  __int64 v23; // rdx
  __int64 v24; // rax
  LARGE_INTEGER v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rcx
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  int v32; // [rsp+28h] [rbp-100h]
  char v33; // [rsp+70h] [rbp-B8h]
  _WORD v34[2]; // [rsp+74h] [rbp-B4h] BYREF
  char v35; // [rsp+78h] [rbp-B0h]
  unsigned int v36; // [rsp+7Ch] [rbp-ACh]
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v38; // [rsp+88h] [rbp-A0h]
  __int64 v39; // [rsp+90h] [rbp-98h]
  _QWORD v40[12]; // [rsp+A0h] [rbp-88h] BYREF

  v10 = 1;
  v33 = 1;
  v34[0] = 0;
  v35 = 0;
  if ( !a2 || !*(_QWORD *)(a2 + 192) )
    return;
  *(_QWORD *)(a1 + 16) |= 0x4000uLL;
  memset(v40, 0, 0x58uLL);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6800)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6800), 1u);
    v35 = 1;
  }
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          a1,
                          *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL),
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v40) )
  {
    v12 = v40[0] + *(unsigned __int16 *)(v40[0] + 20LL);
    v39 = v12;
    v13 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL);
    if ( v40[6] )
      v14 = *(unsigned int *)(v40[4] + 16LL);
    else
      v14 = *(unsigned int *)(v13 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v13 + 96) + 48LL),
      v14 << *(_BYTE *)(*(_QWORD *)(v13 + 96) + 492LL),
      *(unsigned int *)(*(_QWORD *)(v13 + 96) + 360LL),
      &v40[2]);
    FileOffset = (LARGE_INTEGER)v40[1];
    v15 = LODWORD(v40[0]) - LODWORD(v40[1]);
    v38 = (unsigned int)(LODWORD(v40[0]) - LODWORD(v40[1]));
    v16 = *(unsigned __int16 *)(v40[0] + 20LL) + 10;
    LODWORD(v39) = v16;
    v17 = *(_WORD *)(v12 + 10);
    v18 = *(_DWORD *)(a2 + 6908);
    v19 = v17 & ~a3 | a4 & a3;
    v34[0] = v19;
    v11 = *(_DWORD *)(a2 + 6904) & 1;
    if ( (*(_DWORD *)(a2 + 6904) & 1) != 0 && (*(_DWORD *)(a2 + 4) & 2) == 0 )
    {
      v20 = v17 & ~a3 | a4 & a3;
      if ( (a3 & 0x100) == 0 )
      {
        if ( (v18 & 1) != 0 )
          v19 |= 0x100u;
        else
          v19 &= ~0x100u;
        v20 = v19;
        v34[0] = v19;
      }
      if ( (a3 & 0x200) == 0 )
      {
        if ( (v18 & 4) != 0 )
          v19 = v20 | 0x200;
        else
          v19 = v20 & 0xFDFF;
        v34[0] = v19;
      }
    }
    if ( !(_DWORD)v11 || (*(_DWORD *)(a2 + 4) & 2) != 0 )
    {
      if ( (a4 & a3 & 0x300) == 0 )
      {
LABEL_28:
        if ( v19 == v17 )
        {
          if ( a6 )
            *a6 = v19;
        }
        else
        {
          if ( a5 )
          {
            v21 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL);
            v22 = *(_BYTE *)(*(_QWORD *)(v21 + 96) + 492LL);
            if ( v40[6] )
              v23 = *(unsigned int *)(v40[4] + 16LL);
            else
              v23 = *(unsigned int *)(v21 + 8);
            v24 = NtfsWriteLog(
                    a1,
                    *(_QWORD *)(a2 + 48),
                    v40[2],
                    7,
                    (__int64)v34,
                    2,
                    7,
                    *(unsigned __int16 *)(v40[0] + 20LL) + v40[0] + 10LL,
                    2,
                    v23 << v22,
                    LOWORD(v40[0]) - LOWORD(v40[1]),
                    v16,
                    *(_DWORD *)(a2 + 360));
            v25 = FileOffset;
            *(_QWORD *)(FileOffset.QuadPart + 8) = v24;
            v15 = v38;
            v16 = v39;
          }
          else
          {
            v25 = FileOffset;
          }
          LOBYTE(v32) = 0;
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))NtfsRestartChangeValue)(
            (LARGE_INTEGER)v25.QuadPart,
            v15,
            v16,
            v34,
            2,
            v32);
          if ( a6 )
            *a6 = v34[0];
          if ( !a5 )
          {
            v26 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL);
            if ( v40[6] )
              v27 = *(unsigned int *)(v40[4] + 16LL);
            else
              v27 = *(unsigned int *)(v26 + 8);
            FileOffset.QuadPart = v27 << *(_BYTE *)(*(_QWORD *)(v26 + 96) + 492LL);
            CcSetDirtyPinnedData((PVOID)v40[2], 0LL);
            NtfsCleanupAttributeContext(v28, v40);
            v33 = 0;
            CcFlushCache(
              (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 288LL) + 16LL),
              &FileOffset,
              *(_DWORD *)(a2 + 360),
              0LL);
          }
          v11 = 1LL;
          if ( (*(_DWORD *)(a2 + 6904) & 1) != 0 && (*(_DWORD *)(a2 + 4) & 2) == 0 )
          {
            v36 = v18;
            v29 = (v34[0] & 1) != 0 ? v18 | 0x10 : v18 & 0xFFFFFFEF;
            v36 = v29;
            v30 = (v34[0] & 0x100) != 0 ? v29 | 1 : v29 & 0xFFFFFFFE;
            v36 = v30;
            v31 = (v34[0] & 0x200) != 0 ? v30 | 4 : v30 & 0xFFFFFFFB;
            v36 = v31;
            if ( v31 != v18 )
            {
              *(_DWORD *)(a2 + 6908) = v31;
              NtfsUpdateProjectedCorruptionState(a1, a2);
            }
          }
        }
        v10 = v33;
        goto LABEL_58;
      }
    }
    else
    {
      LOBYTE(v11) = (v19 & 0x300) == 0;
      if ( ((unsigned __int8)v11 & ((v18 & 2) == 0)) != 0 )
      {
        v19 &= ~1u;
LABEL_27:
        v34[0] = v19;
        goto LABEL_28;
      }
    }
    v19 |= 1u;
    goto LABEL_27;
  }
LABEL_58:
  if ( v35 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6800));
  if ( v10 )
    NtfsCleanupAttributeContext(v11, v40);
  *(_QWORD *)(a1 + 16) &= ~0x4000uLL;
}
