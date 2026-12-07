/*
 * XREFs of NtfsSetVolumeInformationFlags
 * Callers:
 *     NtfsCorruptLogDeleteRecords
 *     NtfsCorruptLogPutRecord
 *     NtfsDeleteUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsMountVolume
 *     NtfsRepairObjectId
 *     NtfsSetPersistentVolumeState
 *     NtfsSetupUsnJournal
 *     NtfsSetVcbDirtyFlag
 *     NtfsTriggerFullChkdsk
 *     NtfsTriggerProactiveScan
 *     NtfsUntriggerProactiveScan
 * Callees:
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsPinMappedData
 *     NtfsRestartChangeValue
 *     NtfsUpdateProjectedCorruptionState
 *     NtfsWriteLog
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
  int v16; // r11d
  __int16 v17; // r9
  unsigned int v18; // r14d
  __int16 v19; // dx
  __int16 v20; // ax
  __int64 v21; // rdx
  char v22; // cl
  __int64 v23; // rdx
  LARGE_INTEGER v24; // rax
  __int64 QuadPart; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rcx
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  char v32; // [rsp+70h] [rbp-B8h]
  unsigned __int64 v33; // [rsp+74h] [rbp-B4h] BYREF
  unsigned int v34; // [rsp+7Ch] [rbp-ACh]
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+88h] [rbp-A0h]
  __int64 v37; // [rsp+90h] [rbp-98h]
  _QWORD v38[12]; // [rsp+A0h] [rbp-88h] BYREF

  v10 = 1;
  v32 = 1;
  LOWORD(v33) = 0;
  BYTE4(v33) = 0;
  if ( !a2 || !*(_QWORD *)(a2 + 192) )
  {
    return;
  }
  *(_QWORD *)(a1 + 16) |= 0x4000uLL;
  memset(v38, 0, 0x58uLL);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6800)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6800), 1u);
    BYTE4(v33) = 1;
  }
  if ( NtfsLookupInFileRecord(
         a1,
         *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL),
         (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL) + 8LL),
         112LL,
         0LL,
         0LL,
         0,
         0LL,
         0,
         (__int64)v38) )
  {
    v12 = v38[0] + *(unsigned __int16 *)(v38[0] + 20LL);
    v37 = v12;
    v13 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL);
    if ( v38[6] )
    {
      v14 = *(unsigned int *)(v38[4] + 16LL);
    }
    else
    {
      v14 = *(unsigned int *)(v13 + 8);
    }
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v13 + 96) + 48LL),
      (LARGE_INTEGER)(v14 << *(_BYTE *)(*(_QWORD *)(v13 + 96) + 492LL)),
      *(unsigned int *)(*(_QWORD *)(v13 + 96) + 360LL),
      (PVOID *)&v38[2]);
    FileOffset = (LARGE_INTEGER)v38[1];
    v15 = LODWORD(v38[0]) - LODWORD(v38[1]);
    v36 = (unsigned int)(LODWORD(v38[0]) - LODWORD(v38[1]));
    v16 = *(unsigned __int16 *)(v38[0] + 20LL) + 10;
    LODWORD(v37) = v16;
    v17 = *(_WORD *)(v12 + 10);
    v18 = *(_DWORD *)(a2 + 6908);
    v19 = v17 & ~a3 | a4 & a3;
    LOWORD(v33) = v19;
    v11 = *(_DWORD *)(a2 + 6904) & 1;
    if ( (*(_DWORD *)(a2 + 6904) & 1) != 0 && (*(_DWORD *)(a2 + 4) & 2) == 0 )
    {
      v20 = v17 & ~a3 | a4 & a3;
      if ( (a3 & 0x100) == 0 )
      {
        if ( (v18 & 1) != 0 )
        {
          v19 |= 0x100u;
        }
        else
        {
          v19 &= ~0x100u;
        }
        v20 = v19;
        LOWORD(v33) = v19;
      }
      if ( (a3 & 0x200) == 0 )
      {
        if ( (v18 & 4) != 0 )
        {
          v19 = v20 | 0x200;
        }
        else
        {
          v19 = v20 & 0xFDFF;
        }
        LOWORD(v33) = v19;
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
          {
            *a6 = v19;
          }
        }
        else
        {
          if ( a5 )
          {
            v21 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL);
            v22 = *(_BYTE *)(*(_QWORD *)(v21 + 96) + 492LL);
            if ( v38[6] )
            {
              v23 = *(unsigned int *)(v38[4] + 16LL);
            }
            else
            {
              v23 = *(unsigned int *)(v21 + 8);
            }
            v24 = NtfsWriteLog(
                    a1,
                    *(_QWORD *)(a2 + 48),
                    (void *)v38[2],
                    7,
                    &v33,
                    2,
                    7,
                    (unsigned __int64 *)(*(unsigned __int16 *)(v38[0] + 20LL) + v38[0] + 10LL),
                    2,
                    v23 << v22,
                    LOWORD(v38[0]) - LOWORD(v38[1]),
                    v16,
                    *(_DWORD *)(a2 + 360));
            QuadPart = FileOffset.QuadPart;
            *(LARGE_INTEGER *)(FileOffset.QuadPart + 8) = v24;
            v15 = v36;
            v16 = v37;
          }
          else
          {
            QuadPart = FileOffset.QuadPart;
          }
          NtfsRestartChangeValue(QuadPart, v15, v16, &v33, 2u, 0);
          if ( a6 )
          {
            *a6 = v33;
          }
          if ( !a5 )
          {
            v26 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL);
            if ( v38[6] )
            {
              v27 = *(unsigned int *)(v38[4] + 16LL);
            }
            else
            {
              v27 = *(unsigned int *)(v26 + 8);
            }
            FileOffset.QuadPart = v27 << *(_BYTE *)(*(_QWORD *)(v26 + 96) + 492LL);
            CcSetDirtyPinnedData((PVOID)v38[2], 0LL);
            NtfsCleanupAttributeContext(v28, v38);
            v32 = 0;
            CcFlushCache(
              (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 288LL) + 16LL),
              &FileOffset,
              *(_DWORD *)(a2 + 360),
              0LL);
          }
          v11 = 1LL;
          if ( (*(_DWORD *)(a2 + 6904) & 1) != 0 && (*(_DWORD *)(a2 + 4) & 2) == 0 )
          {
            v34 = v18;
            v29 = (v33 & 1) != 0 ? v18 | 0x10 : v18 & 0xFFFFFFEF;
            v34 = v29;
            v30 = (v33 & 0x100) != 0 ? v29 | 1 : v29 & 0xFFFFFFFE;
            v34 = v30;
            v31 = (v33 & 0x200) != 0 ? v30 | 4 : v30 & 0xFFFFFFFB;
            v34 = v31;
            if ( v31 != v18 )
            {
              *(_DWORD *)(a2 + 6908) = v31;
              NtfsUpdateProjectedCorruptionState(a1, a2);
            }
          }
        }
        v10 = v32;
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
        LOWORD(v33) = v19;
        goto LABEL_28;
      }
    }
    v19 |= 1u;
    goto LABEL_27;
  }
LABEL_58:
  if ( BYTE4(v33) )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 6800));
  }
  if ( v10 )
  {
    NtfsCleanupAttributeContext(v11, v38);
  }
  *(_QWORD *)(a1 + 16) &= ~0x4000uLL;
}
