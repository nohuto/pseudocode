/*
 * XREFs of CmpFlushHive
 * Callers:
 *     CmFreezeRegistry
 *     CmpCompleteUnloadKey
 *     CmpDoFlushAll
 *     CmpDoFlushNextHive
 *     CmpDoReconcileNextHive
 *     CmpFinishSystemHivesLoad
 *     CmpInitHiveFromFile
 *     CmpLoadHiveThread
 *     CmpLoadKeyCommon
 *     CmpMountPreloadedHives
 *     CmpTransMgrPrepare
 *     CmpTransMgrSyncHive
 *     CmReplaceKey
 *     CmShutdownSystem1
 *     NtFlushKey
 * Callees:
 *     __security_check_cookie
 *     CmpAcquireWriteQueue
 *     CmpArmLazyWriter
 *     CmpFileFlushAndPurge
 *     CmpGenerateFlushControlData
 *     CmpIsWriteQueueActive
 *     CmpLockRegistry
 *     CmpLockRegistryFreezeAware
 *     CmpLogFlushPhaseEnd
 *     CmpLogFlushPhaseStart
 *     CmpReleaseWriteQueue
 *     CmpTraceHiveFlushStart
 *     CmpTraceHiveFlushStop
 *     CmpUnlockRegistry
 *     CmpWaitOnHiveWriteQueue
 *     CmpWakeWriteQueueWaiters
 *     EtwWriteTransfer
 *     HvExtendHivePrimaryFileValidDataLength
 *     HvFoldBackDirtyData
 *     HvFoldBackUnreconciledData
 *     HvFreeDirtyData
 *     HvFreeUnreconciledData
 *     HvIsCurrentLogSwappable
 *     HvLockHiveFlusherExclusive
 *     HvLockHiveWriter
 *     HvMarkDirtyForFlush
 *     HvpLogTypeToLogArrayIndex
 *     HvResetLogFileStatusAll
 *     HvStoreModifiedData
 *     HvSwapLogFiles
 *     HvTruncateAllLogFilesIfRequired
 *     HvTruncateCurrentLogFileIfRequired
 *     HvUnCOWReconciledPages
 *     HvUnlockHiveFlusherExclusive
 *     HvUnlockHiveWriter
 *     HvValidateOrInvalidatePrimaryFileHeader
 *     HvWriteHivePrimaryFile
 *     HvWriteLogFile
 *     RtlMergeBitMaps
 *     RtlNumberOfSetBits
 */

__int64 __fastcall CmpFlushHive(ULONG_PTR BugCheckParameter2, int a2)
{
  int valid; // r15d
  char v5; // r12
  struct _KTHREAD *v6; // r13
  unsigned int v7; // eax
  unsigned int v8; // r14d
  int v9; // ebx
  int v10; // eax
  LONG v11; // r8d
  _QWORD *v13; // rdx
  struct _KTHREAD *v14; // rdx
  __int64 v15; // r8
  struct _KLOCK_ENTRIES *v16; // r9
  char v17; // r13
  __int64 v18; // rdx
  unsigned int v19; // r14d
  char v20; // si
  int v21; // eax
  __int64 v22; // rcx
  unsigned int v23; // r12d
  int v24; // ebx
  __int64 v25; // rcx
  char v26; // si
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  unsigned int v32; // ebx
  _KEVENT *v33; // r13
  bool v34; // r12
  LONG v35; // r8d
  __int64 v36; // rdx
  _QWORD *v37; // rcx
  __int64 v38; // r8
  struct _KLOCK_ENTRIES *v39; // r9
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  int v46; // ebx
  int v47; // eax
  unsigned int v48; // ecx
  bool v49; // sf
  int v50; // eax
  unsigned int v51; // eax
  __int64 v52; // rcx
  _KEVENT *v53; // rax
  ULONG_PTR v54; // r9
  LONG v55; // r8d
  unsigned int v56; // ebx
  unsigned int v57; // [rsp+34h] [rbp-CCh]
  unsigned int v58; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v59; // [rsp+3Ch] [rbp-C4h] BYREF
  PRKEVENT Event; // [rsp+40h] [rbp-C0h] BYREF
  int v61; // [rsp+48h] [rbp-B8h] BYREF
  int v62; // [rsp+4Ch] [rbp-B4h]
  int v63; // [rsp+50h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR v64; // [rsp+58h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v66[28]; // [rsp+78h] [rbp-88h] BYREF
  int v67; // [rsp+94h] [rbp-6Ch]
  PRKEVENT *p_Event; // [rsp+98h] [rbp-68h]
  __int64 v69; // [rsp+A0h] [rbp-60h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+B0h] [rbp-50h] BYREF
  __int16 *v71; // [rsp+C0h] [rbp-40h]
  int v72; // [rsp+C8h] [rbp-38h]
  int v73; // [rsp+CCh] [rbp-34h]
  int *v74; // [rsp+D0h] [rbp-30h]
  __int64 v75; // [rsp+D8h] [rbp-28h]
  unsigned int *v76; // [rsp+E0h] [rbp-20h]
  _QWORD v77[4]; // [rsp+E8h] [rbp-18h] BYREF
  _DWORD v78[2]; // [rsp+108h] [rbp+8h] BYREF
  unsigned int *v79; // [rsp+110h] [rbp+10h]
  __int64 v80; // [rsp+118h] [rbp+18h]

  memset(v66, 0, sizeof(v66));
  v61 = 0;
  if ( (unsigned int)dword_140E09FA8 > 4 )
  {
    v58 = a2;
    v74 = (int *)v77;
    v76 = *(unsigned int **)(BugCheckParameter2 + 1872);
    v77[0] = *(unsigned __int16 *)(BugCheckParameter2 + 1864);
    v77[1] = v78;
    v77[3] = *(_QWORD *)(BugCheckParameter2 + 1856);
    v78[0] = *(unsigned __int16 *)(BugCheckParameter2 + 1848);
    v79 = &v58;
    UserData.Ptr = (ULONGLONG)off_140E09FB0;
    v75 = 2LL;
    v77[2] = 2LL;
    v78[1] = 0;
    v80 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 260;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)off_140E09FB0;
    v71 = word_140058C4A;
    UserData.Reserved = 2;
    v72 = 43;
    v73 = 1;
    EtwWriteTransfer(qword_140E09FC8, &EventDescriptor, 0LL, 0LL, 7u, &UserData);
  }
  CmpTraceHiveFlushStart(
    (unsigned __int16 *)(BugCheckParameter2 + 1848),
    (unsigned __int16 *)(BugCheckParameter2 + 1864),
    a2);
  if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 0x8001) != 0 )
  {
    valid = 0;
  }
  else
  {
    if ( *(_QWORD *)(BugCheckParameter2 + 1544) )
    {
      valid = 0;
      v5 = a2 | 0xC;
      v6 = (struct _KTHREAD *)(BugCheckParameter2 + 4216);
      v7 = 0;
      if ( (*(_BYTE *)(BugCheckParameter2 + 160) & 2) == 0 )
      {
        v5 = a2;
      }
      LOBYTE(v7) = (v5 & 0x10) != 0;
      v8 = 0;
      v57 = v7;
      v9 = v5 & 2;
      v58 = 0;
      v10 = v5 & 1;
      v62 = v9;
      *(_QWORD *)&EventDescriptor.Id = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      while ( 1 )
      {
        if ( v8 >= 2 )
        {
          goto LABEL_17;
        }
        if ( v10 )
        {
          CmpLockRegistry();
        }
        else
        {
          CmpLockRegistryFreezeAware(0);
        }
        HvLockHiveFlusherExclusive(BugCheckParameter2);
        if ( (v5 & 0x40) == 0 && (*(_BYTE *)(BugCheckParameter2 + 164) & 4) != 0 )
        {
          HvUnlockHiveFlusherExclusive(BugCheckParameter2);
          CmpUnlockRegistry();
          valid = -1073741431;
          goto LABEL_17;
        }
        if ( v9 )
        {
          if ( CmpIsWriteQueueActive(v6)
            || CmpIsWriteQueueActive((_QWORD *)(BugCheckParameter2 + 4200)) && (v5 & 4) == 0 )
          {
            goto LABEL_118;
          }
        }
        else
        {
          v13 = (_QWORD *)(BugCheckParameter2 + 4200);
        }
        if ( (v5 & 4) != 0 && CmpIsWriteQueueActive(v6) )
        {
          break;
        }
        if ( CmpIsWriteQueueActive(v13) )
        {
          if ( (v5 & 4) != 0 )
          {
            v46 = 0;
          }
          else if ( *(_DWORD *)(BugCheckParameter2 + 104) || (v46 = 2, *(_BYTE *)(BugCheckParameter2 + 195)) )
          {
            v46 = 1;
          }
          v47 = CmpWaitOnHiveWriteQueue(BugCheckParameter2, v14);
          v48 = v8 + v46;
          v49 = v47 < 0;
          v9 = v62;
          valid = v47;
          v10 = v5 & 1;
          if ( v49 )
          {
            v48 = v8;
          }
          v8 = v48;
          v58 = v48;
        }
        else
        {
          CmpGenerateFlushControlData(BugCheckParameter2, v5, (int *)v66);
          v17 = v66[8];
          v18 = 4LL;
          v19 = *(_DWORD *)v66;
          if ( (unsigned int)dword_140E09FA8 > 4 )
          {
            v75 = 4LL;
            v74 = &v63;
            v77[0] = 4LL;
            v76 = &v59;
            UserData.Ptr = (ULONGLONG)off_140E09FB0;
            *(_DWORD *)&v64.Level = 4;
            v64.Keyword = 0LL;
            v63 = *(_DWORD *)v66;
            v59 = *(_DWORD *)&v66[8];
            *(_DWORD *)&v64.Id = 184549376;
            UserData.Size = *(unsigned __int16 *)off_140E09FB0;
            v71 = (__int16 *)byte_140058C81;
            UserData.Reserved = 2;
            v72 = 63;
            v73 = 1;
            LODWORD(Event) = *(_DWORD *)&EventDescriptor.Id;
            EtwWriteTransfer(qword_140E09FC8, &v64, 0LL, 0LL, 4u, &UserData);
          }
          if ( (v19 & 0x358) == 0 )
          {
LABEL_118:
            HvUnlockHiveFlusherExclusive(BugCheckParameter2);
            CmpUnlockRegistry();
            valid = 0;
            goto LABEL_17;
          }
          if ( (v19 & 2) == 0 )
          {
            goto LABEL_28;
          }
          if ( !CmpIsWriteQueueActive((_QWORD *)(BugCheckParameter2 + 4216)) )
          {
            CmpAcquireWriteQueue(v37, v36, v38, v39);
LABEL_28:
            if ( (v19 & 1) != 0 )
            {
              CmpAcquireWriteQueue((_QWORD *)(BugCheckParameter2 + 4200), v18, v15, v16);
            }
            v20 = ((v19 >> 4) & 1) != 0 || (v19 & 0x100) != 0;
            if ( (v19 & 8) != 0 )
            {
              HvLockHiveWriter(BugCheckParameter2);
              valid = HvMarkDirtyForFlush(BugCheckParameter2, 0, 4096);
              if ( valid >= 0 )
              {
                HvUnlockHiveWriter(BugCheckParameter2);
                goto LABEL_39;
              }
              HvUnlockHiveWriter(BugCheckParameter2);
              valid = -1073741823;
            }
            else
            {
              if ( ((v19 >> 6) & 1) == 0 && ((v19 >> 4) & 1) == 0 && (v19 & 0x100) == 0 )
              {
LABEL_40:
                if ( (v19 & 0x80) == 0 )
                {
                  goto LABEL_41;
                }
                v23 = *(_DWORD *)(BugCheckParameter2 + 4236);
                v56 = *(_DWORD *)(BugCheckParameter2 + 280);
                if ( v56 > v23 )
                {
                  v24 = v56 + 4096;
                  *(_DWORD *)(BugCheckParameter2 + 4236) = 0;
                }
                else
                {
                  v19 &= ~0x80u;
LABEL_41:
                  v23 = *(_DWORD *)&v66[16];
                  v24 = *(_DWORD *)&v66[20];
                }
                HvUnlockHiveFlusherExclusive(BugCheckParameter2);
                CmpUnlockRegistry();
                if ( (v19 & 0x80) == 0 )
                {
                  v26 = v66[4];
                  goto LABEL_44;
                }
                CmpLogFlushPhaseStart(v25, 1);
                valid = HvExtendHivePrimaryFileValidDataLength(BugCheckParameter2, v24, v57);
                CmpLogFlushPhaseEnd(v42, 1, valid);
                v26 = v66[4];
                if ( valid >= 0 )
                {
                  v26 = v66[4] | 0x21;
LABEL_44:
                  if ( ((v19 >> 3) & 1) != 0 )
                  {
                    CmpLogFlushPhaseStart(v25, 2);
                    valid = HvWriteLogFile(BugCheckParameter2, v27, &v61);
                    CmpLogFlushPhaseEnd(v28, 2, valid);
                    if ( valid < 0 )
                    {
                      goto LABEL_57;
                    }
                    HvTruncateCurrentLogFileIfRequired(BugCheckParameter2);
                    v26 |= 2u;
                  }
                  if ( (v19 & 0x10) != 0 )
                  {
                    CmpLogFlushPhaseStart(v25, 3);
                    valid = HvValidateOrInvalidatePrimaryFileHeader(BugCheckParameter2, 0, 1, v57);
                    CmpLogFlushPhaseEnd(v44, 3, valid);
                    if ( valid < 0 )
                    {
                      v19 |= 0x400u;
                      goto LABEL_57;
                    }
                    v26 |= 0x20u;
                  }
                  CmpLogFlushPhaseStart(v25, 4);
                  if ( ((v19 >> 3) & 1) != 0 && (v19 & 0x40) != 0 && (v19 & 0x400) == 0 )
                  {
                    RtlMergeBitMaps(BugCheckParameter2 + 1744, (unsigned int *)(BugCheckParameter2 + 1688));
                    HvFreeDirtyData(BugCheckParameter2);
                    v26 |= 4u;
                  }
                  CmpLogFlushPhaseEnd(v29, 4, valid);
                  if ( (v19 & 0x20) != 0 )
                  {
                    LOBYTE(v30) = (v17 & 4) != 0;
                    HvSwapLogFiles(BugCheckParameter2, v30);
                    v26 |= 8u;
                  }
                  if ( (v19 & 1) != 0 && (v19 & 0x40) != 0 && (v19 & 4) == 0 )
                  {
                    CmpLockRegistry();
                    HvLockHiveFlusherExclusive(BugCheckParameter2);
                    v53 = (_KEVENT *)CmpReleaseWriteQueue(v52, (_QWORD *)(BugCheckParameter2 + 4200));
                    v55 = -1073741823;
                    if ( (v26 & 2) != 0 )
                    {
                      v55 = valid;
                    }
                    CmpWakeWriteQueueWaiters(v54, v53, v55);
                    v26 |= 0x10u;
                    HvUnlockHiveFlusherExclusive(BugCheckParameter2);
                    CmpUnlockRegistry();
                  }
                  if ( (v19 & 0x40) != 0 )
                  {
                    CmpLogFlushPhaseStart(v31, 5);
                    v32 = v57;
                    valid = HvWriteHivePrimaryFile(BugCheckParameter2, 1, v57);
                    CmpLogFlushPhaseEnd(v40, 5, valid);
                    if ( valid < 0 )
                    {
                      goto LABEL_57;
                    }
                    v26 |= 0x20u;
                  }
                  else
                  {
                    v32 = v57;
                  }
                  if ( (v19 & 0x100) != 0 )
                  {
                    CmpLogFlushPhaseStart(v31, 6);
                    valid = HvValidateOrInvalidatePrimaryFileHeader(BugCheckParameter2, 1, 1, v32);
                    CmpLogFlushPhaseEnd(v41, 6, valid);
                    if ( valid < 0 )
                    {
                      goto LABEL_57;
                    }
                    v26 |= 0x20u;
                    HvTruncateAllLogFilesIfRequired(BugCheckParameter2);
                  }
                  if ( (v19 & 0x200) != 0 && (v26 & 0x20) == 0 )
                  {
                    CmpLogFlushPhaseStart(v31, 7);
                    if ( (int)CmpFileFlushAndPurge(BugCheckParameter2, 0) >= 0 )
                    {
                      v26 |= 0x20u;
                    }
                    CmpLogFlushPhaseEnd(v43, 7, (v26 & 0x20) == 0 ? 0xC0000001 : 0);
                  }
                  valid = 0;
                }
LABEL_57:
                CmpLockRegistry();
                HvLockHiveFlusherExclusive(BugCheckParameter2);
                if ( valid < 0 && (v19 & 0x80) != 0 && (v26 & 1) == 0 )
                {
                  *(_DWORD *)(BugCheckParameter2 + 4236) = v23;
                }
                if ( (v26 & 0x20) != 0 )
                {
                  *(_DWORD *)(BugCheckParameter2 + 4232) |= 1u;
                  *(_DWORD *)(BugCheckParameter2 + 4236) = 0;
                }
                if ( valid < 0 )
                {
                  if ( (v26 & 2) != 0 && (v19 & 0x400) != 0 )
                  {
                    *(_DWORD *)(BugCheckParameter2 + 180) -= v61;
                    --*(_DWORD *)(BugCheckParameter2 + 172);
                    v26 &= ~2u;
                  }
                }
                else
                {
                  if ( (v19 & 0x800) != 0 )
                  {
                    v22 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
                    *(_QWORD *)(BugCheckParameter2 + 4152) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                                           - SharedUserData.InterruptTimeBias;
                    if ( (v19 & 0x1000) == 0 )
                    {
                      CmpArmLazyWriter(1, 0LL, 0);
                    }
                  }
                  if ( (v19 & 0x1000) != 0 )
                  {
                    CmpArmLazyWriter(1, 0LL, 1);
                  }
                }
                if ( ((v19 >> 6) & 1) != 0 )
                {
                  if ( valid >= 0 )
                  {
                    HvUnCOWReconciledPages(BugCheckParameter2);
                    HvFreeUnreconciledData(BugCheckParameter2);
                    if ( (v19 & 1) == 0 || (v26 & 0x10) != 0 )
                    {
                      v22 = *(unsigned int *)(BugCheckParameter2 + 168);
                      if ( (unsigned int)(v22 - 4) <= 1 )
                      {
                        LOBYTE(v51) = HvpLogTypeToLogArrayIndex(5 - ((_DWORD)v22 != 4));
                        v22 = v51;
                        *(_BYTE *)(v51 + BugCheckParameter2 + 192) = 0;
                      }
                    }
                    else
                    {
                      HvResetLogFileStatusAll(BugCheckParameter2);
                      *(_DWORD *)(BugCheckParameter2 + 180) = 0;
                      if ( HvIsCurrentLogSwappable(v45) )
                      {
                        HvSwapLogFiles(v22, 0LL);
                      }
                    }
                  }
                  else
                  {
                    HvFoldBackUnreconciledData(BugCheckParameter2);
                  }
                }
                if ( (v19 & 0x10) != 0 || (v19 & 0x100) != 0 )
                {
                  HvFreeUnreconciledData(BugCheckParameter2);
                }
                if ( (v19 & 8) != 0 && (v26 & 4) == 0 )
                {
                  if ( (v26 & 2) != 0 )
                  {
                    if ( ((v19 >> 6) & 1) == 0 )
                    {
                      RtlMergeBitMaps(BugCheckParameter2 + 112, (unsigned int *)(BugCheckParameter2 + 1688));
                      *(_DWORD *)(BugCheckParameter2 + 128) = RtlNumberOfSetBits((PRTL_BITMAP)(BugCheckParameter2 + 112));
                    }
                    HvFreeDirtyData(BugCheckParameter2);
                  }
                  else
                  {
                    HvFoldBackDirtyData(BugCheckParameter2);
                  }
                }
LABEL_73:
                v33 = 0LL;
                Event = 0LL;
                v34 = (v19 & 1) != 0 && (v26 & 0x10) == 0;
                if ( v34 )
                {
                  Event = (PRKEVENT)CmpReleaseWriteQueue(v22, (_QWORD *)(BugCheckParameter2 + 4200));
                }
                if ( (v19 & 2) != 0 )
                {
                  v33 = (_KEVENT *)CmpReleaseWriteQueue(v22, (_QWORD *)(BugCheckParameter2 + 4216));
                }
                HvUnlockHiveFlusherExclusive(BugCheckParameter2);
                CmpUnlockRegistry();
                if ( v34 )
                {
                  if ( (v26 & 2) != 0 )
                  {
                    v35 = 0;
                  }
                  else
                  {
                    v35 = -1073741823;
                  }
                  CmpWakeWriteQueueWaiters(BugCheckParameter2 + 4200, Event, v35);
                }
                if ( (v19 & 2) != 0 )
                {
                  if ( (v19 & 0x40) != 0 )
                  {
                    v11 = valid;
                  }
                  else
                  {
                    v11 = -1073741823;
                  }
                  CmpWakeWriteQueueWaiters(BugCheckParameter2 + 4216, v33, v11);
                }
                goto LABEL_17;
              }
LABEL_39:
              v21 = HvStoreModifiedData(BugCheckParameter2, v20, (v19 & 0x40) != 0);
              if ( !v21 )
              {
                goto LABEL_40;
              }
              v50 = v21 - 1;
              if ( !v50 )
              {
                valid = 0;
                v26 = v66[4] | 2;
                goto LABEL_73;
              }
              valid = -1073741823;
              if ( v50 != 1 )
              {
                goto LABEL_40;
              }
            }
            v26 = v66[4];
            goto LABEL_73;
          }
          v6 = (struct _KTHREAD *)(BugCheckParameter2 + 4216);
          CmpWaitOnHiveWriteQueue(BugCheckParameter2, (struct _KTHREAD *)(BugCheckParameter2 + 4216));
          v8 = v58;
LABEL_126:
          v10 = v5 & 1;
        }
      }
      CmpWaitOnHiveWriteQueue(BugCheckParameter2, v6);
      goto LABEL_126;
    }
    valid = -1073741811;
  }
LABEL_17:
  CmpTraceHiveFlushStop(valid);
  if ( (unsigned int)dword_140E09FA8 > 4 )
  {
    LODWORD(Event) = valid;
    p_Event = &Event;
    *(_QWORD *)v66 = off_140E09FB0;
    v69 = 4LL;
    *(_DWORD *)&v64.Id = 184549376;
    *(_DWORD *)&v64.Level = 516;
    v64.Keyword = 0LL;
    *(_DWORD *)&v66[8] = *(unsigned __int16 *)off_140E09FB0;
    *(_QWORD *)&v66[16] = &dword_140058CCC;
    *(_DWORD *)&v66[12] = 2;
    *(_DWORD *)&v66[24] = 23;
    v67 = 1;
    v59 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_140E09FC8, &v64, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v66);
  }
  return (unsigned int)valid;
}
