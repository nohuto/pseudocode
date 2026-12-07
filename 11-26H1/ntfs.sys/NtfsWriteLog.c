/*
 * XREFs of NtfsWriteLog
 * Callers:
 *     AddToIndex
 *     DeleteFromIndex
 *     DeleteSimple
 *     InsertSimpleAllocation
 *     InsertSimpleRoot
 *     InsertWithBufferSplit
 *     MoveAttributeToOwnRecord
 *     NtfsAbortTransaction
 *     NtfsAddAttributeAllocation
 *     NtfsAddNameToParent
 *     NtfsAddPreallocatedStructToRollbackList
 *     NtfsAddStructToRollbackList
 *     NtfsAddTunneledNtfsOnlyName
 *     NtfsAllocateBitmapRun
 *     NtfsAllocateMftReservedRecord
 *     NtfsAllocateRecord
 *     NtfsAssignSecurity
 *     NtfsChangeAttributeCompression
 *     NtfsChangeAttributeValue
 *     NtfsCheckpointVolume
 *     NtfsCleanLogFileMetadata
 *     NtfsCommitCurrentTransaction
 *     NtfsCreateAttribute
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateNewFile
 *     NtfsCreateNonresidentWithValue
 *     NtfsDeallocateMftRecord
 *     NtfsDeallocateRecord
 *     NtfsDeleteAttributeAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsEncryptStream
 *     NtfsExtendBitmap
 *     NtfsFreeBitmapRun
 *     NtfsInitializeDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeMftRecord
 *     NtfsMergeFileRecords
 *     NtfsModifyAttributeFlags
 *     NtfsModifyBitsInBitmap
 *     NtfsPerformHotFix
 *     NtfsProcessRepairVerbConnect
 *     NtfsRedoAttribute
 *     NtfsRepairFileRecordFlags
 *     NtfsRepairFirstFreeByte
 *     NtfsRepairSegmentNumber
 *     NtfsRepairSequenceNumber
 *     NtfsRepairSetFileNameFlags
 *     NtfsRepairStandardInformationFileAttributes
 *     NtfsRepairStandardInformationSecurityId
 *     NtfsRepairSwapAttributes
 *     NtfsSetEncryption
 *     NtfsSetTotalAllocatedField
 *     NtfsSetVolumeInformationFlags
 *     NtfsSetZeroOnDeallocate
 *     NtfsUpdateFileNameInIndex
 *     NtfsUpdateRepairConfigurationFlags
 *     NtfsVerifyAndFixFileRecord
 *     NtfsVerifyAndFixMftBitmap
 *     NtfsWriteCompensationLogRecord
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 *     NtOfsCreateIndex
 *     NtOfsPutData
 *     NtOfsUpdateRecord
 *     PruneIndex
 *     PushIndexRoot
 *     SplitFileRecord
 *     TxfAddTxfDataAttributeInternal
 * Callees:
 *     __security_check_cookie
 *     LfsQueryLastLsn
 *     LfsWrite
 *     LookupLcns
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0pd_EtwWriteTransfer
 *     memmove
 *     NtfsAddOpenAttributeForScb
 *     NtfsAllocateRestartTableIndex
 *     NtfsCleanupFailedTransaction
 *     NtfsFreeAttributeEntry
 *     NtfsFreeRestartTableIndex
 *     NtfsRaiseStatusInternal
 *     NtfsScheduleCheckpointAllVolumes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 *     TxfAddLsnPair
 */

LARGE_INTEGER __fastcall NtfsWriteLog(
        __int64 a1,
        __int64 a2,
        void *a3,
        int a4,
        unsigned __int64 *a5,
        int a6,
        int a7,
        unsigned __int64 *a8,
        int a9,
        __int64 a10,
        __int16 a11,
        __int16 a12,
        int a13)
{
  LARGE_INTEGER result; // rax
  unsigned int v16; // r15d
  int v17; // r12d
  __int64 v18; // rdi
  int v19; // ecx
  unsigned __int16 *v20; // rdx
  __int64 v21; // rcx
  LARGE_INTEGER *v22; // rcx
  _ERESOURCE *v23; // rbx
  __int64 v24; // r8
  char *v25; // rax
  unsigned __int16 *v26; // r8
  unsigned int v27; // r12d
  __int64 v28; // rcx
  __int64 v29; // rdx
  char *v30; // rax
  unsigned __int16 *v31; // r8
  unsigned int v32; // r12d
  __int64 v33; // rcx
  __int64 v34; // rdx
  int v35; // eax
  __int64 v36; // rcx
  _WORD *PoolWithTag; // rdx
  unsigned int v38; // r12d
  __int64 v39; // rbx
  __int64 v40; // rdx
  char v41; // r15
  int v42; // r15d
  __int64 v43; // rax
  int v44; // r11d
  __int16 v45; // ax
  __int16 v46; // ax
  __int64 v47; // rcx
  unsigned __int16 *v48; // rdx
  __int64 v49; // rcx
  LARGE_INTEGER *v50; // r14
  unsigned __int64 QuadPart; // rbx
  unsigned __int64 *v52; // rdx
  char v53; // al
  char v54; // cl
  char v55; // al
  unsigned int v56; // eax
  __int64 v57; // rcx
  signed __int64 v58; // rax
  __int64 v59; // r9
  __int128 *v60; // rax
  LPCGUID ActivityIdThread; // rax
  int v62; // eax
  char v63; // bl
  unsigned int v64; // r8d
  __int64 v65; // [rsp+20h] [rbp-1D8h]
  char v66; // [rsp+71h] [rbp-187h]
  unsigned int v67; // [rsp+74h] [rbp-184h]
  int v68; // [rsp+80h] [rbp-178h]
  int v69; // [rsp+84h] [rbp-174h]
  LARGE_INTEGER Lsn; // [rsp+88h] [rbp-170h] BYREF
  int v71; // [rsp+90h] [rbp-168h]
  int v72; // [rsp+94h] [rbp-164h]
  int v73; // [rsp+98h] [rbp-160h]
  ULONG v74; // [rsp+9Ch] [rbp-15Ch] BYREF
  PVOID P; // [rsp+A0h] [rbp-158h]
  int v76; // [rsp+A8h] [rbp-150h]
  int v77; // [rsp+ACh] [rbp-14Ch]
  int v78; // [rsp+B0h] [rbp-148h]
  __int64 v79; // [rsp+B8h] [rbp-140h]
  __int64 v80; // [rsp+C0h] [rbp-138h]
  __int64 v81; // [rsp+C8h] [rbp-130h]
  char *v82; // [rsp+D0h] [rbp-128h]
  unsigned __int64 v83; // [rsp+D8h] [rbp-120h]
  PVOID BcbVoid; // [rsp+E0h] [rbp-118h]
  _OWORD v85[2]; // [rsp+E8h] [rbp-110h] BYREF
  __int64 v86; // [rsp+108h] [rbp-F0h]
  int v87; // [rsp+110h] [rbp-E8h]
  _OWORD v88[6]; // [rsp+120h] [rbp-D8h] BYREF
  char *v89; // [rsp+180h] [rbp-78h] BYREF
  _DWORD v90[2]; // [rsp+188h] [rbp-70h]
  __int64 v91; // [rsp+190h] [rbp-68h]
  int v92; // [rsp+198h] [rbp-60h]

  v73 = a4;
  BcbVoid = a3;
  v81 = a1;
  memset(v88, 0, sizeof(v88));
  result = NtfsLarge0;
  Lsn = NtfsLarge0;
  v77 = 0;
  v72 = 0;
  v67 = 0;
  v68 = 0;
  v69 = 0;
  v74 = 0;
  if ( a9 || a6 )
  {
    v17 = a13;
    v16 = (unsigned int)(a13 + *(_DWORD *)(*(_QWORD *)(a2 + 192) + 480LL)) >> *(_DWORD *)(*(_QWORD *)(a2 + 192) + 488LL);
  }
  else
  {
    v16 = 0;
    v17 = a13;
  }
  v18 = *(_QWORD *)(a2 + 192);
  v79 = a10 >> *(_BYTE *)(v18 + 488);
  v66 = 0;
  v80 = v18;
  v19 = *(_DWORD *)(v18 + 4);
  if ( (v19 & 0x1000) == 0 || (v19 & 0x2000000) != 0 )
  {
    return result;
  }
  P = v88;
  if ( !*(_DWORD *)(a1 + 28) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v18 + 1064), 1u);
    if ( **(unsigned __int16 **)(v18 + 1272) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v18 + 1272) + 4LL) + 24 > 0xF000
      || *(_BYTE *)(v18 + 1281) && *(struct _KTHREAD **)(v18 + 1424) != KeGetCurrentThread() )
    {
      *(_DWORD *)(a1 + 4) |= 0x80000u;
      *(_DWORD *)(a1 + 392) = 3;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x160222u);
      }
      NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1442338LL);
    }
    *(_DWORD *)(a1 + 28) = NtfsAllocateRestartTableIndex(a1, v18 + 1064);
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 1296), 1u) )
    {
      *(_QWORD *)(v18 + 1288) = LfsQueryLastLsn(*(_QWORD *)(v18 + 232));
    }
    v66 = 1;
    *(_DWORD *)(a1 + 4) &= ~0x20u;
    v20 = *(unsigned __int16 **)(v18 + 1272);
    v21 = *(unsigned int *)(a1 + 28);
    if ( (v20[3] & 1) != 0 )
    {
      v21 = (unsigned int)*v20 * ((_DWORD)v21 - 1) + 24LL;
    }
    v22 = (LARGE_INTEGER *)((char *)v20 + v21);
    BYTE4(v22->QuadPart) = 1;
    v22[3] = NtfsLarge0;
    v22[2] = NtfsLarge0;
    v22[1] = NtfsLarge0;
    v22[4].HighPart = 40;
    v22[4].LowPart = 1;
    ExReleaseResourceLite((PERESOURCE)(v18 + 1064));
    v68 = 40;
    v76 = 40;
    if ( a7 )
    {
      v68 = *(_DWORD *)(v18 + 2432) + 40;
      v76 = v68;
    }
  }
  if ( v17 && !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
  {
    memset(v85, 0, sizeof(v85));
    v86 = 0LL;
    v87 = 0;
    v23 = (_ERESOURCE *)(v18 + 832);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v18 + 832), 1u);
    if ( *(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
    {
      goto LABEL_36;
    }
    v24 = *(_QWORD *)(v18 + 48);
    if ( a2 != v24 && !*(_DWORD *)(*(_QWORD *)(v24 + 288) + 4LL) )
    {
      v25 = NtfsAddOpenAttributeForScb(a1, v18, v24);
      v82 = v25;
      v26 = *(unsigned __int16 **)(*(_QWORD *)(v18 + 4920) + 208LL);
      v27 = *v26;
      if ( v27 > 0x2C )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1602AEu);
        }
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1442478LL);
      }
      v28 = *((_QWORD *)v25 + 4);
      if ( (v26[3] & 1) != 0 )
      {
        v29 = v27 * (*(_DWORD *)(v28 + 16) - 1) + 24LL;
      }
      else
      {
        v29 = *(unsigned int *)(v28 + 16);
      }
      memmove(v85, (char *)v26 + v29, *v26);
      v23 = (_ERESOURCE *)(v18 + 832);
      ExReleaseResourceLite((PERESOURCE)(v18 + 832));
      NtfsWriteLog(a1, *(_QWORD *)(v18 + 48), 0, 28, (__int64)v85, v27, 0, 0LL, 0, 0LL, 0, 0, 0);
      ExAcquireResourceExclusiveLite((PERESOURCE)(v18 + 832), 1u);
    }
    if ( *(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
    {
LABEL_36:
      ExReleaseResourceLite(v23);
    }
    else
    {
      v30 = NtfsAddOpenAttributeForScb(a1, v18, a2);
      v82 = v30;
      v31 = *(unsigned __int16 **)(*(_QWORD *)(v18 + 4920) + 208LL);
      v32 = *v31;
      if ( v32 > 0x2C )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1602FDu);
        }
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1442557LL);
      }
      v33 = *((_QWORD *)v30 + 4);
      if ( (v31[3] & 1) != 0 )
      {
        v34 = v32 * (*(_DWORD *)(v33 + 16) - 1) + 24LL;
      }
      else
      {
        v34 = *(unsigned int *)(v33 + 16);
      }
      memmove(v85, (char *)v31 + v34, *v31);
      ExReleaseResourceLite((PERESOURCE)(v18 + 832));
      v35 = *(unsigned __int16 *)(a2 + 264);
      if ( (_WORD)v35 )
      {
        v36 = *(_QWORD *)(a2 + 272);
      }
      else
      {
        v36 = 0LL;
      }
      NtfsWriteLog(a1, a2, 0, 28, (__int64)v85, v32, 0, v36, v35, 0LL, 0, 0, 0);
    }
  }
  if ( v16 <= 8 )
  {
    PoolWithTag = v88;
  }
  else
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 8LL * (v16 - 1) + 40, 'LFtN');
    P = PoolWithTag;
  }
  v89 = (char *)PoolWithTag;
  v90[0] = 40;
  v38 = 1;
  v71 = 1;
  PoolWithTag[7] = v16;
  *((_QWORD *)PoolWithTag + 4) = -1LL;
  v39 = v79;
  if ( !v16 )
  {
    goto LABEL_47;
  }
  if ( LookupLcns(a1, a2, v79, v16, 1, (_QWORD *)PoolWithTag + 4) )
  {
    v90[0] = v90[0] - 8 + 8 * v16;
    PoolWithTag = P;
LABEL_47:
    if ( a6 )
    {
      v91 = (__int64)a5;
      v92 = a6;
      v72 = 1;
      v42 = 1;
      v78 = 1;
      v38 = 2;
      v71 = 2;
    }
    else
    {
      v42 = v77;
    }
    if ( a5 != a8 && a9 && a7 != 1 )
    {
      v43 = 2LL * v38;
      *(_QWORD *)&v90[2 * v43 - 2] = a8;
      v90[2 * v43] = a9;
      v42 = v38;
      v78 = v38++;
      v71 = v38;
    }
    v44 = v73;
    *PoolWithTag = v73;
    PoolWithTag[1] = a7;
    PoolWithTag[2] = v90[0];
    v45 = v90[0];
    PoolWithTag[3] = a6;
    PoolWithTag[4] = v45;
    if ( a5 && a5 != a8 )
    {
      PoolWithTag[4] = v45 + ((a6 + 7) & 0xFFF8);
    }
    PoolWithTag[5] = a9;
    PoolWithTag[6] = *(_WORD *)(*(_QWORD *)(a2 + 288) + 8LL);
    PoolWithTag[8] = a11;
    PoolWithTag[9] = a12;
    if ( a2 == *(_QWORD *)(v18 + 48) )
    {
      v46 = *(_WORD *)(v18 + 360) >> 9;
    }
    else if ( *(_DWORD *)(a2 + 256) == 160 )
    {
      v46 = *(_WORD *)(a2 + 736) >> 9;
    }
    else
    {
      v46 = 0;
    }
    PoolWithTag[11] = v46;
    *((_QWORD *)PoolWithTag + 3) = v39;
    PoolWithTag[10] = ((unsigned int)a10 >> 9) & (*(_DWORD *)(v18 + 480) >> 9);
    if ( (*(_DWORD *)(a1 + 436) & 0x400) != 0 && v44 == 27 )
    {
      v47 = *(_QWORD *)(a1 + 416);
      if ( v47 )
      {
        TxfAddLsnPair(*(_QWORD *)(*(_QWORD *)(v47 + 8) + 208LL), a1);
      }
    }
    ExAcquireResourceSharedLite((PERESOURCE)(v18 + 1168), 1u);
    v48 = *(unsigned __int16 **)(v18 + 1272);
    v49 = *(unsigned int *)(a1 + 28);
    if ( (v48[3] & 1) != 0 )
    {
      v50 = (LARGE_INTEGER *)((char *)v48 + (unsigned int)*v48 * ((_DWORD)v49 - 1) + 24);
    }
    else
    {
      v50 = (LARGE_INTEGER *)((char *)v48 + v49);
    }
    if ( a7 == 1 )
    {
      v52 = a8;
      QuadPart = *a8;
      v83 = *a8;
      if ( (*(_DWORD *)(v18 + 4) & 0x10) == 0 )
      {
        v67 = -((v90[0] + 7) & 0xFFFFFFF8);
        if ( v72 )
        {
          v67 -= (v90[4 * v72] + 7) & 0xFFFFFFF8;
        }
        v69 = -1;
      }
    }
    else
    {
      QuadPart = v50[3].QuadPart;
      v83 = QuadPart;
      if ( a7 )
      {
        v67 = (v90[0] + 7) & 0xFFFFFFF8;
        if ( v42 )
        {
          v67 = ((v90[0] + 7) & 0xFFFFFFF8) + ((v90[4 * v42] + 7) & 0xFFFFFFF8);
        }
        v69 = 1;
      }
      v52 = a8;
    }
    v53 = 0;
    if ( !v52 )
    {
      v53 = 8;
    }
    v54 = v53 | (*(_DWORD *)(a1 + 4) >> 22) & 2;
    v55 = 0;
    if ( !a5 )
    {
      v55 = 4;
    }
    v56 = LfsWrite(
            *(_QWORD *)(v18 + 232),
            v38,
            &v89,
            8,
            (_DWORD *)(a1 + 28),
            QuadPart,
            v50[2].QuadPart,
            v67 + v68,
            v55 | v54,
            &v74,
            (unsigned __int64 *)&Lsn.QuadPart);
    if ( NtfsRemainingSpaceThreshold )
    {
      v57 = (unsigned int)NtfsRemainingSpaceThreshold;
      if ( v56 <= NtfsRemainingSpaceThreshold && (*(_DWORD *)(a1 + 16) & 0x200LL) == 0 )
      {
        while ( 1 )
        {
          v58 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v18 + 7392), 0LL);
          if ( !v58 || byte_14009983C )
          {
            break;
          }
          if ( v58 == _InterlockedCompareExchange64((volatile signed __int64 *)(v18 + 7392), 0LL, v58) )
          {
            if ( (_InterlockedExchange(&dword_1400997F8, 5) & 1) == 0 )
            {
              v59 = (unsigned int)(*(_DWORD *)(v18 + 4880) + 1);
              *(_DWORD *)(v18 + 4880) = v59;
              if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x100000000LL) != 0 )
              {
                McTemplateU0pd_EtwWriteTransfer(v57, &logsup_c1181, v18, v59);
              }
              if ( a1 && (v60 = *(__int128 **)(a1 + 120)) != 0LL )
              {
                xmmword_140099850 = *v60;
                qword_140099848 = (__int64)&xmmword_140099850;
              }
              else
              {
                ActivityIdThread = IoGetActivityIdThread();
                if ( ActivityIdThread )
                {
                  xmmword_140099850 = (__int128)*ActivityIdThread;
                  qword_140099848 = (__int64)&xmmword_140099850;
                }
                else
                {
                  qword_140099848 = 0LL;
                }
              }
              if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
              {
                LODWORD(v65) = 1;
                McTemplateK0pq_EtwWriteTransfer(v57, &WORKITEM_QUEUE, (const GUID *)qword_140099848, v59, v65);
              }
              ExQueueWorkItem(&stru_140099818, CriticalWorkQueue);
            }
            break;
          }
        }
      }
    }
    v62 = *(_DWORD *)(a1 + 436);
    if ( (v62 & 0x400) != 0 && v73 == 27 && *(_QWORD *)(a1 + 416) )
    {
      *(_DWORD *)(a1 + 436) = v62 & 0xFFFFFBFF;
    }
    v50[4].HighPart += v67;
    v50[4].LowPart += v69;
    v50[2] = Lsn;
    if ( *(_DWORD *)(v18 + 4892) == 2 && (*(_DWORD *)(a1 + 4) & 0x20) == 0 )
    {
      v50[5].LowPart = v74;
    }
    if ( a7 != 1 )
    {
      QuadPart = Lsn.QuadPart;
    }
    v50[3].QuadPart = QuadPart;
    if ( !v50[1].QuadPart )
    {
      v50[1] = Lsn;
    }
    v41 = v66;
    if ( v66 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v18 + 1296));
      v41 = 0;
    }
    ExReleaseResourceLite((PERESOURCE)(v18 + 1168));
    *(_DWORD *)(a1 + 4) |= 0x20u;
    if ( BcbVoid )
    {
      CcSetDirtyPinnedData(BcbVoid, &Lsn);
      NtfsScheduleCheckpointAllVolumes();
    }
    goto LABEL_119;
  }
  if ( (*(_DWORD *)(a1 + 4) & 0x20) == 0 && *(_DWORD *)(a1 + 28) )
  {
    NtfsCleanupFailedTransaction(a1, v40);
  }
  Lsn.QuadPart = LfsQueryLastLsn(*(_QWORD *)(v18 + 232));
  v41 = v66;
LABEL_119:
  if ( v41 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v18 + 1064), 1u);
    v63 = 1;
    _InterlockedDecrement((volatile signed __int32 *)(v18 + 1296));
    v64 = *(_DWORD *)(a1 + 28);
    if ( v64 )
    {
      NtfsFreeRestartTableIndex(a1, v18 + 1064, v64);
      if ( !*(_WORD *)(*(_QWORD *)(v18 + 1272) + 4LL) )
      {
        KeSetEvent((PRKEVENT)(v18 + 1400), 0, 0);
      }
      *(_DWORD *)(a1 + 28) = 0;
    }
  }
  else
  {
    v63 = 0;
  }
  if ( v63 )
  {
    ExReleaseResourceLite((PERESOURCE)(v18 + 1064));
  }
  if ( P != v88 )
  {
    ExFreePoolWithTag(P, 0);
  }
  return Lsn;
}
