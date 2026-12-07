/*
 * XREFs of NtfsCommonRead
 * Callers:
 *     NtfsCommonReadCallout
 *     NtfsFsdRead
 *     NtfsFspDispatch
 * Callees:
 *     InternalNtfsUpdateFileTimestampsFromNonpagedFcb
 *     McTemplateU0p_EtwWriteTransfer
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingResourceSharedStarveExclusive
 *     NtfsAcquirePagingShared
 *     NtfsAcquireResourceShared
 *     NtfsAllocateDiskFullContext
 *     NtfsCacheCoherencyFlush
 *     NtfsCachedRead
 *     NtfsCleanupTransaction
 *     NtfsCreateInternalAttributeStream
 *     NtfsDetermineTransactionType
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFillIrpBuffer
 *     NtfsGetScbFileSizes
 *     NtfsHeatLogIo
 *     NtfsInitializeIoContext
 *     NtfsLockFsRtlHeader
 *     NtfsLockUserBuffer
 *     NtfsNonCachedIo
 *     NtfsNonCachedNonAlignedIo
 *     NtfsNonCachedResidentRead
 *     NtfsRaiseStatusInternal
 *     NtfsReleasePaging
 *     NtfsReserveClusters
 *     NtfsSetIoContextAsync
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnlockFsRtlHeader
 *     NtfsUpdateFileTimestampsForAccess
 *     NtfsUpdateScbFromAttribute
 *     NtfsVolumeDasdIo
 *     TxfDereferenceTxfVscb
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept
 *     TxfReadVersion
 */

__int64 __fastcall NtfsCommonRead(_BYTE *a1, _IRP *a2, _OWORD *a3)
{
  _IRP *v4; // r15
  int v6; // r12d
  _FILE_OBJECT *FileObject; // r8
  unsigned __int64 FsContext; // rbx
  __int64 FsContext2; // rdi
  __int64 v10; // rdx
  __int64 v11; // r9
  int v12; // eax
  __int64 v13; // rcx
  ULONG Flags; // esi
  int v15; // edx
  char v16; // r14
  int v17; // esi
  __int64 v18; // r11
  __int64 v19; // r10
  signed __int64 v20; // rdx
  _DWORD *v21; // r11
  __int64 v22; // rax
  _OWORD *v23; // rdx
  _QWORD *v24; // r13
  __int64 v25; // rcx
  __int64 v26; // r11
  unsigned int v27; // r9d
  char v28; // r8
  int v29; // r10d
  __int64 v30; // rdi
  _QWORD *v31; // rdx
  unsigned int v32; // r8d
  PIRP TopLevelIrp; // rax
  char v34; // r14
  PVOID v35; // rsi
  signed int v36; // edi
  PVOID v37; // rdi
  char v38; // di
  _QWORD *v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r13
  __int64 v42; // rsi
  __int64 v43; // rcx
  _QWORD *v44; // rdi
  ULONG v45; // edx
  unsigned __int8 v46; // r13
  __int64 v47; // rcx
  int v48; // ecx
  unsigned int v49; // edi
  __int64 v50; // rsi
  _BYTE *v51; // rcx
  bool v52; // zf
  int v53; // eax
  int Status; // edi
  char v55; // al
  ULONG v56; // edx
  PVOID v57; // r13
  _DWORD *v58; // rcx
  unsigned int v59; // eax
  int v60; // edx
  _IO_STACK_LOCATION *v61; // rcx
  __int64 v62; // rcx
  PIRP v63; // rax
  __int64 v64; // rax
  _ERESOURCE *v65; // rcx
  unsigned __int32 v66; // eax
  FILE_LOCK *v67; // rcx
  char v68; // r14
  bool v69; // r13
  bool v70; // di
  BOOLEAN v71; // si
  __int64 v72; // rax
  char *v73; // r9
  unsigned __int8 v74; // al
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rax
  char v78; // al
  _BYTE *v79; // rdi
  unsigned __int8 v80; // si
  __int64 v81; // rax
  unsigned int v82; // eax
  char v83; // di
  ULONG_PTR Information; // rcx
  LARGE_INTEGER v85; // rdx
  int v86; // eax
  __int64 v87; // rax
  __int64 v88; // rax
  __int64 v89; // rdx
  char v90; // dl
  IO_PRIORITY_HINT IoPriorityHint; // eax
  signed int v92; // eax
  int v93; // edi
  PVOID v94; // r14
  PVOID v95; // r14
  PVOID v96; // r14
  _ERESOURCE *v97; // rcx
  __int64 v98; // rax
  ULONG v99; // eax
  _ERESOURCE *v100; // rcx
  unsigned int v101; // esi
  unsigned int v102; // esi
  unsigned int v103; // edi
  __int64 v104; // r8
  unsigned int v105; // r9d
  PVOID v106; // rsi
  _ERESOURCE *v107; // rcx
  unsigned int v108; // esi
  __int64 v109; // rdi
  int v110; // eax
  int v111; // eax
  NTSTATUS v112; // eax
  volatile signed __int32 *v113; // rcx
  bool v114; // sf
  unsigned int v116; // r8d
  LARGE_INTEGER PerformanceCounter; // rax
  char v118; // al
  int v119; // edx
  _ERESOURCE *v120; // rcx
  unsigned int v121; // r8d
  unsigned __int8 v122; // al
  PVOID v123; // r14
  __int64 v124; // rax
  __int64 v125; // rdx
  unsigned int v126; // eax
  int v127; // esi
  __int64 v128; // rax
  int v129; // ebx
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-128h]
  ULONG64 BytesRead; // [rsp+28h] [rbp-120h]
  unsigned int v132; // [rsp+30h] [rbp-118h]
  int v133; // [rsp+40h] [rbp-108h] BYREF
  PVOID Context; // [rsp+48h] [rbp-100h]
  unsigned int v135; // [rsp+50h] [rbp-F8h]
  unsigned int v136; // [rsp+54h] [rbp-F4h]
  unsigned int v137; // [rsp+58h] [rbp-F0h]
  char v138; // [rsp+5Ch] [rbp-ECh]
  int v139; // [rsp+60h] [rbp-E8h]
  __int64 v140; // [rsp+68h] [rbp-E0h] BYREF
  __int64 v141; // [rsp+70h] [rbp-D8h]
  ULONG64 v142; // [rsp+78h] [rbp-D0h]
  int v143; // [rsp+80h] [rbp-C8h]
  int v144; // [rsp+84h] [rbp-C4h]
  __int64 v145; // [rsp+88h] [rbp-C0h]
  _QWORD *v146; // [rsp+90h] [rbp-B8h] BYREF
  char v147; // [rsp+98h] [rbp-B0h]
  int v148; // [rsp+9Ch] [rbp-ACh]
  __int64 v149; // [rsp+A0h] [rbp-A8h]
  unsigned int v150; // [rsp+A8h] [rbp-A0h]
  __int64 v151; // [rsp+B0h] [rbp-98h]
  _FILE_OBJECT *v152; // [rsp+B8h] [rbp-90h]
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+C0h] [rbp-88h]
  __int64 v154; // [rsp+C8h] [rbp-80h]
  __int64 v155; // [rsp+D0h] [rbp-78h]
  _DWORD *v156; // [rsp+D8h] [rbp-70h]
  unsigned __int64 v157; // [rsp+E0h] [rbp-68h]
  int v158; // [rsp+E8h] [rbp-60h]
  ULONG64 v159; // [rsp+F0h] [rbp-58h]
  _DWORD *v160; // [rsp+F8h] [rbp-50h]
  __int128 v161; // [rsp+100h] [rbp-48h] BYREF
  __int64 v162; // [rsp+110h] [rbp-38h]
  char v163; // [rsp+158h] [rbp+10h]
  __int64 v164; // [rsp+168h] [rbp+20h] BYREF

  v4 = a2;
  Context = a1;
  v6 = 0;
  v146 = 0LL;
  v161 = 0LL;
  v162 = 0LL;
  v133 = 0;
  if ( IoIrpHasFsTrackOffsetExtensionType(a2) )
  {
    IoClearFsTrackOffsetState(v4);
  }
  CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  v152 = FileObject;
  FsContext = (unsigned __int64)FileObject->FsContext;
  v157 = FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)FileObject->FsContext2;
    v141 = FsContext2;
    v10 = *(_QWORD *)(FsContext + 192);
    v149 = v10;
    v11 = *(_QWORD *)(FsContext + 184);
    v151 = v11;
    v12 = *(_DWORD *)(v10 + 4);
    if ( (v12 & 1) == 0 && (!FsContext2 || *(_BYTE *)(FsContext2 + 88) != 4 || (v12 & 2) == 0) )
    {
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 0LL);
    }
    if ( FsContext2 )
    {
      v13 = *(unsigned __int8 *)(FsContext2 + 88);
    }
    else
    {
      v13 = 5LL;
    }
  }
  else
  {
    v10 = 0LL;
    v149 = 0LL;
    FsContext2 = 0LL;
    v141 = 0LL;
    v11 = 0LL;
    v151 = 0LL;
    v13 = 1LL;
  }
  v143 = v13;
  if ( (*(_DWORD *)(FsContext + 512) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000008, 0x1C00C9u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)v4, -1073741816, v4 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x1C041Au);
    }
    return 3221225480LL;
  }
  else
  {
    if ( (*(_DWORD *)(v10 + 4) & 1) == 0 && (_DWORD)v13 != 4 )
    {
      Status = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000026E, 0x1C00C9u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)v4, -1073741202, v4 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return (unsigned int)Status;
      }
      v116 = 1836071;
      goto LABEL_458;
    }
    v163 = a1[12] & 1;
    Flags = v4->Flags;
    v15 = Flags & 2;
    v137 = v15;
    v16 = v15 != 0;
    v17 = Flags & 1;
    v136 = v17;
    v144 = FileObject->Flags & 2;
    if ( (_BYTE)v17 && (*(_DWORD *)(FsContext + 200) & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000810, 0x1C00C9u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v4, -1073739760, v4 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000810, 0x1C043Eu);
      }
      return 3221227536LL;
    }
    if ( FsContext2 && (*(_DWORD *)(FsContext2 + 4) & 0x2000) != 0 && !v15 )
    {
      Status = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1C00C9u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v4, -1073741811, v4 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return (unsigned int)Status;
      }
      v116 = 1836106;
      goto LABEL_458;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(FsContext + 192) + 24LL) & 0x40000) != 0 )
    {
      LOBYTE(v13) = (*(_DWORD *)(*(_QWORD *)(FsContext + 184) + 4LL) & 0x100) == 0;
      if ( ((unsigned __int8)v13 & ((*(_BYTE *)(FsContext + 512) & 0x20) == 0)) != 0 )
      {
        v13 = 49407LL;
        if ( ((*(_WORD *)(FsContext + 460) & 0xC0FF) != 0 || (*(_DWORD *)(FsContext + 200) & 8) != 0)
          && *(_DWORD *)(FsContext + 256) == 128
          && !*(_DWORD *)(FsContext + 448) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000049A, 0x1C0468u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v4, -1073740646, v4 != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return 3221226650LL;
          }
          v121 = 1836137;
LABEL_566:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, v121);
          return 3221226650LL;
        }
      }
    }
    if ( (*(_DWORD *)(FsContext + 200) & 0x20000) != 0 )
    {
      if ( v15 )
      {
        if ( (*((_DWORD *)Context + 4) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 8) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v13, &read_c1165, FsContext);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000049A, 0x1C0493u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v4, -1073740646, v4 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return 3221226650LL;
        }
        v121 = 1836180;
        goto LABEL_566;
      }
      v122 = v17;
      if ( (_BYTE)v17 )
      {
        v122 = 0;
      }
      LOBYTE(v17) = v122;
      v136 = v122;
    }
    InternalNtfsUpdateFileTimestampsFromNonpagedFcb(v11, 0LL, 1);
    v19 = *(_QWORD *)(v18 + 24);
    v140 = v19;
    v20 = *(unsigned int *)(v18 + 8);
    v142 = v20;
    if ( (_BYTE)v17
      && (((*(_DWORD *)(v149 + 364) - 1) & (unsigned int)v19) != 0
       || ((*(_DWORD *)(v149 + 364) - 1) & (unsigned int)v20) != 0) )
    {
      BYTE1(v133) = 4;
    }
    v21 = Context;
    if ( FsContext2 && (*(_DWORD *)(FsContext2 + 8) & 0x80u) != 0 )
    {
      *((_QWORD *)Context + 2) |= 0x40uLL;
      v21[115] = *(_DWORD *)(FsContext2 + 120);
      v19 = v140;
    }
    if ( 0x7FFFFFFFFFFFFFFFLL - v19 < v20 )
    {
      Status = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)v21, 0xC000000D, 0x1C00C9u);
        v21 = Context;
      }
      NtfsExtendedCompleteRequestInternal((__int64)v21, (__int64)v4, -1073741811, v4 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return (unsigned int)Status;
      }
      v116 = 1836258;
LABEL_458:
      NtfsStatusTraceAndDebugInternal(0LL, Status, v116);
      return (unsigned int)Status;
    }
    v145 = v20 + v19;
    v135 = v20;
    if ( !(_DWORD)v20 )
    {
      *((_QWORD *)v21 + 62) = 17LL;
      NtfsExtendedCompleteRequestInternal((__int64)v21, (__int64)v4, 0, v4 != 0LL, 1);
      return 0LL;
    }
    if ( !v163
      && v137
      && ((v119 = *(_DWORD *)(FsContext + 200), (*(_BYTE *)(FsContext + 512) & 8) != 0 || (v119 & 0x20000) != 0)
       || *(_DWORD *)(FsContext + 452)
       || *(_QWORD *)(FsContext + 504) && v119 >= 0
       || (*(_DWORD *)(*((_QWORD *)v21 + 18) + 12LL) & 0x40) != 0)
      || (*(_DWORD *)(FsContext + 200) & 0x20) == 0 )
    {
      v163 = 1;
      v21[3] |= 1u;
    }
    v22 = *(_QWORD *)(FsContext + 528);
    if ( v22 && *(_DWORD *)(v22 + 4) == 128 )
    {
      Status = NtfsDetermineTransactionType(
                 (__int64)v21,
                 (__int64)v152,
                 FsContext,
                 FsContext2,
                 v16,
                 (__int64 *)&v146,
                 &v133);
      if ( Status < 0 )
      {
        if ( !NtfsStatusDebugFlags
          || (unsigned int)Status >= 0xFFFFFFED
          || Status == -1073741802
          || Status == -1073741807
          || (unsigned int)(Status + 2147483643) <= 1 )
        {
          v123 = Context;
        }
        else
        {
          v123 = Context;
          if ( Status != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)Context, Status, 0x1C00C9u);
          }
        }
        NtfsExtendedCompleteRequestInternal((__int64)v123, (__int64)v4, Status, v4 != 0LL, Status >= 0);
        return (unsigned int)Status;
      }
      FsContext2 = v141;
    }
    v23 = a3;
    v24 = Context;
    NtfsInitializeIoContext((__int64)Context, v23, v16);
    v156 = (_DWORD *)v24[26];
    v160 = v156;
    v26 = v149;
    if ( *(_BYTE *)(v149 + 10496) )
    {
      PerformanceCounter = (LARGE_INTEGER)v24[62];
      if ( PerformanceCounter.QuadPart <= 23 )
      {
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v26 = v149;
      }
      *(LARGE_INTEGER *)(v24[26] + 80LL) = PerformanceCounter;
      LODWORD(v164) = 0;
      v27 = v137;
      if ( v137 || (_BYTE)v17 )
      {
        v118 = 0;
      }
      else
      {
        v118 = 2;
      }
      v28 = v163;
      BYTE3(v164) = v163 | v118 | (4 * (v16 | 4));
      v25 = v24[26];
      *(_DWORD *)v25 |= v164;
    }
    else
    {
      v27 = v137;
      v28 = v163;
    }
    v29 = v143;
    if ( v143 != 4 )
    {
      v30 = v151;
      if ( v27 )
      {
        v31 = (_QWORD *)(*(_QWORD *)(v26 + 808) + 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors));
        v32 = v142;
        v25 = (unsigned int)v142;
        if ( (*(_DWORD *)(v151 + 4) & 0x100) != 0 )
        {
          if ( FsContext == *(_QWORD *)(v26 + 64) )
          {
            ++v31[52];
            v31[53] += v25;
          }
          else
          {
            ++v31[7];
            v31[8] += v25;
          }
          if ( FsContext == *(_QWORD *)(v26 + 48) )
          {
            ++v31[14];
            v31[15] += v32;
          }
          else if ( FsContext == *(_QWORD *)(v26 + 32) )
          {
            ++v31[28];
            v31[29] += v32;
          }
          else if ( FsContext == *(_QWORD *)(v26 + 72) )
          {
            ++v31[32];
            v31[33] += v32;
          }
          else if ( FsContext == *(_QWORD *)(v26 + 208) )
          {
            ++v31[40];
            v31[41] += v32;
          }
        }
        else if ( *(_DWORD *)(FsContext + 256) == 128 )
        {
          ++v31[1];
          v31[2] += v25;
        }
        else
        {
          ++v31[48];
          v31[49] += v25;
        }
      }
      else if ( (_BYTE)v17 )
      {
        goto LABEL_29;
      }
      *(_DWORD *)(FsContext + 224) = 0;
LABEL_29:
      if ( (_BYTE)v17 && *(_DWORD *)(v30 + 8) <= 3u )
      {
        if ( v24 == (_QWORD *)v24[18] )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)v24, 0xC0000010, 0x1C07F9u);
          }
          NtfsRaiseStatusInternal((__int64)v24, -1073741808, 0, 0, 1837049LL);
        }
        v34 = v133;
        goto LABEL_41;
      }
      TopLevelIrp = IoGetTopLevelIrp();
      if ( HIBYTE(TopLevelIrp->Type)
        && (HIDWORD(TopLevelIrp->AssociatedIrp.MasterIrp->ThreadListEntry.Flink->Flink) & 0x200) == 0 )
      {
        LOBYTE(TopLevelIrp->Type) = 0;
      }
      if ( v137 )
      {
        if ( !*(_QWORD *)(FsContext + 16)
          || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(FsContext + 184) + 112LL)) )
        {
          if ( *(_DWORD *)(FsContext + 516) == 3 && *(_DWORD *)(FsContext + 256) == 128 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((__int64)v24, 0xC00004A3, 0x1C07CBu);
            }
            NtfsRaiseStatusInternal((__int64)v24, -1073740637, 0, 0, 1837003LL);
          }
          v34 = v133;
          goto LABEL_35;
        }
        v62 = *(unsigned int *)(*(_QWORD *)(FsContext + 184) + 4LL);
        if ( (v62 & 0x100) != 0 )
        {
          if ( !NtfsAcquireResourceShared(v62, FsContext, 1u) )
          {
            NtfsRaiseStatusInternal((__int64)v24, -1073741608, 0, 0, 1836966LL);
          }
          v34 = v133 | 0x10;
        }
        else
        {
          if ( IoGetTopLevelIrp()->AssociatedIrp.MasterIrp == (_IRP *)7 )
          {
            if ( !NtfsAcquirePagingResourceSharedStarveExclusive((__int64)v24, FsContext, 1u) )
            {
              NtfsRaiseStatusInternal((__int64)v24, -1073741608, 0, 0, 1836944LL);
            }
          }
          else
          {
            if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(FsContext + 184) + 104LL) + 64LL)) )
            {
              v34 = v133;
LABEL_95:
              if ( *(_DWORD *)(FsContext + 516) == 3 && *(_DWORD *)(FsContext + 256) == 128 )
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal((__int64)v24, 0xC00004A3, 0x1C07B2u);
                }
                NtfsRaiseStatusInternal((__int64)v24, -1073740637, 0, 0, 1836978LL);
              }
              goto LABEL_35;
            }
            if ( !NtfsAcquirePagingShared((__int64)v24, FsContext, 1u, 0LL) )
            {
              NtfsRaiseStatusInternal((__int64)v24, -1073741608, 0, 0, 1836957LL);
            }
          }
          v34 = v133 | 1;
        }
        LOBYTE(v133) = v34;
        goto LABEL_95;
      }
      v148 = 0;
      v68 = 0;
      LOBYTE(v164) = 0;
      v69 = *(_BYTE *)(FsContext + 460) || (v133 & 0x200) != 0;
      v70 = !(_BYTE)v17 || v69;
      v71 = v163 || !v144 && (_BYTE)v17 && IoGetIoPriorityHint(v4) < IoPriorityNormal;
      if ( (*((_DWORD *)Context + 3) & 0x100) != 0
        || v70 && !*(_QWORD *)(*(_QWORD *)(FsContext + 288) + 24LL)
        || (_BYTE)v136 && *(_QWORD *)(*(_QWORD *)(FsContext + 288) + 16LL) && !*(_DWORD *)(FsContext + 544)
        || (v72 = *(_QWORD *)(FsContext + 528)) != 0 && (*(_DWORD *)(v72 + 24) & 0x1000) != 0
        || ((_BYTE)v136 && v69 || v146) && !*(_QWORD *)(FsContext + 280) )
      {
        v75 = NtfsAcquirePagingResourceExclusive((__int64)Context, FsContext, v71);
        v78 = v133 | 4;
        LOBYTE(v133) = v133 | 4;
        v79 = Context;
      }
      else
      {
        if ( !(_BYTE)v136
          || v69
          || _bittest16((const signed __int16 *)(FsContext + 460), 0xEu)
          || (IoPriorityHint = IoGetIoPriorityHint(v4), v73 = (char *)&v164, IoPriorityHint < IoPriorityNormal) )
        {
          v73 = 0LL;
        }
        v74 = NtfsAcquirePagingShared((__int64)Context, FsContext, v71, v73);
        v75 = v74;
        v148 = v74;
        if ( !v74
          || (!v70 || (v76 = *(_QWORD *)(*(_QWORD *)(FsContext + 288) + 24LL)) != 0)
          && ((v76 = v136, !(_BYTE)v136)
           || !*(_QWORD *)(*(_QWORD *)(FsContext + 288) + 16LL)
           || *(_DWORD *)(FsContext + 544))
          && ((v77 = *(_QWORD *)(FsContext + 528)) == 0 || (*(_DWORD *)(v77 + 24) & 0x1000) == 0)
          && ((!(_BYTE)v136 || !v69) && !v146 || *(_QWORD *)(FsContext + 280)) )
        {
          v78 = v133;
          v68 = v164;
          v79 = Context;
          goto LABEL_159;
        }
        NtfsReleasePaging(v76, v156, FsContext, v164);
        LOBYTE(v164) = 0;
        v79 = Context;
        v75 = NtfsAcquirePagingResourceExclusive((__int64)Context, FsContext, v71);
        v78 = v133 | 4;
        LOBYTE(v133) = v133 | 4;
      }
      v148 = v75;
LABEL_159:
      if ( !(_DWORD)v75 )
      {
        NtfsRaiseStatusInternal((__int64)v79, -1073741608, 0, 0, 1836702LL);
      }
      v34 = v78 & 0xFC | 1 | (2 * (v68 & 1));
      LOBYTE(v133) = v34;
      if ( *(_DWORD *)(FsContext + 516) == 3 && *(_DWORD *)(FsContext + 256) == 128 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)v79, 0xC00004A3, 0x1C06AAu);
        }
        NtfsRaiseStatusInternal((__int64)v79, -1073740637, 0, 0, 1836714LL);
      }
      if ( (unsigned __int8)*(_WORD *)(FsContext + 460) && (v79[16] & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)v79, 0xC000047B, 0x1C06B9u);
        }
        NtfsRaiseStatusInternal((__int64)v79, -1073740677, 0, 0, 1836729LL);
      }
      v80 = v136;
      if ( (_BYTE)v136
        && *(_QWORD *)(*(_QWORD *)(FsContext + 288) + 16LL)
        && !*(_DWORD *)(FsContext + 544)
        && !(unsigned __int8)*(_WORD *)(FsContext + 460) )
      {
        v92 = NtfsCacheCoherencyFlush(
                (__int64)v79,
                v75,
                FsContext,
                v140,
                (unsigned int)v142,
                0,
                *(_DWORD *)(FsContext + 220) == 0);
        v93 = v92;
        v139 = v92;
        if ( v92 < 0 )
        {
          if ( !NtfsStatusDebugFlags
            || (unsigned int)v92 >= 0xFFFFFFED
            || v92 == -1073741802
            || v92 == -1073741807
            || (unsigned int)(v92 + 2147483643) <= 1
            || v92 == -1073741608 )
          {
            v94 = Context;
          }
          else
          {
            v94 = Context;
            NtfsStatusTraceAndDebugInternal((__int64)Context, v92, 0x1C06DBu);
          }
          NtfsRaiseStatusInternal((__int64)v94, v93, 0, 0, 1836763LL);
        }
        v79 = Context;
      }
      v81 = *(_QWORD *)(FsContext + 528);
      if ( v81 && (*(_DWORD *)(v81 + 24) & 0x1000) != 0 )
      {
        TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept((__int64)v79, FsContext, v80);
      }
      if ( v141 && (*(_DWORD *)(v141 + 4) & 0x8000) != 0 )
      {
        v95 = Context;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000128, 0x1C0706u);
        }
        NtfsRaiseStatusInternal((__int64)v95, -1073741528, 0, 0, 1836806LL);
      }
      if ( (*(_DWORD *)(FsContext + 512) & 0x1000000) != 0 )
      {
        v96 = Context;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000008, 0x1C070Eu);
        }
        NtfsRaiseStatusInternal((__int64)v96, -1073741816, 0, 0, 1836814LL);
      }
      if ( v80 )
      {
        v82 = *(unsigned __int8 *)(FsContext + 460);
        v83 = BYTE1(v133);
        if ( (_BYTE)v82 || (v133 & 0x200) != 0 )
        {
          LOBYTE(v82) = 0;
          v136 = v82;
          v147 = 0;
          v35 = Context;
          *(_BYTE *)(*((_QWORD *)Context + 26) + 3LL) |= 2u;
          if ( !*(_QWORD *)(FsContext + 280) )
          {
            NtfsLockFsRtlHeader((__int64)v35, FsContext);
            NtfsCreateInternalAttributeStream((__int64)v35, FsContext, 0, 0, 0LL, 0LL);
            NtfsUnlockFsRtlHeader((__int64)v35, FsContext);
          }
          if ( (v83 & 1) == 0 && (v83 & 2) == 0 )
          {
            v152 = *(_FILE_OBJECT **)(FsContext + 280);
          }
LABEL_36:
          v25 = *(unsigned int *)(FsContext + 512);
          if ( (v25 & 0x10000) != 0 )
          {
            v36 = -1073741202;
          }
          else
          {
            v36 = (v25 & 0x1000000) != 0 ? 0xC0000008 : 0;
          }
          v139 = v36;
          if ( (v25 & 0x40) != 0 )
          {
            v36 = -1073741533;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x1C07E3u);
            }
            v139 = -1073741533;
          }
          else if ( v36 >= 0 )
          {
            v27 = v137;
            v29 = v143;
LABEL_41:
            if ( (*(_DWORD *)(FsContext + 200) & 0x20) != 0 )
            {
              v37 = Context;
            }
            else
            {
              if ( (v34 & 0x10) == 0 )
              {
                NtfsAcquireResourceShared(v25, FsContext, 1u);
                v34 |= 0x18u;
                LOBYTE(v133) = v34;
              }
              v37 = Context;
              NtfsUpdateScbFromAttribute((__int64)Context, FsContext, 0LL);
              if ( (v34 & 8) != 0 )
              {
                if ( *(_WORD *)FsContext == 1794 )
                {
                  v97 = (_ERESOURCE *)(*(_QWORD *)(FsContext + 104) + 64LL);
                }
                else
                {
                  v97 = *(_ERESOURCE **)(FsContext + 8);
                }
                ExReleaseResourceLite(v97);
                v34 &= 0xE7u;
                LOBYTE(v133) = v34;
              }
              v29 = v143;
              v27 = v137;
            }
            if ( *(_DWORD *)(FsContext + 256) == 128
              && (unsigned __int8)*(_WORD *)(FsContext + 460)
              && (unsigned __int8)*(_WORD *)(FsContext + 460) != 1 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((__int64)v37, 0xC00000BB, 0x1C0817u);
              }
              NtfsRaiseStatusInternal((__int64)v37, -1073741637, 0, 0, 1837079LL);
            }
            if ( v29 == 2 && !v27 )
            {
              if ( (v133 & 0x100) == 0 )
              {
                v66 = FsRtlCheckOplock((POPLOCK)(FsContext + 88), v4, v37, NtfsOplockComplete, NtfsPrePostIrp);
                Status = v66;
                v139 = v66;
                if ( v66 )
                {
                  v4 = 0LL;
                  Context = 0LL;
                  if ( !NtfsStatusDebugFlags
                    || ((v66 - 294) & 0xFFFFFFFA) == 0 && v66 != 295
                    || v66 >= 0xFFFFFFED
                    || v66 == -1073741608
                    || v66 == -1073741802
                    || v66 == -1073741807
                    || v66 + 2147483643 <= 1
                    || v66 == 259 )
                  {
                    v46 = v136;
                    v55 = BYTE1(v133);
                    v50 = v141;
                  }
                  else
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, v66, 0x1C0834u);
                    v46 = v136;
                    v55 = BYTE1(v133);
                    v50 = v141;
                  }
                  goto LABEL_77;
                }
                if ( !*(_BYTE *)(FsContext + 5) )
                {
                  if ( (*(_DWORD *)(*(_QWORD *)(FsContext + 192) + 4LL) & 0x4000005) == 1
                    && *(_WORD *)FsContext == 1797
                    && FsRtlOplockIsFastIoPossible((POPLOCK)(FsContext + 88)) )
                  {
                    if ( *(_DWORD *)(FsContext + 452)
                      || (v88 = *(_QWORD *)(FsContext + 584)) != 0 && *(_BYTE *)(v88 + 16)
                      || (v89 = *(_QWORD *)(FsContext + 192),
                          (*(_DWORD *)(v89 + 4) & 0x2000000) != 0 || (*(_DWORD *)(FsContext + 512) & 0x4000000) != 0)
                      || *(_QWORD *)(FsContext + 528)
                      || (v86 = 1, *(_QWORD *)(v89 + 40)) )
                    {
                      v86 = 2;
                    }
                  }
                  else
                  {
                    v86 = 0;
                  }
                  v143 = v86;
                  *(_BYTE *)(FsContext + 5) = v86;
                }
                v27 = v137;
              }
              if ( !v27 )
              {
                v67 = *(FILE_LOCK **)(FsContext + 584);
                if ( v67 )
                {
                  if ( !FsRtlCheckLockForReadAccess(v67, v4) )
                  {
                    Status = -1073741740;
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x1C0849u);
                    }
                    v139 = -1073741740;
                    v46 = v136;
                    goto LABEL_134;
                  }
                }
              }
            }
            v38 = BYTE1(v133) & 1;
            if ( ((v133 & 0x100) != 0 || (v133 & 0x200) != 0) && !v163 )
            {
              v163 = 1;
              v138 = 1;
              v39 = Context;
              *((_DWORD *)Context + 3) |= 1u;
              *(_BYTE *)(v39[26] + 3LL) |= 1u;
            }
            else
            {
              v39 = Context;
            }
            if ( (*(_DWORD *)(FsContext + 512) & 0x10000000) != 0 )
            {
              *((_DWORD *)v39 + 3) |= 0x10000000u;
              NtfsLockUserBuffer((__int64)v39, v4, IoWriteAccess, v142);
            }
            if ( v38 )
            {
              FsRtlAcquireHeaderMutex(FsContext + 120, FsContext + 160);
              v98 = v146[33];
              v41 = *(_QWORD *)(v98 + 8);
              v154 = v41;
              v164 = *(_QWORD *)(v98 + 16);
              v155 = v164;
              FsRtlReleaseHeaderMutex(FsContext + 120, FsContext + 160);
              v42 = v164;
            }
            else
            {
              NtfsGetScbFileSizes(FsContext, &v161, 0);
              v41 = *((_QWORD *)&v161 + 1);
              v154 = *((_QWORD *)&v161 + 1);
              v42 = v162;
              v155 = v162;
            }
            v43 = v137;
            if ( v137 )
            {
              if ( *(_DWORD *)(FsContext + 256) == 128
                && *(_BYTE *)(FsContext + 460)
                && (*(_DWORD *)(FsContext + 200) & 8) == 0
                && (v133 & 0x100) == 0 )
              {
                v41 = -*(_DWORD *)(FsContext + 452) & (unsigned __int64)(*(_DWORD *)(FsContext + 452) - 1 + v41);
                v154 = v41;
              }
              if ( (*(_DWORD *)(FsContext + 512) & 1) != 0 )
              {
                v140 += *(_QWORD *)(v149 + 1952);
                v145 = v140 + (unsigned int)v142;
                v159 = v145;
              }
              v63 = IoGetTopLevelIrp();
              v44 = Context;
              v43 = v137;
              if ( v63->AssociatedIrp.MasterIrp == (_IRP *)2 )
              {
                *((_DWORD *)Context + 3) |= 0x800u;
              }
            }
            else
            {
              v44 = Context;
            }
            if ( v140 >= v41 )
            {
              *(_QWORD *)(v44[26] + 80LL) = 18LL;
              Status = -1073741807;
              v139 = -1073741807;
              v46 = v136;
            }
            else
            {
              v40 = v145;
              if ( v145 > v41 )
              {
                v87 = *(_QWORD *)(FsContext + 528);
                if ( v87 && (*(_DWORD *)(v87 + 24) & 0x40) != 0 && (_DWORD)v43 )
                {
                  NtfsFillIrpBuffer((__int64)v44, (__int64)v4, v145 - v41, v41 - v140, 0);
                }
                v43 = v140;
                v45 = v41 - v140;
                v142 = (unsigned int)(v41 - v140);
                v150 = v41 - v140;
                v40 = v140 + v142;
                v145 = v140 + v142;
                v159 = v140 + v142;
                v135 = v41 - v140;
                v158 = v41 - v140;
              }
              else
              {
                v45 = v142;
              }
              if ( ((*(_DWORD *)(FsContext + 200) & 8) != 0 || (*(_DWORD *)(FsContext + 512) & 0x4000) != 0)
                && (_BYTE)v136 )
              {
                if ( (v34 & 0x10) == 0 )
                {
                  NtfsAcquireResourceShared(v43, FsContext, 1u);
                  v34 |= 0x18u;
                  LOBYTE(v133) = v34;
                  v45 = v142;
                  v40 = v145;
                }
                if ( (*(_DWORD *)(FsContext + 200) & 8) != 0 )
                {
                  v55 = BYTE1(v133);
                  if ( (v133 & 0x100) == 0 || *(_QWORD *)(FsContext + 32) >= v41 )
                  {
                    *(_QWORD *)(v44[26] + 80LL) = 15LL;
                    v99 = v45;
                    if ( v45 >= *(_QWORD *)(FsContext + 32) - v140 )
                    {
                      v99 = *(_DWORD *)(FsContext + 32) - v140;
                    }
                    LODWORD(PostIrpRoutine) = v99;
                    NtfsNonCachedResidentRead((__int64)v44, (__int64)v4, FsContext, v140, (size_t)PostIrpRoutine);
                    v55 = BYTE1(v133);
                  }
                  Status = 0;
                  v139 = 0;
                  v46 = v136;
                  goto LABEL_135;
                }
                if ( (v34 & 8) != 0 )
                {
                  if ( *(_WORD *)FsContext == 1794 )
                  {
                    v100 = (_ERESOURCE *)(*(_QWORD *)(FsContext + 104) + 64LL);
                  }
                  else
                  {
                    v100 = *(_ERESOURCE **)(FsContext + 8);
                  }
                  ExReleaseResourceLite(v100);
                  v34 &= 0xE7u;
                  LOBYTE(v133) = v34;
                  v45 = v142;
                  v40 = v145;
                }
              }
              v46 = v136;
              if ( !(_BYTE)v136 )
              {
                Status = NtfsCachedRead((__int64)v44, v152, v4, FsContext, (LARGE_INTEGER)v140, v45, &v133, v146);
                v139 = Status;
                v34 = v133;
                if ( Status == 259 )
                {
                  v4 = 0LL;
                  Context = 0LL;
                }
                goto LABEL_134;
              }
              v47 = BYTE1(v133);
              if ( (v133 & 0x100) == 0 && (*(_BYTE *)(FsContext + 4) & 0x20) != 0 && *(_BYTE *)(FsContext + 460) )
              {
                if ( !NtfsReserveClusters((__int64)v44, FsContext, v140, v45, 0) )
                {
                  NtfsAllocateDiskFullContext((__int64)v44, (unsigned int)v142, 0x27B001C0972LL);
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal((__int64)v44, 0xC000007F, 0x1C0973u);
                  }
                  NtfsRaiseStatusInternal((__int64)v44, -1073741697, 0, 0, 1837427LL);
                }
                v47 = BYTE1(v133);
                v40 = v145;
              }
              if ( *(_QWORD *)(FsContext + 504)
                && *(int *)(FsContext + 200) >= 0
                && !v163
                && qword_140099940
                && *(_DWORD *)(FsContext + 256) == 128 )
              {
                v163 = 1;
                v138 = 1;
                *((_DWORD *)v44 + 3) |= 1u;
                *(_BYTE *)(v44[26] + 3LL) |= 1u;
              }
              if ( (v47 & 1) != 0
                || (*(_DWORD *)(FsContext + 512) & 0x40000) != 0
                || !*(_BYTE *)(FsContext + 460)
                || *(_DWORD *)(FsContext + 256) != 128 )
              {
LABEL_63:
                if ( v40 > v42 )
                {
                  v90 = BYTE1(v133);
                  if ( (v133 & 0x100) == 0 && *(_BYTE *)(FsContext + 460) )
                  {
                    if ( (v34 & 0x10) == 0 )
                    {
                      NtfsAcquireResourceShared(v47, FsContext, 1u);
                      v34 |= 0x18u;
                      LOBYTE(v133) = v34;
                      v90 = BYTE1(v133);
                      v40 = v145;
                    }
                    if ( v42 < *(_QWORD *)(FsContext + 464) )
                    {
                      v42 = *(_QWORD *)(FsContext + 464);
                    }
                    v155 = v42;
                  }
                  if ( v40 > v42 )
                  {
                    if ( v140 >= v42 )
                    {
                      if ( (v133 & 0x100) == 0 )
                      {
                        if ( v137 )
                        {
                          if ( (*(_BYTE *)(FsContext + 4) & 0x20) != 0
                            && (*(_WORD *)(FsContext + 460) & 0x80FF) == 0x8000 )
                          {
                            v108 = v142;
                            if ( !NtfsReserveClusters((__int64)v44, FsContext, v140, v142, 0) )
                            {
                              NtfsAllocateDiskFullContext((__int64)v44, v108, 0x27D001C0A7ELL);
                              if ( NtfsStatusDebugFlags )
                              {
                                NtfsStatusTraceAndDebugInternal((__int64)v44, 0xC000007F, 0x1C0A7Fu);
                              }
                              NtfsRaiseStatusInternal((__int64)v44, -1073741697, 0, 0, 1837695LL);
                            }
                          }
                        }
                      }
                      *(_QWORD *)(v44[26] + 80LL) = 1LL;
                      NtfsFillIrpBuffer((__int64)v44, (__int64)v4, v142, 0, 0);
                      v4->IoStatus.Information = (unsigned int)v142;
                      Status = 0;
                      v139 = 0;
                      v55 = BYTE1(v133);
                      v50 = v141;
                      goto LABEL_77;
                    }
                    v102 = v42 - v140;
                    if ( (unsigned int)v142 < v102 )
                    {
                      v102 = v142;
                    }
                    v142 = v102;
                    v150 = v102;
                    if ( !v163 )
                    {
                      v163 = 1;
                      v138 = 1;
                      *((_DWORD *)v44 + 3) |= 1u;
                    }
                    if ( (v90 & 1) == 0
                      && v137
                      && (*(_BYTE *)(FsContext + 4) & 0x20) != 0
                      && (*(_WORD *)(FsContext + 460) & 0x80FF) == 0x8000 )
                    {
                      v103 = v135 - v102;
                      v104 = v140 + v102;
                      v105 = v135 - v102;
                      v106 = Context;
                      if ( !NtfsReserveClusters((__int64)Context, FsContext, v104, v105, 0) )
                      {
                        NtfsAllocateDiskFullContext((__int64)v106, v103, 0x27C001C0A65LL);
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal((__int64)v106, 0xC000007F, 0x1C0A66u);
                        }
                        NtfsRaiseStatusInternal((__int64)v106, -1073741697, 0, 0, 1837670LL);
                      }
                      v44 = Context;
                    }
                  }
                  if ( (v34 & 8) != 0 )
                  {
                    if ( *(_WORD *)FsContext == 1794 )
                    {
                      v107 = (_ERESOURCE *)(*(_QWORD *)(FsContext + 104) + 64LL);
                    }
                    else
                    {
                      v107 = *(_ERESOURCE **)(FsContext + 8);
                    }
                    ExReleaseResourceLite(v107);
                    v34 &= 0xE7u;
                    LOBYTE(v133) = v34;
                  }
                }
                if ( (v133 & 0x100) != 0 )
                {
                  v109 = *(_QWORD *)(FsContext + 40);
                  if ( v140 < v109 )
                  {
                    if ( v140 + (unsigned int)v142 <= v109 )
                    {
                      v49 = v142;
                    }
                    else
                    {
                      v49 = v109 - v140;
                    }
                  }
                  else
                  {
                    v49 = 0;
                  }
                  v48 = *(_DWORD *)(*((_QWORD *)Context + 13) + 364LL);
                  if ( ((v48 - 1) & (unsigned int)v140) != 0 )
                  {
LABEL_67:
                    if ( !v49 )
                    {
                      v50 = v141;
                      v58 = Context;
                      goto LABEL_81;
                    }
                    if ( (*(_DWORD *)(v149 + 8204) & 1) != 0
                      && (*(_DWORD *)(FsContext + 200) & 0x20000) == 0
                      && IoGetIoPriorityHint(v4) > IoPriorityLow )
                    {
                      if ( (v110 = *(_DWORD *)(FsContext + 256), v110 == 128) && !*(_WORD *)(FsContext + 264)
                        || v110 == 160 )
                      {
                        v111 = *(_DWORD *)(v151 + 8);
                        if ( v111 != 2 && v111 != 6 )
                        {
                          NtfsHeatLogIo(v4, v151);
                        }
                      }
                    }
                    v50 = v141;
                    v40 = v135;
                    v51 = Context;
                    if ( !v163 )
                    {
                      if ( !v137 || (v34 & 1) != 0 )
                      {
                        NtfsSetIoContextAsync(
                          (__int64)Context,
                          FsContext,
                          v135,
                          v141,
                          *(struct _KTHREAD **)(FsContext + 16),
                          (v34 & 2) != 0);
                      }
                      else if ( (v34 & 0x10) != 0 )
                      {
                        NtfsSetIoContextAsync(
                          (__int64)Context,
                          FsContext,
                          v135,
                          v141,
                          *(struct _KTHREAD **)(FsContext + 8),
                          0);
                      }
                      else
                      {
                        NtfsSetIoContextAsync((__int64)Context, FsContext, v135, v141, 0LL, 0);
                      }
                    }
                    if ( (v133 & 0x400) != 0 )
                    {
                      v52 = *(_BYTE *)(FsContext + 460) == 0;
                      if ( !*(_BYTE *)(FsContext + 460) )
                      {
                        if ( (v51[16] & 0x40) != 0 )
                        {
                          Status = -1073741811;
                          if ( NtfsStatusDebugFlags )
                          {
                            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1C0B57u);
                          }
                          v139 = -1073741811;
                          v55 = BYTE1(v133);
                          goto LABEL_77;
                        }
                        if ( (v133 & 0x100) == 0 || v49 > (unsigned int)v40 )
                        {
                          v49 = v142;
                        }
                        v53 = NtfsNonCachedNonAlignedIo((__int64)v51, v4, FsContext, v140, v49);
                        goto LABEL_75;
                      }
                    }
                    else
                    {
                      v52 = *(_BYTE *)(FsContext + 460) == 0;
                    }
                    if ( !v52 )
                    {
                      v49 = v142;
                    }
                    v53 = NtfsNonCachedIo((__int64)v51, v4, FsContext, (LARGE_INTEGER)v140, v49, 0);
LABEL_75:
                    v139 = v53;
                    Status = v53;
                    if ( v53 == 259 )
                    {
                      v34 &= 0xEEu;
                      LOBYTE(v133) = v34;
                      *((_QWORD *)Context + 26) = 0LL;
                      v4 = 0LL;
                      v55 = BYTE1(v133);
                      goto LABEL_77;
                    }
                    v58 = Context;
                    if ( v53 >= 0 )
                    {
                      *(_BYTE *)(*((_QWORD *)Context + 26) + 3LL) |= 1u;
                    }
LABEL_81:
                    Status = v4->IoStatus.Status;
                    v139 = Status;
                    if ( Status < 0 )
                    {
                      v58[6] = Status;
                      if ( NtfsStatusDebugFlags
                        && (unsigned int)Status < 0xFFFFFFED
                        && Status != -1073741802
                        && Status != -1073741807
                        && (unsigned int)(Status + 2147483643) > 1
                        && Status != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal((__int64)v58, Status, 0x1C0BE1u);
                      }
                      v112 = FsRtlNormalizeNtstatus(Status, STATUS_UNEXPECTED_IO_ERROR);
                      ExRaiseStatus(v112);
                    }
                    v56 = v135;
                    v4->IoStatus.Information = v135;
                    if ( v56 <= (unsigned int)v142 )
                    {
                      v55 = BYTE1(v133);
LABEL_78:
                      if ( v4 )
                      {
                        if ( Status < 0 || (v55 & 1) == 0 || (v34 & 0x40) != 0 )
                        {
                          v57 = Context;
                        }
                        else
                        {
                          v132 = v46;
                          v57 = Context;
                          TxfReadVersion((__int64)Context, (__int64)v4, v152, v146, (__int64)&v140, v56, v132);
                          Status = v4->IoStatus.Status;
                          v139 = Status;
                        }
                        v59 = v137;
                        v60 = v144;
                        if ( v137 || !v144 )
                        {
                          v61 = CurrentStackLocation;
                        }
                        else
                        {
                          if ( (Status & 0xC0000000) == 0xC0000000 )
                          {
                            Information = 0LL;
                          }
                          else
                          {
                            Information = v4->IoStatus.Information;
                          }
                          v85.QuadPart = Information + v140;
                          v61 = CurrentStackLocation;
                          CurrentStackLocation->FileObject->CurrentByteOffset = v85;
                          v59 = v137;
                          v60 = v144;
                        }
                        if ( Status >= 0 && v60 && !v59 )
                        {
                          NtfsUpdateFileTimestampsForAccess((__int64)v61->FileObject, *(_QWORD *)(FsContext + 184), v50);
                        }
                        NtfsCleanupTransaction((__int64)v57, Status, 0);
                      }
                      else
                      {
                        v57 = Context;
                      }
                      v113 = (volatile signed __int32 *)v146;
                      if ( (v133 & 0x100) != 0 )
                      {
                        _InterlockedDecrement((volatile signed __int32 *)(v146[2] + 44LL));
                      }
                      if ( (v34 & 0x20) != 0 )
                      {
                        TxfDereferenceTxfVscb(v113, 0, v40, 0);
                      }
                      if ( (v34 & 1) != 0 )
                      {
                        NtfsReleasePaging((__int64)v113, v156, FsContext, (v34 & 2) != 0);
                      }
                      if ( (v34 & 0x10) != 0 )
                      {
                        if ( *(_WORD *)FsContext == 1794 )
                        {
                          v120 = (_ERESOURCE *)(*(_QWORD *)(FsContext + 104) + 64LL);
                        }
                        else
                        {
                          v120 = *(_ERESOURCE **)(FsContext + 8);
                        }
                        ExReleaseResourceLite(v120);
                      }
                      if ( NtfsStatusDebugFlags )
                      {
                        v114 = Status < 0;
                        if ( !Status )
                        {
                          goto LABEL_441;
                        }
                        if ( Status != 294
                          && (unsigned int)(Status - 298) > 1
                          && (unsigned int)Status < 0xFFFFFFED
                          && Status != -1073741608
                          && Status != -1073741802
                          && Status != -1073741807
                          && (unsigned int)(Status + 2147483643) > 1
                          && Status != 259 )
                        {
                          NtfsStatusTraceAndDebugInternal((__int64)v57, Status, 0x1C00C9u);
                        }
                      }
                      v114 = Status < 0;
LABEL_441:
                      LOBYTE(v6) = !v114;
                      NtfsExtendedCompleteRequestInternal((__int64)v57, (__int64)v4, Status, v4 != 0LL, v6);
                      return (unsigned int)Status;
                    }
                    NtfsFillIrpBuffer((__int64)v58, (__int64)v4, v56 - v142, v142, 0);
                    v55 = BYTE1(v133);
LABEL_77:
                    v56 = v135;
                    goto LABEL_78;
                  }
                }
                else
                {
                  v48 = *(_DWORD *)(v44[13] + 364LL);
                  v49 = v142;
                }
                v49 = -v48 & (v48 + v49 - 1);
                goto LABEL_67;
              }
              if ( (v34 & 0x10) == 0 )
              {
                NtfsAcquireResourceShared(v47, FsContext, 1u);
                v34 |= 0x18u;
                LOBYTE(v133) = v34;
                v40 = v145;
              }
              v64 = *(_QWORD *)(FsContext + 464);
              if ( v40 <= v64 )
              {
LABEL_116:
                if ( (v34 & 8) != 0 )
                {
                  if ( *(_WORD *)FsContext == 1794 )
                  {
                    v65 = (_ERESOURCE *)(*(_QWORD *)(FsContext + 104) + 64LL);
                  }
                  else
                  {
                    v65 = *(_ERESOURCE **)(FsContext + 8);
                  }
                  ExReleaseResourceLite(v65);
                  v34 &= 0xE7u;
                  LOBYTE(v133) = v34;
                  v40 = v145;
                }
                goto LABEL_63;
              }
              if ( v64 > v140 )
              {
                v142 = (unsigned int)(v64 - v140);
                v150 = v64 - v140;
                if ( !v163 )
                {
                  v163 = 1;
                  v138 = 1;
                  *((_DWORD *)v44 + 3) |= 1u;
                }
                goto LABEL_116;
              }
              *(_QWORD *)(v44[26] + 80LL) = 1LL;
              v101 = v142;
              NtfsFillIrpBuffer((__int64)v44, (__int64)v4, v142, 0, 0);
              v4->IoStatus.Information = v101;
              Status = 0;
              v139 = 0;
            }
LABEL_134:
            v55 = BYTE1(v133);
LABEL_135:
            v50 = v141;
            goto LABEL_77;
          }
          if ( NtfsStatusDebugFlags && (unsigned int)(v36 + 2147483643) > 1 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)v35, v36, 0x1C07EBu);
          }
          NtfsRaiseStatusInternal((__int64)v35, v36, 0, 0, 1837035LL);
        }
      }
LABEL_35:
      v35 = Context;
      goto LABEL_36;
    }
    if ( (*(_DWORD *)(v26 + 4) & 2) != 0 || (*(_DWORD *)(v26 + 24) & 0x40000) == 0 )
    {
      v125 = v140;
      v127 = v142;
    }
    else
    {
      v124 = 3LL << *(_BYTE *)(v26 + 492);
      v125 = v140;
      if ( v140
        && v140 != *(_QWORD *)(v26 + 424) * *(unsigned int *)(v26 + 364)
        && v140 != v124 + (*(_QWORD *)(v26 + 408) << *(_BYTE *)(v26 + 488))
        && v140 != v124 + (*(_QWORD *)(v26 + 416) << *(_BYTE *)(v26 + 488)) )
      {
        goto LABEL_562;
      }
      v126 = *(_DWORD *)(v26 + 360);
      if ( v126 <= *(_DWORD *)(v26 + 364) )
      {
        v126 = *(_DWORD *)(v26 + 364);
      }
      v127 = v142;
      if ( (unsigned int)v142 > v126 )
      {
LABEL_562:
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)v24, 0xC000049A, 0x1C0590u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)v24, (__int64)v4, -1073740646, v4 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return 3221226650LL;
        }
        v121 = 1836433;
        goto LABEL_566;
      }
      v28 = v163;
    }
    if ( (*(_DWORD *)(FsContext2 + 4) & 0x100) == 0 )
    {
      v128 = *(_QWORD *)(FsContext + 32);
      if ( v128 <= v125 )
      {
        NtfsExtendedCompleteRequestInternal((__int64)v24, (__int64)v4, -1073741807, v4 != 0LL, 0);
        return 3221225489LL;
      }
      if ( v128 < v145 )
      {
        v127 = v128 - v125;
      }
    }
    if ( !v28 )
    {
      NtfsSetIoContextAsync((__int64)v24, FsContext, v127, FsContext2, 0LL, 0);
      v125 = v140;
    }
    LODWORD(BytesRead) = v127;
    v129 = NtfsVolumeDasdIo((__int64)v24, v4, FsContext, FsContext2, v125, BytesRead);
    if ( v129 >= 0 )
    {
      NtfsUpdateFileTimestampsForAccess((__int64)v152, v151, FsContext2);
    }
    if ( v144 && !v137 && v129 >= 0 )
    {
      CurrentStackLocation->FileObject->CurrentByteOffset.QuadPart = v4->IoStatus.Information + v140;
    }
    if ( v163 )
    {
      if ( NtfsStatusDebugFlags
        && v129 != 294
        && v129
        && (unsigned int)(v129 - 298) > 1
        && (unsigned int)v129 < 0xFFFFFFED
        && v129 != -1073741608
        && v129 != -1073741802
        && v129 != -1073741807
        && (unsigned int)(v129 + 2147483643) > 1
        && v129 != 259 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)v24, v129, 0x1C00C9u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)v24, (__int64)v4, v129, v4 != 0LL, v129 >= 0);
    }
    return (unsigned int)v129;
  }
}
