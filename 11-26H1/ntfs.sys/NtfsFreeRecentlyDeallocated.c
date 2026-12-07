/*
 * XREFs of NtfsFreeRecentlyDeallocated
 * Callers:
 *     NtfsChangeVolumeSize
 *     NtfsCheckpointVolume
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsFlushAllTrimHintsSynchronous
 * Callees:
 *     __security_check_cookie
 *     FsLibAppendExtent
 *     FsLibGetNextExtent
 *     FsLibGroupSubExtentsByDanglingMdl
 *     FsLibIsExtentListEmpty
 *     FsLibUninitializeExtentList
 *     McTemplateU0_EtwWriteTransfer
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0pd_EtwWriteTransfer
 *     McTemplateU0piq_EtwWriteTransfer
 *     McTemplateU0pp_EtwWriteTransfer
 *     McTemplateU0ppd_EtwWriteTransfer
 *     McTemplateU0ppdii_EtwWriteTransfer
 *     McTemplateU0ppiid_EtwWriteTransfer
 *     McTemplateU0q_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddCachedRun
 *     NtfsAddToMatchingDeallocatedClusters
 *     NtfsDeviceIoControl
 *     NtfsFreeMarkUnusedContext
 *     NtfsGetDeallocatedClusters
 *     NtfsLowResourcesExceptionFilter
 *     NtfsPostSpecial
 *     NtfsReleaseFcbEx
 *     NtfsRemoveExtentFromClustersVerifiedForDangling
 *     NtfsSendUnusedClustersHint
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsFreeRecentlyDeallocated(int *a1, __int64 a2, LONGLONG *a3, unsigned __int8 a4)
{
  __int64 v5; // r14
  _QWORD *v6; // rsi
  __int64 v7; // rdx
  LONGLONG v8; // rcx
  const EVENT_DESCRIPTOR *v9; // rdx
  __int64 v10; // r13
  int v11; // r8d
  __int64 v12; // r8
  const EVENT_DESCRIPTOR *v13; // rdx
  LONGLONG v14; // rcx
  ULONG i; // r12d
  LONGLONG v16; // rbx
  LONGLONG v17; // rsi
  int v18; // eax
  __int64 v19; // rcx
  int appended; // eax
  int v21; // eax
  __int64 v22; // rcx
  const EVENT_DESCRIPTOR *v23; // rdx
  __int64 v24; // rcx
  BOOLEAN v25; // al
  ULONG v26; // ebx
  int *PoolWithTag; // rsi
  unsigned int v28; // eax
  size_t v29; // r8
  __int64 v30; // rcx
  __int64 v31; // rcx
  int v32; // ebx
  bool v33; // si
  char v34; // r15
  ULONG FirstRunClear; // eax
  __int64 v36; // rcx
  ULONG NextForwardRunClear; // ebx
  unsigned __int64 v38; // r9
  __int64 v39; // rdx
  char v40; // r10
  unsigned int v41; // r8d
  __int64 v42; // r15
  ULONG v43; // ebx
  LONGLONG v44; // rcx
  signed __int64 v45; // rdx
  signed __int64 v46; // rcx
  signed __int64 v47; // rax
  signed __int64 v48; // rcx
  signed __int64 v49; // rax
  int v50; // eax
  __int64 v51; // rcx
  signed __int64 v52; // rdx
  signed __int64 v53; // rcx
  signed __int64 v54; // rax
  signed __int64 v55; // rcx
  signed __int64 v56; // rax
  __int64 v57; // rcx
  __int64 *v58; // rax
  PLONGLONG SectorCount; // [rsp+20h] [rbp-168h]
  PLONGLONG SectorCounta; // [rsp+20h] [rbp-168h]
  __int64 v61; // [rsp+30h] [rbp-158h]
  char v62; // [rsp+50h] [rbp-138h]
  char v63; // [rsp+51h] [rbp-137h]
  char v64; // [rsp+52h] [rbp-136h]
  char v65; // [rsp+53h] [rbp-135h]
  _BYTE v66[4]; // [rsp+54h] [rbp-134h] BYREF
  LONGLONG v67; // [rsp+58h] [rbp-130h] BYREF
  ULONG StartingIndex; // [rsp+60h] [rbp-128h] BYREF
  bool v69; // [rsp+64h] [rbp-124h]
  int v70; // [rsp+68h] [rbp-120h]
  int v71; // [rsp+6Ch] [rbp-11Ch]
  LONGLONG Lbn; // [rsp+70h] [rbp-118h] BYREF
  int v73; // [rsp+78h] [rbp-110h]
  int v74; // [rsp+7Ch] [rbp-10Ch] BYREF
  LONGLONG v75; // [rsp+80h] [rbp-108h] BYREF
  PVOID Entry[3]; // [rsp+88h] [rbp-100h] BYREF
  __int128 v77; // [rsp+A0h] [rbp-E8h] BYREF
  __int128 v78; // [rsp+B0h] [rbp-D8h] BYREF
  ULONG v79; // [rsp+C0h] [rbp-C8h]
  ULONG v80; // [rsp+C4h] [rbp-C4h]
  PVOID P; // [rsp+C8h] [rbp-C0h]
  __int64 v82; // [rsp+D0h] [rbp-B8h]
  LONGLONG v83; // [rsp+D8h] [rbp-B0h] BYREF
  LONGLONG v84; // [rsp+E0h] [rbp-A8h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+E8h] [rbp-A0h] BYREF
  LONGLONG *v86; // [rsp+F8h] [rbp-90h]
  LONGLONG Vbn; // [rsp+100h] [rbp-88h] BYREF
  __int128 *v88; // [rsp+108h] [rbp-80h] BYREF
  __int64 v89; // [rsp+110h] [rbp-78h]
  unsigned __int64 v90; // [rsp+118h] [rbp-70h]
  PLONGLONG v91; // [rsp+120h] [rbp-68h]
  __int64 v92; // [rsp+128h] [rbp-60h]
  _QWORD *v93; // [rsp+130h] [rbp-58h]
  __int128 v94; // [rsp+138h] [rbp-50h] BYREF

  v5 = (__int64)a1;
  v86 = a3;
  Entry[2] = a1;
  Entry[1] = (PVOID)a2;
  v79 = 0;
  P = 0LL;
  v74 = 0;
  v63 = 0;
  v78 = 0LL;
  v77 = 0LL;
  v64 = 0;
  v65 = 0;
  if ( (!a1 || (a1[4] & 0x100000LL) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
  {
    McTemplateU0piq_EtwWriteTransfer((__int64)a1, a2, a2, *a3, a4);
  }
  v6 = (_QWORD *)(a2 + 1608);
  v93 = v6;
  v92 = a2 + 1608;
  if ( (_QWORD *)*v6 == v6 || (v7 = *(_QWORD *)(a2 + 72)) == 0 )
  {
    if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000LL) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
    {
      v9 = (const EVENT_DESCRIPTOR *)&logsup_c7185;
      goto LABEL_214;
    }
    return;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)v5, v7, 0);
  v8 = *(unsigned __int8 *)(a2 + 5521);
  v62 = *(_BYTE *)(a2 + 5521);
  v66[1] = v62;
  if ( (_QWORD *)*v6 == v6 )
  {
    NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL), 0);
    if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000LL) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
    {
      v9 = (const EVENT_DESCRIPTOR *)&logsup_c7205;
LABEL_214:
      McTemplateU0p_EtwWriteTransfer((__int64)a1, v9, a2);
      return;
    }
    return;
  }
  v10 = *(_QWORD *)(a2 + 1616);
  v82 = v10;
  while ( 1 )
  {
LABEL_13:
    if ( *(_QWORD *)(a2 + 1608) == v92 )
    {
      goto LABEL_199;
    }
    if ( v63 )
    {
      goto LABEL_201;
    }
    v11 = *(_DWORD *)(v10 + 56);
    if ( (v11 & 1) == 0 && (v11 & 0x30) == 0 )
    {
      v8 = *(_QWORD *)(v10 + 40);
      if ( (!v8 || *v86 <= v8) && !a4 )
      {
        goto LABEL_199;
      }
    }
    if ( (*(_DWORD *)(v10 + 56) & 1) == 0 )
    {
      break;
    }
    if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000LL) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(v8, &logsup_c7257, a2, *(_QWORD *)(v10 + 48));
    }
    v10 = *(_QWORD *)(v10 + 8);
    v82 = v10;
    if ( (_QWORD *)v10 == v93 )
    {
      if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
      {
        v12 = a2;
        v13 = (const EVENT_DESCRIPTOR *)&logsup_c7272;
        goto LABEL_198;
      }
      goto LABEL_199;
    }
  }
  if ( v10 != a2 + 1608 )
  {
    v70 = 0;
    v66[0] = 0;
    Entry[0] = 0LL;
    v80 = 0;
    Vbn = 0LL;
    Lbn = 0LL;
    v67 = 0LL;
    v14 = *(_QWORD *)(v10 + 48);
    if ( v14 <= 0 )
    {
      goto LABEL_149;
    }
    if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
    {
      LODWORD(v61) = v11;
      McTemplateU0ppiid_EtwWriteTransfer(v14, &logsup_c7326, a2, v10, v14, *(_QWORD *)(v10 + 40), v61);
    }
    for ( i = 0; ; ++i )
    {
      v80 = i;
      if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v10 + 16), i, &Vbn, &Lbn, &v67) )
      {
LABEL_146:
        v40 = v62;
        goto LABEL_147;
      }
      v16 = Lbn;
      if ( Vbn == Lbn )
      {
        break;
      }
LABEL_145:
      ;
    }
    v14 = v67;
    v17 = v67;
    if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000000LL) != 0 )
    {
      LODWORD(SectorCount) = i;
      McTemplateU0ppdii_EtwWriteTransfer(v67, &logsup_c7349, a2, v10, SectorCount, Lbn, v67);
      v14 = v67;
    }
    if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 && (*(_DWORD *)(v10 + 56) & 0x10) == 0 )
    {
      if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000000LL) != 0 )
      {
        McTemplateU0_EtwWriteTransfer(v14, &logsup_c7372);
        v14 = v67;
      }
      *((_QWORD *)&v78 + 1) = &v78;
      *(_QWORD *)&v78 = &v78;
      v64 = 1;
      *((_QWORD *)&v77 + 1) = &v77;
      *(_QWORD *)&v77 = &v77;
      v65 = 1;
      v18 = FsLibGroupSubExtentsByDanglingMdl(
              *(_DEVICE_OBJECT **)(a2 + 224),
              Lbn,
              v14,
              *(_DWORD *)(a2 + 356),
              &v78,
              &v77,
              0LL);
      v73 = v18;
      if ( v18 < 0 )
      {
        if ( !v5 || (v19 = *(unsigned int *)(v5 + 16), (v19 & 0x100000) == 0) )
        {
          if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x400000000LL) != 0 )
          {
            McTemplateU0q_EtwWriteTransfer(v19, &logsup_c7397, v18);
          }
        }
        FsLibUninitializeExtentList((_QWORD **)&v77);
        *((_QWORD *)&v77 + 1) = &v77;
        *(_QWORD *)&v77 = &v77;
        FsLibUninitializeExtentList((_QWORD **)&v78);
        *((_QWORD *)&v78 + 1) = &v78;
        *(_QWORD *)&v78 = &v78;
        appended = FsLibAppendExtent(&v78, Lbn, v67);
        v73 = appended;
        if ( appended < 0 )
        {
          if ( !v5 || (v14 = *(unsigned int *)(v5 + 16), (v14 & 0x100000) == 0) )
          {
            if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x400000000LL) != 0 )
            {
              McTemplateU0q_EtwWriteTransfer(v14, &logsup_c7415, appended);
            }
          }
          v63 = 1;
          goto LABEL_149;
        }
      }
      v67 = 0LL;
      if ( !FsLibIsExtentListEmpty(&v77) )
      {
        v90 = 0LL;
        v88 = &v77;
        v89 = 0LL;
        FsLibGetNextExtent((__int64 **)&v88, &Lbn, &v67);
        if ( v89 && v90 < *(unsigned int *)(v89 + 16) )
        {
          *(_QWORD *)(v89 + 16 * (v90 + 2)) = 0LL;
        }
        if ( !FsLibIsExtentListEmpty(&v77) )
        {
          v21 = NtfsAddToMatchingDeallocatedClusters(v5, a2, (__int64 *)&v77, v10, 0, 16);
          v73 = v21;
          if ( v21 < 0 )
          {
            if ( !v5 || (v22 = *(unsigned int *)(v5 + 16), (v22 & 0x100000) == 0) )
            {
              if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x400000000LL) != 0 )
              {
                v23 = (const EVENT_DESCRIPTOR *)&logsup_c7474;
                goto LABEL_75;
              }
            }
            goto LABEL_76;
          }
        }
      }
      if ( FsLibIsExtentListEmpty(&v78) )
      {
        if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000000LL) != 0 )
        {
          McTemplateU0_EtwWriteTransfer(v24, &logsup_c7548);
        }
      }
      else
      {
        if ( (*(_DWORD *)(v10 + 56) & 0x20) == 0 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(a2 + 8792));
        }
        v21 = NtfsAddToMatchingDeallocatedClusters(v5, a2, (__int64 *)&v78, v10, 1, 32);
        v73 = v21;
        if ( v21 < 0 )
        {
          if ( !v5 || (v22 = *(unsigned int *)(v5 + 16), (v22 & 0x100000) == 0) )
          {
            if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x400000000LL) != 0 )
            {
              v23 = (const EVENT_DESCRIPTOR *)&logsup_c7525;
LABEL_75:
              McTemplateU0q_EtwWriteTransfer(v22, v23, v21);
            }
          }
LABEL_76:
          NtfsRemoveExtentFromClustersVerifiedForDangling(v22, a2, (__int64 *)v10, v16, v17);
          v63 = 1;
          goto LABEL_149;
        }
      }
      FsLibUninitializeExtentList((_QWORD **)&v78);
      v64 = 0;
      FsLibUninitializeExtentList((_QWORD **)&v77);
      v65 = 0;
      v14 = v67;
    }
    if ( (*(_DWORD *)(a2 + 5524) & 1) == 0
      || (v25 = KeAreAllApcsDisabled(), v14 = v67, v25)
      || (unsigned __int64)(v67 - 1) > 0xFFFFFFFE )
    {
LABEL_133:
      if ( v14 )
      {
        if ( v62 )
        {
          if ( !NtfsAddCachedRun(v5, a2, Lbn, v14, 2, 1) )
          {
            goto LABEL_146;
          }
        }
        else
        {
          NtfsSendUnusedClustersHint((_QWORD *)v5, Lbn, v14, Entry, v66);
        }
      }
      ++v70;
      goto LABEL_145;
    }
    v94 = 0LL;
    v26 = 4 * ((8 * (unsigned int)((unsigned __int64)v67 >> 3) + 39) >> 5);
    LODWORD(v91) = v26;
    LODWORD(v94) = *(_DWORD *)(a2 + 356);
    DWORD1(v94) = v67;
    *((_QWORD *)&v94 + 1) = Lbn;
    PoolWithTag = (int *)P;
    if ( P )
    {
      v28 = v79;
      if ( v79 >= v26 )
      {
LABEL_100:
        if ( !PoolWithTag )
        {
          goto LABEL_133;
        }
        v29 = v28;
        if ( v28 <= 4 )
        {
          v29 = 4LL;
        }
        memset(PoolWithTag, 0, v29);
        if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
        {
          LODWORD(SectorCount) = v67;
          McTemplateU0ppd_EtwWriteTransfer(v30, &logsup_c7649, a2, Lbn, SectorCount);
        }
        v32 = NtfsDeviceIoControl(v5, *(_DEVICE_OBJECT **)(a2 + 224), 0x564052u, 0, &v94, 0x10u, PoolWithTag, v26, 0LL);
        v73 = v32;
        if ( v32 >= 0 )
        {
          *(&BitMapHeader.SizeOfBitMap + 1) = 0;
          StartingIndex = 0;
          v33 = 0;
          v69 = 0;
          v34 = 0;
          v66[0] = 0;
          BitMapHeader.SizeOfBitMap = v67;
          BitMapHeader.Buffer = (PULONG)P;
          FirstRunClear = RtlFindFirstRunClear(&BitMapHeader, &StartingIndex);
          NextForwardRunClear = FirstRunClear;
          if ( !v5 || (v36 = *(unsigned int *)(v5 + 16), (v36 & 0x100000) == 0) )
          {
            if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
            {
              LODWORD(SectorCounta) = FirstRunClear;
              McTemplateU0ppd_EtwWriteTransfer(v36, &logsup_c7705, a2, Lbn + StartingIndex, SectorCounta);
            }
          }
          v38 = v67;
          v39 = StartingIndex;
          v40 = v62;
          while ( 1 )
          {
            if ( !NextForwardRunClear )
            {
LABEL_129:
              v14 = 0LL;
              v67 = 0LL;
              if ( v40 )
              {
                if ( !v33 )
                {
                  goto LABEL_133;
                }
              }
              else if ( !v34 )
              {
                goto LABEL_133;
              }
LABEL_147:
              if ( !v40 )
              {
                NtfsSendUnusedClustersHint((_QWORD *)v5, 0LL, 0, Entry, v66);
              }
LABEL_149:
              v42 = *(_QWORD *)(v10 + 8);
              if ( Entry[0] )
              {
                if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000LL) == 0)
                  && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
                {
                  McTemplateU0pp_EtwWriteTransfer(v14, &logsup_c7908, a2, Entry[0]);
                }
                NtfsFreeMarkUnusedContext(Entry[0]);
                Entry[0] = 0LL;
              }
              if ( v64 )
              {
                FsLibUninitializeExtentList((_QWORD **)&v78);
                v64 = 0;
              }
              if ( v65 )
              {
                FsLibUninitializeExtentList((_QWORD **)&v77);
                v65 = 0;
              }
              if ( v63 )
              {
                v83 = 0LL;
                v84 = 0LL;
                v75 = 0LL;
                v43 = 0;
                v71 = 0;
                do
                {
                  FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v10 + 16), v43, &v83, &v84, &v75);
                  if ( v83 == v84 )
                  {
                    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v10 + 16), v83, v75);
                    v8 = v75;
                    *(_QWORD *)(a2 + 312) -= v75;
                    *(_QWORD *)(v10 + 48) -= v8;
                    if ( (*(_DWORD *)(v10 + 56) & 0x20) != 0 )
                    {
                      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                      v44 = *(_QWORD *)(a2 + 328) - v75;
                      *(_QWORD *)(a2 + 328) = v44;
                      if ( v44 < *(_QWORD *)(a2 + 8312) )
                      {
                        *(_QWORD *)(a2 + 8312) = v44;
                      }
                      v45 = *(_QWORD *)(a2 + 304) - (v44 >> 8) - *(_QWORD *)(a2 + 6368) - v44;
                      if ( v45 <= 0 )
                      {
                        v45 = 0LL;
                      }
                      do
                      {
                        v46 = *(_QWORD *)(a2 + 8344);
                        v47 = v46;
                        if ( v45 < v46 )
                        {
                          v47 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v45, v46);
                        }
                      }
                      while ( v47 != v46 );
                      do
                      {
                        v48 = *(_QWORD *)(a2 + 8352);
                        v49 = v48;
                        if ( v45 > v48 )
                        {
                          v49 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v45, v48);
                        }
                      }
                      while ( v49 != v48 );
                      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                    }
                    v50 = --v70;
                    v43 = 1;
                    v71 = 1;
                  }
                  else
                  {
                    v71 = ++v43;
                    v50 = v70;
                  }
                }
                while ( v50 > 0 );
              }
              else
              {
                *(_QWORD *)(a2 + 312) -= *(_QWORD *)(v10 + 48);
                if ( (*(_DWORD *)(v10 + 56) & 0x20) != 0 )
                {
                  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                  v51 = *(_QWORD *)(a2 + 328) - *(_QWORD *)(v10 + 48);
                  *(_QWORD *)(a2 + 328) = v51;
                  if ( v51 < *(_QWORD *)(a2 + 8312) )
                  {
                    *(_QWORD *)(a2 + 8312) = v51;
                  }
                  v52 = *(_QWORD *)(a2 + 304) - *(_QWORD *)(a2 + 6368) - (v51 >> 8) - v51;
                  if ( v52 <= 0 )
                  {
                    v52 = 0LL;
                  }
                  do
                  {
                    v53 = *(_QWORD *)(a2 + 8344);
                    v54 = v53;
                    if ( v52 < v53 )
                    {
                      v54 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v52, v53);
                    }
                  }
                  while ( v54 != v53 );
                  do
                  {
                    v55 = *(_QWORD *)(a2 + 8352);
                    v56 = v55;
                    if ( v52 > v55 )
                    {
                      v56 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v52, v55);
                    }
                  }
                  while ( v56 != v55 );
                  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                }
                v57 = *(_QWORD *)v10;
                v58 = *(__int64 **)(v10 + 8);
                if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) != v10 || *v58 != v10 )
                {
                  __fastfail(3u);
                }
                *v58 = v57;
                *(_QWORD *)(v57 + 8) = v58;
                if ( v10 == a2 + 1624 || v10 == a2 + 1688 )
                {
                  *(_QWORD *)v10 = 0LL;
                  FsRtlResetBaseMcb((PBASE_MCB)(v10 + 16));
                }
                else
                {
                  FsRtlUninitializeBaseMcb((PBASE_MCB)(v10 + 16));
                  ExFreeToLookasideListEx(&NtfsDeallocatedClustersLookasideList, (PVOID)v10);
                }
              }
              v10 = v42;
              v82 = v42;
              goto LABEL_13;
            }
            v41 = NextForwardRunClear;
            if ( (unsigned int)v39 + NextForwardRunClear > v38 )
            {
              if ( (unsigned int)v39 >= v38 )
              {
                goto LABEL_129;
              }
              v41 = v38 - v39;
            }
            if ( !v40 )
            {
              break;
            }
            if ( !v33 )
            {
              v33 = NtfsAddCachedRun(v5, a2, Lbn + (unsigned int)v39, v41, 2, 1) == 0;
              v69 = v33;
              goto LABEL_121;
            }
LABEL_122:
            v39 = NextForwardRunClear + (unsigned int)v39;
            StartingIndex = v39;
            if ( (unsigned int)v39 >= v38 )
            {
              NextForwardRunClear = 0;
            }
            else
            {
              NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, v39, &StartingIndex);
              v38 = v67;
              v39 = StartingIndex;
              v40 = v62;
            }
            if ( v40 )
            {
              if ( v33 )
              {
                goto LABEL_129;
              }
            }
            else if ( v34 )
            {
              goto LABEL_129;
            }
          }
          NtfsSendUnusedClustersHint((_QWORD *)v5, Lbn + v39, v41, Entry, v66);
          v34 = v66[0];
LABEL_121:
          v40 = v62;
          LODWORD(v39) = StartingIndex;
          v38 = v67;
          goto LABEL_122;
        }
        if ( v32 != -1073741808
          && v32 != -1073741822
          && (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 1) != 0 )
        {
          McTemplateU0pd_EtwWriteTransfer(v31, &logsup_c7824, a2, v32);
        }
        *(_DWORD *)(a2 + 5524) &= ~1u;
        v14 = v67;
        goto LABEL_133;
      }
      if ( P != &v74 )
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
        v14 = v67;
      }
    }
    v28 = v26;
    v79 = v26;
    if ( v26 > 4 )
    {
      PoolWithTag = (int *)ExAllocatePoolWithTag(NonPagedPoolNx, v26, 'LFtN');
      P = PoolWithTag;
      v14 = v67;
      v28 = v79;
    }
    else
    {
      PoolWithTag = &v74;
      P = &v74;
    }
    goto LABEL_100;
  }
  if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
  {
    v12 = a2;
    v13 = (const EVENT_DESCRIPTOR *)&logsup_c7287;
LABEL_198:
    McTemplateU0p_EtwWriteTransfer(v8, v13, v12);
  }
LABEL_199:
  if ( !v63 )
  {
    NtfsGetDeallocatedClusters(v5, (__int64 *)a2, 1);
  }
LABEL_201:
  if ( (*(_DWORD *)(v5 + 16) & 0x200LL) != 0 && (*(_DWORD *)(a2 + 5524) & 6) == 2 )
  {
    NtfsPostSpecial(v5, *(_QWORD *)(v5 + 104), (__int64 (__fastcall *)(int))NtfsBackgroundBitmapScanWorker, 0LL, 32);
    *(_DWORD *)(a2 + 5524) |= 4u;
  }
  NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL), 0);
  if ( P )
  {
    a1 = &v74;
    if ( P != &v74 )
    {
      ExFreePoolWithTag(P, 0);
    }
  }
  if ( (*(_DWORD *)(v5 + 16) & 0x100000LL) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
  {
    v9 = (const EVENT_DESCRIPTOR *)&logsup_c8133;
    goto LABEL_214;
  }
}
