/*
 * XREFs of NtfsCommonWrite
 * Callers:
 *     NtfsCommonWriteCallout
 *     NtfsFsdWrite
 *     NtfsFspDispatch
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InternalNtfsUpdateFileTimestampsFromNonpagedFcb
 *     LfsFlushToLsnWithoutDiskCacheFlush
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0ppp_EtwWriteTransfer
 *     McTemplateU0ppwwii_EtwWriteTransfer
 *     memcmp
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingResourceSharedStarveExclusive
 *     NtfsAcquirePagingShared
 *     NtfsAddAllocationForNonResidentWrite
 *     NtfsAddAllocationForResidentWrite
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCacheCoherencyFlush
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupTransaction
 *     NtfsCreateInternalAttributeStream
 *     NtfsDecodeFileObject
 *     NtfsEnforceReservation
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetIoAtEof
 *     NtfsGetPurgeKernelEAState
 *     NtfsGetScbFileSizes
 *     NtfsHeatLogIo
 *     NtfsInitializeCacheMap
 *     NtfsInitializeIoContext
 *     NtfsLockUserBuffer
 *     NtfsMapUserBuffer
 *     NtfsNonCachedIo
 *     NtfsNonCachedUsaWrite
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPostWriteProcessing
 *     NtfsPrePostIrpInternal
 *     NtfsPreWriteReturn
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseExclusiveFcbList
 *     NtfsReleaseFcbEx
 *     NtfsReleasePaging
 *     NtfsReleasePagingRefCount
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseSharedResources
 *     NtfsReserveClusters
 *     NtfsResidentWrite
 *     NtfsSetBothCacheSizes
 *     NtfsSetIoContextAsync
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateBackingFileObject
 *     NtfsUpdateFileTimestampsForModification
 *     NtfsUpdateScbFromAttribute
 *     NtfsVolumeDasdIo
 *     NtfsZeroData
 *     SetFlagInterlocked
 *     TxfCurrentWritableVersion
 *     TxfDereferenceTxfVscb
 *     TxfFlushUndoPriorToDiskWrite
 *     TxfIsFileObjectWritable
 *     TxfLogPriorToWrite
 *     TxfSetupTransactionContextFromCcb
 *     TxfSetupTransactionContextFromFcb
 */

__int64 __fastcall NtfsCommonWrite(__int64 a1, _IRP *a2, _OWORD *a3)
{
  _OWORD *v3; // r15
  PIRP v4; // r13
  __int64 v5; // r14
  int v6; // ebx
  int v7; // eax
  int v8; // edx
  _DWORD *v9; // rcx
  signed int IoAtEof; // edi
  unsigned int v11; // r8d
  BOOL v12; // eax
  unsigned int v14; // r8d
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // r8d
  ULONG Flags; // edx
  PIRP TopLevelIrp; // rax
  char v20; // cl
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned int v23; // r8d
  int v24; // edx
  LARGE_INTEGER *v25; // r8
  LARGE_INTEGER v26; // rcx
  __int64 LowPart; // rdx
  __int64 v28; // rax
  __int64 v29; // rcx
  char v30; // r15
  __int64 v31; // rdx
  __int64 v32; // rax
  PVOID v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rax
  int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // rax
  int v39; // eax
  __int64 v40; // rcx
  __int64 v41; // rcx
  int v42; // eax
  int v43; // ebx
  LARGE_INTEGER PerformanceCounter; // rax
  char v45; // dl
  int v46; // r11d
  LARGE_INTEGER v47; // rbx
  __int64 v48; // r9
  unsigned __int16 v49; // dx
  __int64 v50; // r9
  LARGE_INTEGER v51; // rax
  int v52; // ebx
  __int64 v53; // rcx
  int v54; // ebx
  PFILE_OBJECT v55; // rdi
  __int64 v56; // rdx
  ULONG v57; // r10d
  __int64 v58; // r8
  __int64 v59; // rax
  char v60; // cl
  __int64 v61; // rax
  char v62; // cl
  __int64 v63; // rax
  char v64; // cl
  __int64 v65; // rax
  char v66; // cl
  IO_PRIORITY_HINT IoPriorityHint; // eax
  char v68; // cl
  __int64 v69; // rcx
  __int64 v70; // rax
  IO_PRIORITY_HINT v71; // eax
  char *v72; // r9
  char v73; // dl
  __int64 v74; // r8
  bool v75; // zf
  PFILE_OBJECT v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rax
  int v79; // eax
  unsigned int v80; // r8d
  __int64 v81; // r8
  __int64 v82; // rdx
  ULONG_PTR Information; // rcx
  __int64 v84; // rdx
  __int64 v85; // rax
  int v86; // ecx
  int v87; // ecx
  PVOID v88; // r15
  PVOID v89; // rcx
  PFILE_OBJECT v90; // r8
  __int64 v91; // rcx
  __int64 v92; // rax
  int v93; // eax
  __int64 v94; // r15
  char i; // al
  LARGE_INTEGER v96; // r15
  LARGE_INTEGER v97; // rax
  int v98; // ecx
  __int64 v99; // rcx
  int v100; // eax
  __int64 v101; // rdx
  __int64 v102; // rax
  PVOID v103; // rcx
  __int64 v104; // rdx
  __int64 v105; // rax
  int v106; // eax
  __int64 v107; // rcx
  __int64 v108; // rax
  int v109; // eax
  int v110; // ecx
  int v111; // eax
  ULONG v112; // eax
  ULONG v113; // eax
  __int64 v114; // rcx
  int v115; // eax
  LARGE_INTEGER *v116; // r10
  char v117; // al
  unsigned int v118; // r8d
  LARGE_INTEGER v119; // rdx
  __int64 v120; // r15
  LARGE_INTEGER v121; // r8
  __int64 v122; // r15
  LARGE_INTEGER v123; // rcx
  LARGE_INTEGER *v124; // rcx
  __int64 v125; // rdx
  LARGE_INTEGER v126; // rax
  __int64 v127; // rcx
  _MDL *MdlAddress; // rcx
  _QWORD *v129; // r10
  _ERESOURCE *v130; // rcx
  _QWORD *v131; // r10
  _ERESOURCE *v132; // rcx
  char v133; // r13
  char v134; // r15
  _IRP *v135; // rdi
  _DWORD *v136; // rcx
  __int64 v137; // rax
  _BYTE *v138; // rdx
  BOOLEAN IsFastIoPossible; // al
  __int64 v140; // rax
  __int64 v141; // rcx
  char v142; // al
  FILE_LOCK *v143; // rcx
  __int64 v144; // rcx
  char v145; // cl
  char v146; // al
  __int64 v147; // rax
  ULONG v148; // r10d
  LARGE_INTEGER v149; // rdx
  __int64 v150; // r9
  __int64 v151; // rax
  char v152; // cl
  char v153; // cl
  PVOID v154; // rdx
  char v155; // al
  int v156; // ecx
  ULONG v157; // ebx
  ULONG v158; // edi
  int v159; // eax
  int v160; // eax
  char **v161; // rdx
  LARGE_INTEGER *p_FileOffset; // r10
  LARGE_INTEGER v163; // rax
  struct _KTHREAD *v164; // rcx
  struct _KTHREAD *v165; // rcx
  __int64 v166; // rbx
  int v167; // eax
  NTSTATUS v168; // eax
  _FILE_OBJECT *v169; // r11
  PVOID v170; // rdi
  PVOID v171; // rcx
  __int64 v172; // rax
  int v173; // edx
  __int64 v174; // rax
  __int64 v175; // rcx
  unsigned int v176; // r15d
  PFILE_OBJECT v177; // rdi
  char *v178; // rdi
  LARGE_INTEGER v179; // rdx
  LARGE_INTEGER v180; // rcx
  PVOID v181; // rax
  int v182; // eax
  char *v183; // r9
  int v184; // eax
  signed int v185; // eax
  int v186; // ebx
  PVOID v187; // rax
  char v188; // bl
  signed int v189; // edx
  signed int v190; // edx
  signed __int64 v191; // rdx
  _DWORD *v192; // rcx
  unsigned int v193; // eax
  _QWORD *v194; // rcx
  _QWORD *v195; // rdx
  __int64 v196; // rcx
  int v197; // edx
  PVOID v198; // rcx
  LARGE_INTEGER *v199; // r8
  int v200; // r8d
  signed __int64 v201; // rdx
  signed __int64 v202; // r9
  unsigned __int64 v203; // rax
  _QWORD *SharedCacheMap; // rdx
  _DWORD *v205; // rcx
  unsigned int v206; // eax
  _QWORD *v207; // rcx
  int v208; // edx
  ULONG Length[2]; // [rsp+20h] [rbp-1B8h]
  __int64 Lengtha; // [rsp+20h] [rbp-1B8h]
  BOOLEAN Retrying[8]; // [rsp+28h] [rbp-1B0h]
  char v212[8]; // [rsp+30h] [rbp-1A8h]
  int v213; // [rsp+50h] [rbp-188h] BYREF
  PVOID P; // [rsp+58h] [rbp-180h] BYREF
  int v215; // [rsp+60h] [rbp-178h] BYREF
  int v216; // [rsp+64h] [rbp-174h]
  int v217; // [rsp+68h] [rbp-170h]
  unsigned int v218; // [rsp+6Ch] [rbp-16Ch]
  int v219[2]; // [rsp+70h] [rbp-168h]
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp-160h] BYREF
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-158h]
  char v222; // [rsp+88h] [rbp-150h] BYREF
  ULONG BytesToWrite[2]; // [rsp+90h] [rbp-148h]
  __int64 v224; // [rsp+98h] [rbp-140h] BYREF
  int v225; // [rsp+A0h] [rbp-138h]
  __int64 v226; // [rsp+A8h] [rbp-130h] BYREF
  __int64 v227; // [rsp+B0h] [rbp-128h] BYREF
  char v228; // [rsp+B8h] [rbp-120h]
  char v229; // [rsp+B9h] [rbp-11Fh]
  char v230; // [rsp+BAh] [rbp-11Eh]
  int v231; // [rsp+BCh] [rbp-11Ch]
  int v232[2]; // [rsp+C0h] [rbp-118h]
  int v233[2]; // [rsp+C8h] [rbp-110h]
  int v234; // [rsp+D0h] [rbp-108h]
  int v235[2]; // [rsp+D8h] [rbp-100h]
  __int64 v236; // [rsp+E0h] [rbp-F8h]
  int v237[2]; // [rsp+E8h] [rbp-F0h]
  int v238; // [rsp+F0h] [rbp-E8h]
  ULONG v239; // [rsp+F4h] [rbp-E4h]
  __int64 v240; // [rsp+F8h] [rbp-E0h]
  _IRP *v241; // [rsp+100h] [rbp-D8h]
  PIRP Irp[2]; // [rsp+108h] [rbp-D0h] BYREF
  BOOL v243; // [rsp+118h] [rbp-C0h]
  int v244; // [rsp+11Ch] [rbp-BCh]
  ULONG v245; // [rsp+120h] [rbp-B8h]
  PFILE_OBJECT v246; // [rsp+128h] [rbp-B0h]
  LARGE_INTEGER v247; // [rsp+130h] [rbp-A8h]
  PFILE_OBJECT v248; // [rsp+138h] [rbp-A0h]
  __int64 v249; // [rsp+140h] [rbp-98h]
  _OWORD *v250; // [rsp+148h] [rbp-90h]
  int v251; // [rsp+150h] [rbp-88h]
  LONGLONG v252; // [rsp+158h] [rbp-80h]
  _CC_FILE_SIZES v253; // [rsp+160h] [rbp-78h] BYREF
  __int128 v254; // [rsp+178h] [rbp-60h] BYREF
  __int64 v255; // [rsp+188h] [rbp-50h]

  v3 = a3;
  *(_QWORD *)v237 = a3;
  v4 = a2;
  Irp[0] = a2;
  v5 = a1;
  v236 = a1;
  v241 = a2;
  v227 = 0LL;
  v224 = 0LL;
  P = 0LL;
  v226 = 0LL;
  v218 = 0;
  v239 = 0;
  memset(&v253, 0, sizeof(v253));
  v234 = 0;
  v231 = 0;
  LOBYTE(v215) = 0;
  LOWORD(v217) = 0;
  v254 = 0LL;
  v255 = 0LL;
  *(_QWORD *)v233 = 0LL;
  v213 = 0;
  v6 = 0;
  if ( IoIrpHasFsTrackOffsetExtensionType(a2) )
  {
    IoClearFsTrackOffsetState(v4);
  }
  *(_QWORD *)v232 = v4->Tail.Overlay.CurrentStackLocation;
  v249 = *(_QWORD *)v232;
  FileObject = *(PFILE_OBJECT *)(*(_QWORD *)v232 + 48LL);
  v246 = FileObject;
  v248 = FileObject;
  v7 = NtfsDecodeFileObject(v5, (__int64)FileObject, &v227, &v224, &P, &v226, 1);
  v8 = v7;
  v225 = v7;
  if ( ((v7 - 2) & 0xFFFFFFFC) != 0 || v7 == 3 )
  {
    v54 = -1073741808;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(v5, 0xC0000010, 0x2604ADu);
    }
    NtfsExtendedCompleteRequestInternal(v5, (__int64)v4, -1073741808, v4 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x2604AEu);
    }
    return (unsigned int)v54;
  }
  v9 = *(_DWORD **)(v5 + 144);
  IoAtEof = v9[6];
  if ( IoAtEof < 0 )
  {
    if ( (*((_DWORD *)P + 50) & 0x2000) != 0 )
    {
      v8 = v7;
    }
    else
    {
      if ( P != *(PVOID *)(v227 + 64) && (v9[109] & 0x80u) == 0 )
      {
        if ( (v9[1] & 0x1000000) != 0 )
        {
          if ( !NtfsStatusDebugFlags
            || (unsigned int)IoAtEof >= 0xFFFFFFED
            || IoAtEof == -1073741802
            || (unsigned int)(IoAtEof + 2147483643) <= 1
            || IoAtEof == -1073741807
            || IoAtEof == -1073741608 )
          {
            goto LABEL_18;
          }
          v11 = 2491588;
LABEL_17:
          NtfsStatusTraceAndDebugInternal(v5, IoAtEof, v11);
LABEL_18:
          v12 = IoAtEof >= 0;
LABEL_19:
          NtfsExtendedCompleteRequestInternal(v5, (__int64)v4, IoAtEof, v4 != 0LL, v12);
          return (unsigned int)IoAtEof;
        }
        if ( NtfsStatusDebugFlags
          && (unsigned int)IoAtEof < 0xFFFFFFED
          && IoAtEof != -1073741802
          && (unsigned int)(IoAtEof + 2147483643) > 1
          && IoAtEof != -1073741807 )
        {
          if ( IoAtEof == -1073741608 )
          {
            goto LABEL_31;
          }
          NtfsStatusTraceAndDebugInternal(0LL, IoAtEof, 0x2604CDu);
        }
        if ( IoAtEof != -1073741608 && IoAtEof != -1073741432 && IoAtEof != -1073741400 )
        {
LABEL_33:
          if ( !NtfsStatusDebugFlags
            || (unsigned int)IoAtEof >= 0xFFFFFFED
            || IoAtEof == -1073741802
            || (unsigned int)(IoAtEof + 2147483643) <= 1
            || IoAtEof == -1073741807 )
          {
            goto LABEL_40;
          }
          v14 = 2491606;
LABEL_39:
          NtfsStatusTraceAndDebugInternal(v5, IoAtEof, v14);
LABEL_40:
          NtfsExtendedCompleteRequestInternal(v5, (__int64)v4, IoAtEof, v4 != 0LL, IoAtEof >= 0);
          return (unsigned int)IoAtEof;
        }
LABEL_31:
        IoAtEof = -1073741823;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x2604D3u);
        }
        goto LABEL_33;
      }
      v8 = v225;
    }
  }
  v15 = v227;
  if ( (*(_DWORD *)(v227 + 4) & 0xA000021) != 1 )
  {
    v4->IoStatus.Information = 0LL;
    v16 = *(_DWORD *)(v15 + 4);
    if ( (v16 & 0x20) != 0 )
    {
      IoAtEof = -1073741431;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_48:
        NtfsExtendedCompleteRequestInternal(v5, (__int64)v4, IoAtEof, v4 != 0LL, 0);
        return (unsigned int)IoAtEof;
      }
      v17 = 2491643;
LABEL_47:
      NtfsStatusTraceAndDebugInternal(v5, IoAtEof, v17);
      goto LABEL_48;
    }
    if ( (v16 & 0x8000000) != 0 || (v16 & 1) == 0 && v8 != 4 )
    {
      IoAtEof = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_48;
      }
      v17 = 2491655;
      goto LABEL_47;
    }
    if ( (v16 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(v5, 0xC00000A2, 0x260511u);
      }
      NtfsExtendedCompleteRequestInternal(v5, (__int64)v4, -1073741662, v4 != 0LL, 0);
      return 3221225634LL;
    }
  }
  if ( _bittest((const signed __int32 *)P + 128, 0x18u) )
  {
    v4->IoStatus.Information = 0LL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(v5, 0xC0000008, 0x260521u);
    }
    NtfsExtendedCompleteRequestInternal(v5, (__int64)v4, -1073741816, v4 != 0LL, 0);
    return 3221225480LL;
  }
  BYTE2(v213) = BYTE2(v213) & 0xFE | *(_BYTE *)(v5 + 12) & 1;
  Flags = v4->Flags;
  LOBYTE(v213) = v213 & 0xFD | (2 * (Flags & 1));
  BYTE1(v213) = BYTE1(v213) & 0xDE | ((Flags & 2) != 0) | (16 * (FileObject->Flags & 2));
  if ( v5 != *(_QWORD *)(v5 + 144) || (TopLevelIrp = IoGetTopLevelIrp(), v20 = 8, !LOBYTE(TopLevelIrp->Type)) )
  {
    v20 = 0;
  }
  LOBYTE(v213) = v20 | v213 & 0xF7;
  if ( (v213 & 2) != 0 )
  {
    if ( _bittest((const signed __int32 *)P + 50, 0x18u) )
    {
      v21 = *(_QWORD *)(v5 + 144);
      if ( *(_BYTE *)(v21 + 32) != 13
        || (v22 = *(_QWORD *)(v21 + 112)) == 0
        || *(_DWORD *)(*(_QWORD *)(v22 + 184) + 24LL) != 590047 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(v5, 0xC0000810, 0x26054Bu);
        }
        NtfsExtendedCompleteRequestInternal(v5, (__int64)v4, -1073739760, v4 != 0LL, 0);
        return 3221227536LL;
      }
    }
  }
  if ( v226 && (*(_DWORD *)(v226 + 4) & 0x2000) != 0 && (v213 & 0x100) == 0 )
  {
    IoAtEof = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_48;
    }
    v17 = 2491735;
    goto LABEL_47;
  }
  if ( (*(_DWORD *)(*((_QWORD *)P + 24) + 24LL) & 0x40000) != 0
    && (*(_DWORD *)(*((_QWORD *)P + 23) + 4LL) & 0x100) == 0
    && (*((_DWORD *)P + 128) & 0x20) == 0
    && ((*((_WORD *)P + 230) & 0xC0FF) != 0 || (*((_DWORD *)P + 50) & 8) != 0)
    && *((_DWORD *)P + 64) == 128
    && !*((_DWORD *)P + 112) )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_88:
      NtfsExtendedCompleteRequestInternal(v5, (__int64)v4, -1073740646, v4 != 0LL, 0);
      return 3221226650LL;
    }
    v23 = 2491769;
LABEL_87:
    NtfsStatusTraceAndDebugInternal(v5, 0xC000049A, v23);
    goto LABEL_88;
  }
  if ( (*((_DWORD *)P + 50) & 0x20000) != 0 )
  {
    if ( (v213 & 0x100) != 0 )
    {
      if ( (*(_DWORD *)(v5 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 8) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer((__int64)&NtfsLog_Context, &write_c1426, (__int64)P);
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_88;
      }
      v23 = 2491800;
      goto LABEL_87;
    }
    if ( (v213 & 2) != 0 )
    {
      LOBYTE(v213) = v213 & 0xFD;
    }
  }
  if ( *((_DWORD *)P + 136) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(v5, 0xC000048D, 0x2605B3u);
    }
    NtfsExtendedCompleteRequestInternal(v5, (__int64)v4, -1073740659, v4 != 0LL, 0);
    return 3221226637LL;
  }
  InternalNtfsUpdateFileTimestampsFromNonpagedFcb(v224, 0LL, 1);
  if ( (v213 & 0x10000) == 0 && (v213 & 0x100) != 0 )
  {
    if ( *(_QWORD *)(v5 + 144) == v5 && IoGetTopLevelIrp()->AssociatedIrp.MasterIrp == (_IRP *)3 )
    {
      if ( *((__int16 *)P + 230) < 0 )
      {
LABEL_111:
        BYTE2(v213) |= 1u;
        *(_DWORD *)(v5 + 12) |= 1u;
      }
    }
    else if ( (*((_DWORD *)P + 128) & 8) != 0 || *((__int16 *)P + 230) < 0 || NtfsDebugForceSynchronous )
    {
      goto LABEL_111;
    }
  }
  v24 = *(_DWORD *)(v5 + 12);
  v25 = *(LARGE_INTEGER **)v232;
  if ( (v24 & 0x20000) != 0
    && *((_QWORD *)P + 4) < (signed __int64)(*(_QWORD *)(*(_QWORD *)v232 + 24LL)
                                           + *(unsigned int *)(*(_QWORD *)v232 + 8LL)) )
  {
    *(_DWORD *)(v5 + 12) = v24 & 0xFFFDFFFF;
    v25[3].QuadPart = -1LL;
  }
  v26 = v25[3];
  FileOffset = v26;
  LowPart = v25[1].LowPart;
  *(_QWORD *)BytesToWrite = LowPart;
  if ( 0x7FFFFFFFFFFFFFFFLL - v26.QuadPart < LowPart && v26.QuadPart >= 0 )
  {
    IoAtEof = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_48;
    }
    v17 = 2491908;
    goto LABEL_47;
  }
  *(_QWORD *)v219 = v26.QuadPart + LowPart;
  *(_QWORD *)v235 = v26.QuadPart + LowPart;
  if ( !(_DWORD)LowPart )
  {
    *(_QWORD *)(v5 + 496) = 17LL;
    v4->IoStatus.Information = 0LL;
LABEL_121:
    NtfsExtendedCompleteRequestInternal(v5, (__int64)v4, 0, v4 != 0LL, 1);
    return 0LL;
  }
  if ( *((_QWORD *)P + 66) )
  {
    IoAtEof = 0;
    if ( (*((_DWORD *)P + 128) & 0x200040) != 0 )
    {
      if ( (v213 & 0x100) == 0 )
      {
        if ( v226 )
        {
          v28 = *(_QWORD *)(v226 + 80);
          if ( v28 )
          {
            if ( (*(_DWORD *)(v28 + 4) & 2) == 0 )
            {
              IoAtEof = TxfSetupTransactionContextFromCcb(v5, (__int64)FileObject, 1, 0, 0LL);
              if ( IoAtEof >= 0 )
              {
                IoAtEof = 0;
              }
            }
          }
        }
      }
      v29 = *(_QWORD *)(v5 + 208);
      if ( v29 && (*(_DWORD *)(v5 + 12) & 0x80000010) != 0 )
      {
        *(_QWORD *)(v29 + 80) = 3LL;
      }
      NtfsPreWriteReturn(v5, (__int64)P, 0LL, &v213);
      if ( !NtfsStatusDebugFlags
        || !IoAtEof
        || (unsigned int)(IoAtEof - 298) <= 1
        || (unsigned int)IoAtEof >= 0xFFFFFFED
        || IoAtEof == -1073741802
        || (unsigned int)(IoAtEof + 2147483643) <= 1
        || IoAtEof == -1073741807
        || IoAtEof == -1073741608 )
      {
        goto LABEL_40;
      }
      v14 = 2492037;
      goto LABEL_39;
    }
    if ( *((_DWORD *)P + 64) == 128 )
    {
      v30 = 0;
      if ( (v213 & 0x100) == 0 )
      {
        NtfsAcquireExclusiveScbEx((_QWORD *)v5, (__int64)P, 0);
        BYTE1(v213) |= 8u;
        v6 = 2;
        if ( v226 )
        {
          if ( *(_QWORD *)(v226 + 80) )
          {
            IoAtEof = TxfSetupTransactionContextFromCcb(v5, (__int64)FileObject, 1, 0, 0LL);
            if ( IoAtEof >= 0 )
            {
              v6 = 0;
            }
          }
        }
        goto LABEL_192;
      }
      if ( !*((_QWORD *)P + 2)
        || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*((_QWORD *)P + 23) + 112LL))
        || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)P + 23) + 104LL) + 64LL)) )
      {
LABEL_189:
        if ( FileObject->SectionObjectPointer == (PSECTION_OBJECT_POINTERS)(*((_QWORD *)P + 36) + 16LL) )
        {
          v6 = TxfSetupTransactionContextFromFcb(v5, v224, (__int64)P, v5 + 400);
        }
        else
        {
          v30 = 1;
        }
LABEL_192:
        if ( *(_DWORD *)(v5 + 28) )
        {
          NtfsCheckpointCurrentTransaction(v5);
        }
        if ( (v213 & 0x100) == 0
          && !v30
          && (*(_DWORD *)(v5 + 436) & 0x80008) == 0
          && !TxfIsFileObjectWritable((__int64)FileObject, (__int64)P, v226) )
        {
          v4->IoStatus.Information = 0LL;
          IoAtEof = -1072103423;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x260746u);
          }
          v30 = 1;
        }
        if ( (v213 & 0x800) != 0 )
        {
          NtfsReleaseExclusiveFcbList(v5);
          BYTE1(v213) &= ~8u;
        }
        if ( IoAtEof < 0 || v30 )
        {
          v41 = *(_QWORD *)(v5 + 208);
          if ( v41 && (*(_DWORD *)(v5 + 12) & 0x80000010) != 0 )
          {
            *(_QWORD *)(v41 + 80) = 3LL;
          }
          NtfsPreWriteReturn(v5, (__int64)P, 0LL, &v213);
          if ( !NtfsStatusDebugFlags
            || !IoAtEof
            || IoAtEof == 294
            || (unsigned int)(IoAtEof - 298) <= 1
            || (unsigned int)IoAtEof >= 0xFFFFFFED
            || IoAtEof == -1073741802
            || (unsigned int)(IoAtEof + 2147483643) <= 1
            || IoAtEof == -1073741807
            || IoAtEof == 259
            || IoAtEof == -1073741608 )
          {
            goto LABEL_18;
          }
          v11 = 2492269;
          goto LABEL_17;
        }
        if ( v6 && ((v6 & 4) == 0 || (v6 & 8) != 0) )
        {
          if ( (v6 & 1) != 0 )
          {
            v40 = *(_QWORD *)(v5 + 208);
            if ( v40 && (*(_DWORD *)(v5 + 12) & 0x80000010) != 0 )
            {
              *(_QWORD *)(v40 + 80) = 3LL;
            }
            NtfsExtendedCompleteRequestInternal(v5, (__int64)v4, 0, v4 != 0LL, 1);
            NtfsPreWriteReturn(v5, (__int64)P, 0LL, &v213);
            return 0LL;
          }
        }
        else
        {
          *(_QWORD *)v233 = TxfCurrentWritableVersion(*((_QWORD *)P + 66), 0, 1);
          BYTE1(v213) |= 0x40u;
        }
        LODWORD(LowPart) = BytesToWrite[0];
        v3 = *(_OWORD **)v237;
        goto LABEL_230;
      }
      if ( !*((_BYTE *)P + 460) || *((_QWORD *)P + 35) )
      {
        if ( (*((_DWORD *)P + 50) & 0x10) == 0
          || (v31 = *((_QWORD *)P + 23), (v32 = *(_QWORD *)(v31 + 328)) != 0) && *(_QWORD *)(v32 + 24)
          || (*(_DWORD *)(v31 + 4) & 0x20020100) != 0x20000000 )
        {
          LOBYTE(v213) = v213 & 0xEF | (16 * (NtfsAcquirePagingResourceSharedStarveExclusive(v5, (__int64)P, 0) & 1));
          if ( (v213 & 0x10) == 0 )
          {
LABEL_173:
            if ( (v213 & 0x10) == 0 )
            {
              LOBYTE(v213) = v213 & 0xBF;
              v4->IoStatus.Information = 0LL;
              IoAtEof = -1073741740;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x2606FCu);
              }
              NtfsPreWriteReturn(v5, (__int64)P, 0LL, &v213);
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_48;
              }
              v17 = 2492159;
              goto LABEL_47;
            }
            *(_QWORD *)(v5 + 16) |= 0x400000uLL;
            if ( (v213 & 0x40) != 0 && (!*((_BYTE *)P + 460) || *((_QWORD *)P + 35)) )
            {
              if ( (*((_DWORD *)P + 50) & 0x10) == 0
                || (v37 = *((_QWORD *)P + 23), (v38 = *(_QWORD *)(v37 + 328)) != 0) && *(_QWORD *)(v38 + 24)
                || (v39 = *(_DWORD *)(v37 + 4), (v39 & 0x20100) != 0)
                || (v39 & 0x20000000) == 0 && ((v39 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v37)) )
              {
                ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*((_QWORD *)P + 23) + 112LL));
                LOBYTE(v213) = v213 & 0x3F | 0x80;
              }
            }
            goto LABEL_189;
          }
          v33 = P;
          if ( !*((_BYTE *)P + 460) || *((_QWORD *)P + 35) )
          {
            if ( (*((_DWORD *)P + 50) & 0x10) == 0 )
            {
              goto LABEL_173;
            }
            v33 = P;
            v34 = *((_QWORD *)P + 23);
            v35 = *(_QWORD *)(v34 + 328);
            if ( v35 )
            {
              if ( *(_QWORD *)(v35 + 24) )
              {
                goto LABEL_173;
              }
            }
            v36 = *(_DWORD *)(v34 + 4);
            if ( (v36 & 0x20100) != 0 )
            {
              goto LABEL_173;
            }
            if ( (v36 & 0x20000000) == 0 )
            {
              if ( (v36 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(*((_QWORD *)P + 23)) )
              {
                goto LABEL_173;
              }
              v33 = P;
            }
          }
          if ( *(_WORD *)v33 != 1794 )
          {
            v33 = (PVOID)*((_QWORD *)v33 + 23);
          }
          ExReleaseResourceLite(*((PERESOURCE *)v33 + 14));
        }
      }
      LOBYTE(v213) = v213 & 0xEF | (16 * (NtfsAcquirePagingResourceExclusive(v5, (__int64)P, 0) & 1 | 4));
      goto LABEL_173;
    }
  }
LABEL_230:
  if ( *((_BYTE *)P + 460) || (v213 & 0x4000) != 0 )
  {
    BYTE2(v213) |= 1u;
    *(_DWORD *)(v5 + 12) |= 1u;
  }
  if ( (*((_DWORD *)P + 128) & 0x10000000) != 0 )
  {
    *(_DWORD *)(v5 + 12) |= 0x10000000u;
    NtfsLockUserBuffer(v5, v4, IoReadAccess, LowPart);
  }
  if ( (v213 & 0x4000) != 0 && (*(_DWORD *)(v5 + 4) & 8) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)P + 23) + 328LL) + 24LL)
                                                    + 312LL));
  }
  if ( (v213 & 2) == 0 )
  {
    v42 = *(_DWORD *)(v5 + 12);
    if ( (v42 & 8) == 0 && !CcCanIWrite(FileObject, BytesToWrite[0], (v42 & 0x41) == 1, (*(_DWORD *)(v5 + 4) & 8) != 0) )
    {
      v43 = *(_DWORD *)(v5 + 4);
      NtfsPrePostIrpInternal(v5, v4, 1, 0, 1);
      *(_DWORD *)(v5 + 4) |= 8u;
      if ( (v43 & 8) == 0 && *(_BYTE *)(v227 + 10496) )
      {
        *(LARGE_INTEGER *)(v5 + 496) = KeQueryPerformanceCounter(0LL);
      }
      if ( (v213 & 0x4000) != 0 )
      {
        _InterlockedAdd(
          (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)P + 23) + 328LL) + 24LL) + 312LL),
          1u);
      }
      CcDeferWrite(
        FileObject,
        (PCC_POST_DEFERRED_WRITE)NtfsAddToWorkque,
        (PVOID)v5,
        v4,
        BytesToWrite[0],
        (v43 & 8) != 0);
      NtfsPreWriteReturn(v5, (__int64)P, *(volatile signed __int32 **)v233, &v213);
      return 259LL;
    }
  }
  NtfsInitializeIoContext(v5, v3, BYTE1(v213) & 1);
  *(_QWORD *)v237 = *(_QWORD *)(v5 + 208);
  v250 = *(_OWORD **)v237;
  if ( *(_BYTE *)(v227 + 10496) )
  {
    PerformanceCounter = *(LARGE_INTEGER *)(v5 + 496);
    if ( PerformanceCounter.QuadPart <= 23 )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
    }
    *(LARGE_INTEGER *)(*(_QWORD *)(v5 + 208) + 80LL) = PerformanceCounter;
    v238 = 0;
    if ( (v213 & 0x100) != 0 || (v45 = 4, (v213 & 2) != 0) )
    {
      v45 = 0;
    }
    HIBYTE(v238) = BYTE2(v213) & 1 | (*(_DWORD *)(v5 + 12) >> 2) & 2 | v45 | (8 * (BYTE1(v213) & 1));
    **(_DWORD **)(v5 + 208) |= v238;
  }
  v46 = v225;
  if ( v225 != 4 )
  {
    if ( (v213 & 0x100) != 0 )
    {
      if ( (*((_DWORD *)P + 128) & 1) != 0 )
      {
        FileOffset.QuadPart += *(_QWORD *)(v227 + 1952);
        *(_QWORD *)v219 = FileOffset.QuadPart + *(unsigned int *)(*(_QWORD *)v232 + 8LL);
        *(_QWORD *)v235 = *(_QWORD *)v219;
      }
      v56 = *(_QWORD *)(v227 + 808) + 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
      v57 = BytesToWrite[0];
      v58 = BytesToWrite[0];
      if ( (*(_DWORD *)(v224 + 4) & 0x100) != 0 )
      {
        if ( P == *(PVOID *)(v227 + 64) )
        {
          ++*(_QWORD *)(v56 + 432);
          *(_QWORD *)(v56 + 440) += v58;
        }
        else
        {
          ++*(_QWORD *)(v56 + 80);
          *(_QWORD *)(v56 + 88) += v58;
        }
        if ( P == *(PVOID *)(v227 + 48) )
        {
          ++*(_QWORD *)(v56 + 128);
          *(_QWORD *)(v56 + 136) += v57;
          v59 = *(_QWORD *)(v5 + 144);
          if ( v5 == v59 )
          {
            ++*(_DWORD *)(v56 + 164);
          }
          else if ( *(_QWORD *)(v59 + 200) )
          {
            ++*(_DWORD *)(v56 + 160);
          }
          else
          {
            ++*(_DWORD *)(v56 + 168);
            v60 = *(_BYTE *)(*(_QWORD *)(v5 + 144) + 32LL);
            if ( v60 )
            {
              switch ( v60 )
              {
                case 4:
                  ++*(_DWORD *)(v56 + 144);
                  break;
                case 6:
                  ++*(_DWORD *)(v56 + 152);
                  break;
                case 9:
                  ++*(_DWORD *)(v56 + 156);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v56 + 148);
            }
          }
        }
        else if ( P == *(PVOID *)(v227 + 56) )
        {
          ++*(_QWORD *)(v56 + 176);
          *(_QWORD *)(v56 + 184) += v57;
          v61 = *(_QWORD *)(v5 + 144);
          if ( v5 == v61 )
          {
            ++*(_DWORD *)(v56 + 212);
          }
          else if ( *(_QWORD *)(v61 + 200) )
          {
            ++*(_DWORD *)(v56 + 208);
          }
          else
          {
            ++*(_DWORD *)(v56 + 216);
            v62 = *(_BYTE *)(*(_QWORD *)(v5 + 144) + 32LL);
            if ( v62 )
            {
              switch ( v62 )
              {
                case 4:
                  ++*(_DWORD *)(v56 + 192);
                  break;
                case 6:
                  ++*(_DWORD *)(v56 + 200);
                  break;
                case 9:
                  ++*(_DWORD *)(v56 + 204);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v56 + 196);
            }
          }
        }
        else if ( P == *(PVOID *)(v227 + 32) )
        {
          ++*(_QWORD *)(v56 + 240);
          *(_QWORD *)(v56 + 248) += v57;
        }
        else if ( P == *(PVOID *)(v227 + 72) )
        {
          ++*(_QWORD *)(v56 + 272);
          *(_QWORD *)(v56 + 280) += v57;
          v63 = *(_QWORD *)(v5 + 144);
          if ( v5 == v63 )
          {
            ++*(_DWORD *)(v56 + 292);
          }
          else if ( *(_QWORD *)(v63 + 200) )
          {
            ++*(_DWORD *)(v56 + 288);
          }
          else
          {
            ++*(_DWORD *)(v56 + 296);
            v64 = *(_BYTE *)(*(_QWORD *)(v5 + 144) + 32LL);
            if ( v64 )
            {
              switch ( v64 )
              {
                case 4:
                  ++*(_DWORD *)(v56 + 300);
                  break;
                case 6:
                  ++*(_DWORD *)(v56 + 308);
                  break;
                case 9:
                  ++*(_DWORD *)(v56 + 312);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v56 + 304);
            }
          }
        }
        else if ( P == *(PVOID *)(v227 + 208) )
        {
          ++*(_QWORD *)(v56 + 336);
          *(_QWORD *)(v56 + 344) += v57;
          v65 = *(_QWORD *)(v5 + 144);
          if ( v5 == v65 )
          {
            ++*(_DWORD *)(v56 + 356);
          }
          else if ( *(_QWORD *)(v65 + 200) )
          {
            ++*(_DWORD *)(v56 + 352);
          }
          else
          {
            ++*(_DWORD *)(v56 + 360);
            v66 = *(_BYTE *)(*(_QWORD *)(v5 + 144) + 32LL);
            if ( v66 )
            {
              switch ( v66 )
              {
                case 4:
                  ++*(_DWORD *)(v56 + 364);
                  break;
                case 6:
                  ++*(_DWORD *)(v56 + 372);
                  break;
                case 9:
                  ++*(_DWORD *)(v56 + 376);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v56 + 368);
            }
          }
        }
      }
      else if ( *((_DWORD *)P + 64) == 128 )
      {
        ++*(_QWORD *)(v56 + 32);
        *(_QWORD *)(v56 + 40) += v58;
      }
      else
      {
        ++*(_QWORD *)(v56 + 400);
        *(_QWORD *)(v56 + 408) += v58;
      }
      if ( (v213 & 0x100) != 0 )
      {
        goto LABEL_371;
      }
    }
    if ( (v213 & 2) == 0 )
    {
LABEL_371:
      *((_DWORD *)P + 56) = 0;
    }
    v216 = 0;
    if ( (v213 & 0x100) == 0 )
    {
      if ( v226 )
      {
        *(_DWORD *)(v5 + 272) = *(_DWORD *)(v226 + 100);
      }
      if ( (v213 & 0x10) != 0 )
      {
        goto LABEL_434;
      }
      v222 = 0;
      if ( (v213 & 0x10000) != 0
        || (v213 & 0x2000) == 0
        && (v213 & 2) != 0
        && (IoPriorityHint = IoGetIoPriorityHint(v4), v46 = v225, IoPriorityHint < IoPriorityNormal) )
      {
        v68 = 2;
      }
      else
      {
        v68 = 0;
      }
      BYTE2(v213) = v68 | BYTE2(v213) & 0xFD;
      if ( (*(_DWORD *)(v5 + 12) & 0x100) != 0
        || *((_BYTE *)P + 460) && !*((_QWORD *)P + 35)
        || v46 != 5 && (v213 & 2) != 0 && (v213 & 0x4000) == 0 && FileObject->SectionObjectPointer->DataSectionObject
        || ((v213 & 2) == 0 || (v213 & 0x4000) != 0) && !FileObject->SectionObjectPointer->SharedCacheMap )
      {
        goto LABEL_430;
      }
      if ( (v213 & 2) != 0 && (v213 & 0x4000) != 0 && !*((_QWORD *)P + 35) )
      {
        goto LABEL_430;
      }
      if ( (*((_DWORD *)P + 50) & 0x10) != 0 )
      {
        v69 = *((_QWORD *)P + 23);
        v70 = *(_QWORD *)(v69 + 328);
        if ( (!v70 || !*(_QWORD *)(v70 + 24)) && (*(_DWORD *)(v69 + 4) & 0x20020100) == 0x20000000 )
        {
          goto LABEL_430;
        }
      }
      if ( (v213 & 2) == 0
        || (v213 & 0x4000) != 0
        || (*((_WORD *)P + 230) & 0x40FF) != 0
        || (v71 = IoGetIoPriorityHint(v4), v72 = &v222, v71 < IoPriorityNormal) )
      {
        v72 = 0LL;
      }
      v73 = v213 & 0xEF | (16 * (NtfsAcquirePagingShared(v5, (__int64)P, (v213 & 0x20000) != 0, v72) & 1));
      LOBYTE(v213) = v73;
      if ( (v73 & 0x10) == 0 )
      {
        goto LABEL_431;
      }
      if ( !*((_BYTE *)P + 460) || *((_QWORD *)P + 35) )
      {
        v46 = v225;
        if ( v225 == 5 )
        {
          v76 = FileObject;
          goto LABEL_413;
        }
        v75 = (v73 & 2) == 0;
        v76 = FileObject;
        if ( v75 || (v213 & 0x4000) != 0 || !FileObject->SectionObjectPointer->DataSectionObject )
        {
LABEL_413:
          if ( ((v213 & 2) != 0 && (v213 & 0x4000) == 0 || v76->SectionObjectPointer->SharedCacheMap)
            && ((v213 & 2) == 0 || (v213 & 0x4000) == 0 || *((_QWORD *)P + 35)) )
          {
            if ( (*((_DWORD *)P + 50) & 0x10) == 0 )
            {
              goto LABEL_432;
            }
            v77 = *((_QWORD *)P + 23);
            v78 = *(_QWORD *)(v77 + 328);
            if ( v78 )
            {
              if ( *(_QWORD *)(v78 + 24) )
              {
                goto LABEL_432;
              }
            }
            v79 = *(_DWORD *)(v77 + 4);
            if ( (v79 & 0x20100) != 0 )
            {
              goto LABEL_432;
            }
            if ( (v79 & 0x20000000) == 0 )
            {
              if ( (v79 & 0x10000000) != 0 )
              {
LABEL_432:
                if ( (v213 & 0x10) == 0 )
                {
                  LOBYTE(v213) = v213 & 0xBF;
                  NtfsRaiseStatusInternal(v5, -1073741608, 0, 0, 2492926LL);
                }
                LOBYTE(v213) = v213 & 0xDF | (32 * (v222 & 1));
LABEL_434:
                if ( *((_DWORD *)P + 129) == 3 && *((_DWORD *)P + 64) == 128 )
                {
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(v5, 0xC00004A3, 0x260A0Au);
                  }
                  NtfsRaiseStatusInternal(v5, -1073740637, 0, 0, 2492938LL);
                }
                if ( *((_DWORD *)P + 64) == 128
                  && (unsigned __int8)*((_WORD *)P + 230)
                  && (unsigned __int8)*((_WORD *)P + 230) != 1 )
                {
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(v5, 0xC00000BB, 0x260A10u);
                  }
                  NtfsRaiseStatusInternal(v5, -1073741637, 0, 0, 2492944LL);
                }
                if ( (*((_DWORD *)P + 128) & 0x4000000) != 0 )
                {
                  IoAtEof = -1073741431;
                  if ( !NtfsStatusDebugFlags )
                  {
LABEL_443:
                    v216 = IoAtEof;
LABEL_444:
                    v81 = v218;
                    goto LABEL_445;
                  }
                  v80 = 2492962;
LABEL_442:
                  NtfsStatusTraceAndDebugInternal(0LL, IoAtEof, v80);
                  goto LABEL_443;
                }
                if ( (v213 & 2) != 0 && (v213 & 0x4000) == 0 )
                {
                  v84 = *(_QWORD *)(v5 + 144);
                  if ( v5 != v84 )
                  {
                    if ( _bittest16((const signed __int16 *)P + 230, 0xEu) )
                    {
                      if ( *(_BYTE *)(v84 + 32) == 13 )
                      {
                        v85 = *(_QWORD *)(v84 + 112);
                        if ( v85 )
                        {
                          v86 = v234;
                          if ( *(_DWORD *)(*(_QWORD *)(v85 + 184) + 24LL) == 590047 )
                          {
                            v86 = 2;
                          }
                          v234 = v86;
                          v251 = v86;
                        }
                      }
                    }
                  }
                  if ( v46 != 5 && FileObject->SectionObjectPointer->DataSectionObject && !*((_BYTE *)P + 460) )
                  {
                    if ( *((_DWORD *)P + 54) )
                    {
                      IoAtEof = -1073740747;
                      if ( !NtfsStatusDebugFlags )
                      {
                        goto LABEL_443;
                      }
                      v80 = 2493037;
                      goto LABEL_442;
                    }
                    IoAtEof = NtfsCacheCoherencyFlush(
                                v5,
                                (__int64)v4,
                                (__int64)P,
                                FileOffset.QuadPart,
                                BytesToWrite[0],
                                1,
                                *((_DWORD *)P + 55) == 0);
                    v216 = IoAtEof;
                    if ( IoAtEof < 0 )
                    {
                      goto LABEL_444;
                    }
                    if ( FileObject->PrivateCacheMap )
                    {
                      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
                    }
                  }
                }
                if ( v226 && (*(_DWORD *)(v226 + 4) & 0x8000) != 0 )
                {
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(v5, 0xC0000128, 0x260AADu);
                  }
                  NtfsRaiseStatusInternal(v5, -1073741528, 0, 0, 2493101LL);
                }
                v87 = *((_DWORD *)P + 128);
                if ( (v87 & 0x40) != 0 )
                {
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(v5, 0xC0000123, 0x260AB6u);
                  }
                  NtfsRaiseStatusInternal(v5, -1073741533, 0, 0, 2493110LL);
                }
                if ( (v87 & 0x10000) != 0 )
                {
                  IoAtEof = -1073741202;
                }
                else
                {
                  IoAtEof = (v87 & 0x1000000) != 0 ? 0xC0000008 : 0;
                }
                v216 = IoAtEof;
                if ( IoAtEof < 0 )
                {
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(v5, IoAtEof, 0x260ABDu);
                  }
                  NtfsRaiseStatusInternal(v5, IoAtEof, 0, 0, 2493117LL);
                }
                if ( (*(_DWORD *)(v5 + 12) & 0x400000) == 0
                  && (*((_BYTE *)P + 460) || (v213 & 0x4000) != 0 && (v213 & 2) != 0) )
                {
                  v88 = P;
                  if ( !*((_QWORD *)P + 35) )
                  {
                    FsRtlAcquireEofLock((__int64)P + 120, (__int64)P + 160);
                    *(_QWORD *)(v5 + 64) = v88;
                    NtfsCreateInternalAttributeStream(
                      v5,
                      (__int64)P,
                      0,
                      0,
                      (__int64)&asc_140064280[8 * (((unsigned __int64)BYTE1(v213) >> 6) & 1)],
                      0LL);
                    v89 = P;
                    *(_QWORD *)(v5 + 64) = 0LL;
                    FsRtlReleaseEofLock((__int64)v89 + 120, (__int64)v89 + 160);
                  }
                }
                if ( (*((_BYTE *)P + 460) || (v213 & 0x4000) != 0) && (v213 & 2) != 0 )
                {
                  LOBYTE(v213) = v213 & 0xFD;
                  *(_BYTE *)(*(_QWORD *)(v5 + 208) + 3LL) |= 4u;
                  if ( (v213 & 0x4000) != 0 )
                  {
                    v90 = FileObject;
                    FileObject->Flags &= ~0x10u;
                    *(_DWORD *)(v5 + 12) &= ~8u;
                    *(_BYTE *)(*(_QWORD *)(v5 + 208) + 3LL) &= ~2u;
                  }
                  else
                  {
                    v90 = (PFILE_OBJECT)*((_QWORD *)P + 35);
                    FileObject = v90;
                    v246 = v90;
                    v90->Flags |= 0x10u;
                    *(_DWORD *)(v5 + 12) |= 8u;
                    *(_BYTE *)(*(_QWORD *)(v5 + 208) + 3LL) |= 2u;
                  }
                }
                else
                {
                  v90 = FileObject;
                }
                if ( (v213 & 0x40) != 0
                  && (*(_DWORD *)(v5 + 12) & 0x100) == 0
                  && (!*((_BYTE *)P + 460) || *((_QWORD *)P + 35))
                  && (v225 == 5
                   || (v213 & 2) == 0
                   || (v213 & 0x4000) != 0
                   || !v90->SectionObjectPointer->DataSectionObject)
                  && ((v213 & 2) != 0 && (v213 & 0x4000) == 0 || v90->SectionObjectPointer->SharedCacheMap)
                  && ((v213 & 2) == 0 || (v213 & 0x4000) == 0 || *((_QWORD *)P + 35)) )
                {
                  if ( (*((_DWORD *)P + 50) & 0x10) == 0
                    || (v91 = *((_QWORD *)P + 23), (v92 = *(_QWORD *)(v91 + 328)) != 0) && *(_QWORD *)(v92 + 24)
                    || (v93 = *(_DWORD *)(v91 + 4), (v93 & 0x20100) != 0)
                    || (v93 & 0x20000000) == 0 && ((v93 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v91)) )
                  {
                    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*((_QWORD *)P + 23) + 112LL));
                    LOBYTE(v213) = v213 & 0x3F | 0x80;
                  }
                }
                if ( FileOffset.QuadPart < 0 )
                {
                  FsRtlAcquireHeaderMutex((__int64)P + 120, (__int64)P + 160);
                  LOBYTE(v217) = 1;
                  v94 = BytesToWrite[0];
                  do
                  {
                    IoAtEof = NtfsGetIoAtEof(v5, (__int64)P, *((_QWORD *)P + 4), v94, 1, &v215);
                    v216 = IoAtEof;
                  }
                  while ( !(_BYTE)v215 );
                  *(_DWORD *)(v5 + 12) |= 0x20000u;
                  *(_QWORD *)(*(_QWORD *)v232 + 24LL) = *((_QWORD *)P + 4);
                  FileOffset = *(LARGE_INTEGER *)((char *)P + 32);
                  *(_QWORD *)v219 = FileOffset.QuadPart + BytesToWrite[0];
                  *(_QWORD *)v235 = *(_QWORD *)v219;
                  if ( __OFSUB__(*(_QWORD *)v219, FileOffset.QuadPart) )
                  {
                    FsRtlReleaseHeaderMutex((__int64)P + 120, (__int64)P + 160);
                    IoAtEof = -1073741811;
                    if ( !NtfsStatusDebugFlags )
                    {
                      goto LABEL_443;
                    }
                    v80 = 2493292;
                    goto LABEL_442;
                  }
                }
                if ( *(__int64 *)v219 > *(_QWORD *)(*((_QWORD *)P + 24) + 7776LL) )
                {
                  if ( (_BYTE)v217 )
                  {
                    FsRtlReleaseHeaderMutex((__int64)P + 120, (__int64)P + 160);
                  }
                  IoAtEof = -1073741811;
                  if ( !NtfsStatusDebugFlags )
                  {
                    goto LABEL_443;
                  }
                  v80 = 2493308;
                  goto LABEL_442;
                }
                for ( i = v217; ; i = 1 )
                {
                  NtfsGetScbFileSizes((__int64)P, &v254, i);
                  v96 = *(LARGE_INTEGER *)((char *)&v254 + 8);
                  v97 = *(LARGE_INTEGER *)v219;
                  if ( (*(_DWORD *)(v5 + 12) & 0x20000) != 0 || *(__int64 *)v219 <= v255 )
                  {
                    break;
                  }
                  if ( (_BYTE)v217 )
                  {
                    IoAtEof = NtfsGetIoAtEof(v5, (__int64)P, FileOffset.QuadPart, BytesToWrite[0], 1, &v215);
                    v216 = IoAtEof;
                    v97 = *(LARGE_INTEGER *)v219;
                    break;
                  }
                  FsRtlAcquireHeaderMutex((__int64)P + 120, (__int64)P + 160);
                  LOBYTE(v217) = 1;
                }
                v98 = v231;
                if ( v97.QuadPart > v96.QuadPart )
                {
                  v98 = 2;
                }
                v231 = v98;
                v244 = v98;
                if ( FileOffset.QuadPart < v96.QuadPart )
                {
                  v231 = v98 | 1;
                  v244 = v98 | 1;
                }
                if ( (_BYTE)v217 )
                {
                  FsRtlReleaseHeaderMutex((__int64)P + 120, (__int64)P + 160);
                }
                v99 = *(_QWORD *)(v5 + 144);
                v100 = *(_DWORD *)(v99 + 4);
                if ( (v100 & 2) == 0 )
                {
                  *(_DWORD *)(v99 + 4) = v100 | 2;
                  BYTE1(v213) |= 0x10u;
                }
                goto LABEL_676;
              }
              if ( !NtfsGetPurgeKernelEAState(v77) )
              {
LABEL_431:
                v46 = v225;
                goto LABEL_432;
              }
            }
          }
        }
      }
      if ( v222 )
      {
        LOBYTE(v74) = 1;
        NtfsReleasePagingRefCount(*(_DWORD **)v237, *(_QWORD *)(*((_QWORD *)P + 23) + 104LL), v74);
      }
      else
      {
        NtfsReleasePagingResourcePriv(v5, (__int64)P);
      }
      v222 = 0;
LABEL_430:
      LOBYTE(v213) = v213 & 0xEF | (16 * (NtfsAcquirePagingResourceExclusive(v5, (__int64)P, (v213 & 0x20000) != 0) & 1)) | 0x40;
      goto LABEL_431;
    }
    if ( v226 && (*(_DWORD *)(v226 + 8) & 0x2000) != 0 )
    {
      *(_DWORD *)(v5 + 272) = *(_DWORD *)(v226 + 100);
    }
    if ( v5 == *(_QWORD *)(v5 + 144) && LOBYTE(IoGetTopLevelIrp()->Type) )
    {
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)P + 23) + 104LL) + 64LL))
        || *((_QWORD *)P + 2) && ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*((_QWORD *)P + 23) + 112LL)) )
      {
        LOBYTE(IoGetTopLevelIrp()->Type) = 0;
      }
    }
    else if ( (*(_DWORD *)(*(_QWORD *)(v5 + 144) + 12LL) & 8) != 0
           && ((*((_DWORD *)P + 128) & 0x20) == 0 || (dword_1400998B8 & 0x200000) != 0) )
    {
      *(_DWORD *)(v5 + 12) |= 8u;
      *(_BYTE *)(*(_QWORD *)(v5 + 208) + 3LL) |= 2u;
    }
    if ( !*((_QWORD *)P + 2)
      || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*((_QWORD *)P + 23) + 112LL))
      || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)P + 23) + 104LL) + 64LL)) )
    {
LABEL_592:
      if ( *((_DWORD *)P + 129) == 3 && *((_DWORD *)P + 64) == 128 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(v5, 0xC00004A3, 0x260C69u);
        }
        NtfsRaiseStatusInternal(v5, -1073740637, 0, 0, 2493545LL);
      }
      v110 = *((_DWORD *)P + 128);
      if ( (v110 & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(v5, 0xC0000123, 0x260C72u);
        }
        NtfsRaiseStatusInternal(v5, -1073741533, 0, 0, 2493554LL);
      }
      if ( (v110 & 0x10000) != 0 )
      {
        IoAtEof = -1073741202;
      }
      else
      {
        IoAtEof = (v110 & 0x1000000) != 0 ? 0xC0000008 : 0;
      }
      v216 = IoAtEof;
      if ( IoAtEof < 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(v5, IoAtEof, 0x260C79u);
        }
        NtfsRaiseStatusInternal(v5, IoAtEof, 0, 0, 2493561LL);
      }
      if ( *((_DWORD *)P + 64) == 128
        && (unsigned __int8)*((_WORD *)P + 230)
        && (unsigned __int8)*((_WORD *)P + 230) != 1 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(v5, 0xC00000BB, 0x260C7Fu);
        }
        NtfsRaiseStatusInternal(v5, -1073741637, 0, 0, 2493567LL);
      }
      if ( (v213 & 0x10000) == 0 && *((_DWORD *)P + 113) && *((_BYTE *)P + 460) )
      {
        BYTE2(v213) |= 1u;
        *(_DWORD *)(v5 + 12) |= 1u;
        *(_BYTE *)(*(_QWORD *)(v5 + 208) + 3LL) |= 1u;
      }
      if ( IoGetTopLevelIrp()->AssociatedIrp.MasterIrp == (_IRP *)2 )
      {
        v111 = *(_DWORD *)(v5 + 12) | 0x800;
        *(_DWORD *)(v5 + 12) = v111;
        *(_DWORD *)(v5 + 12) = v111 & 0xFFFFFFF7;
        *(_BYTE *)(*(_QWORD *)(v5 + 208) + 3LL) &= ~2u;
        v112 = FileObject->Flags;
        if ( (*((_DWORD *)P + 128) & 0x100) != 0 )
        {
          v113 = v112 | 0x8000;
        }
        else
        {
          v113 = v112 & 0xFFFF7FFF;
        }
        FileObject->Flags = v113;
      }
      else
      {
        v114 = *(_QWORD *)(v5 + 144);
        v115 = *(_DWORD *)(v114 + 4);
        if ( (v115 & 2) != 0 )
        {
          BYTE1(v213) |= 4u;
        }
        else
        {
          *(_DWORD *)(v114 + 4) = v115 | 2;
          BYTE1(v213) |= 0x10u;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v5 + 144) + 4LL) & 0x1000000) != 0 )
        {
          LOBYTE(v213) = v213 | 4;
        }
      }
      FsRtlAcquireHeaderMutex((__int64)P + 120, (__int64)P + 160);
      v116 = (LARGE_INTEGER *)P;
      if ( (v213 & 0x400) != 0 )
      {
        goto LABEL_650;
      }
      if ( (*((_DWORD *)P + 128) & 0x20) == 0 && FileOffset.QuadPart + BytesToWrite[0] > *((_QWORD *)P + 5) )
      {
        v117 = (v213 & 8) != 0 || (v213 & 4) == 0 && v5 != *(_QWORD *)(v5 + 144);
        IoAtEof = NtfsGetIoAtEof(v5, (__int64)P, FileOffset.QuadPart, BytesToWrite[0], v117, &v215);
        v216 = IoAtEof;
        if ( IoAtEof < 0 )
        {
          FsRtlReleaseHeaderMutex((__int64)P + 120, (__int64)P + 160);
          if ( (v213 & 4) == 0 )
          {
            goto LABEL_444;
          }
          IoAtEof = -1073741245;
          if ( !NtfsStatusDebugFlags )
          {
LABEL_629:
            v216 = IoAtEof;
            goto LABEL_444;
          }
          v118 = 2493748;
LABEL_628:
          NtfsStatusTraceAndDebugInternal(0LL, IoAtEof, v118);
          goto LABEL_629;
        }
        v116 = (LARGE_INTEGER *)P;
      }
      if ( (*(_DWORD *)(v5 + 12) & 0x800) == 0 )
      {
LABEL_650:
        v121 = *(LARGE_INTEGER *)v219;
      }
      else
      {
        v119 = v116[5];
        v120 = -*(_DWORD *)(v227 + 376) & (v119.QuadPart + *(_DWORD *)(v227 + 376) - 1);
        if ( (v116->QuadPart & 0x2000000000LL) != 0 && (v116[25].LowPart & 0x40000) != 0 )
        {
          v121 = *(LARGE_INTEGER *)v219;
          if ( *(__int64 *)v219 > v119.QuadPart
            && FileOffset.QuadPart < v116[4].QuadPart
            && *(__int64 *)v219 > (__int64)((v119.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) )
          {
            FsRtlReleaseHeaderMutex((__int64)&v116[15], (__int64)&v116[20]);
            IoAtEof = -1073741740;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_443;
            }
            v80 = 2493810;
            goto LABEL_442;
          }
        }
        else
        {
          if ( FileOffset.QuadPart >= v119.QuadPart )
          {
            *(_QWORD *)(*(_QWORD *)(v5 + 208) + 80LL) = 2LL;
            if ( (*(_DWORD *)(v5 + 16) & 0x100000LL) == 0
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x2000000000LL) != 0 )
            {
              McTemplateU0ppp_EtwWriteTransfer(
                (__int64)&NtfsLog_Context,
                &write_c3454,
                FileOffset.QuadPart,
                *((_QWORD *)P + 5),
                P);
            }
            LOBYTE(v215) = 0;
            v4->IoStatus.Information = 0LL;
            goto LABEL_644;
          }
          v121 = *(LARGE_INTEGER *)v219;
          if ( *(__int64 *)v219 > v120 )
          {
            if ( (*(_DWORD *)(v5 + 16) & 0x100000LL) == 0
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x2000000000LL) != 0 )
            {
              McTemplateU0ppp_EtwWriteTransfer((__int64)&NtfsLog_Context, &write_c3476, *(_QWORD *)v219, v120, v116);
              v116 = (LARGE_INTEGER *)P;
            }
            v121.QuadPart = v120;
            *(_QWORD *)v219 = v120;
            *(_QWORD *)v235 = v120;
            v122 = (unsigned int)(v120 - FileOffset.LowPart);
            *(_QWORD *)BytesToWrite = v122;
            v245 = v122;
LABEL_652:
            v240 = (__int64)&v116[3];
            v123 = v116[3];
            if ( v121.QuadPart > v123.QuadPart )
            {
              if ( FileOffset.QuadPart >= v123.QuadPart )
              {
                v4->IoStatus.Information = 0LL;
                *(_QWORD *)(*(_QWORD *)(v5 + 208) + 80LL) = 2LL;
                *(LARGE_INTEGER *)v219 = v116[3];
                *(_QWORD *)v235 = *(_QWORD *)v219;
                LOBYTE(v215) = 0;
LABEL_644:
                FsRtlReleaseHeaderMutex((__int64)P + 120, (__int64)P + 160);
                IoAtEof = 0;
                v216 = 0;
                goto LABEL_444;
              }
              LODWORD(v122) = v123.LowPart - FileOffset.LowPart;
              *(_QWORD *)BytesToWrite = v123.LowPart - FileOffset.LowPart;
              v245 = v123.LowPart - FileOffset.LowPart;
              v121 = v123;
              *(LARGE_INTEGER *)v219 = v123;
              *(LARGE_INTEGER *)v235 = v123;
            }
            v124 = v116 + 4;
            v240 = (__int64)&v116[4];
            if ( (v213 & 0x400) != 0 )
            {
              v125 = *(_QWORD *)(v5 + 144);
              if ( (*(_DWORD *)(v125 + 4) & 2) != 0 )
              {
                if ( *(_QWORD *)(v125 + 224) )
                {
                  v124 = *(LARGE_INTEGER **)(v125 + 224);
                }
                v240 = (__int64)v124;
              }
            }
            v126 = *v124;
            if ( v121.QuadPart > v124->QuadPart )
            {
              if ( v126.QuadPart > FileOffset.QuadPart )
              {
                v218 = v126.LowPart - FileOffset.LowPart;
                v239 = v126.LowPart - FileOffset.LowPart;
              }
              BYTE1(v213) |= 2u;
            }
            FsRtlReleaseHeaderMutex((__int64)&v116[15], (__int64)&v116[20]);
            if ( (*((_BYTE *)P + 4) & 0x20) != 0
              && (*((_DWORD *)P + 50) & 0x40000) != 0
              && (*(_DWORD *)(*((_QWORD *)P + 23) + 4LL) & 0x20100) == 0
              && (*((_QWORD *)P + 66) && (v6 & 2) == 0
               || (v127 = *(_QWORD *)(v224 + 328)) == 0
               || !*(_QWORD *)(v127 + 24))
              && ((*(_DWORD *)(*(_QWORD *)(v5 + 144) + 4LL) & 4) == 0
               || (MdlAddress = v4->MdlAddress) == 0LL
               || !MmMdlPagesAreZero(MdlAddress)) )
            {
              NtfsPostUsnChangeWithOverrideOption(v5, (__int64)P, 1, 0, FileOffset.QuadPart, (unsigned int)v122, 0LL);
            }
LABEL_676:
            v129 = P;
            if ( (*((_DWORD *)P + 50) & 0x20) == 0 && *((_DWORD *)P + 64) != 160 )
            {
              if ( *(_WORD *)P != 1794 )
              {
                v129 = (_QWORD *)*((_QWORD *)P + 23);
              }
              ExAcquireResourceSharedLite((PERESOURCE)(v129[13] + 64LL), 1u);
              BYTE1(v213) |= 8u;
              NtfsUpdateScbFromAttribute(v5, (__int64)P, 0LL);
              if ( *(_WORD *)P == 1794 )
              {
                v130 = (_ERESOURCE *)(*((_QWORD *)P + 13) + 64LL);
              }
              else
              {
                v130 = (_ERESOURCE *)*((_QWORD *)P + 1);
              }
              ExReleaseResourceLite(v130);
              BYTE1(v213) &= ~8u;
            }
            if ( (_BYTE)v215 )
            {
              if ( (v213 & 0x10000) == 0 && (v213 & 2) != 0 || *((_BYTE *)P + 460) )
              {
                BYTE2(v213) |= 1u;
                *(_DWORD *)(v5 + 12) |= 1u;
                *(_BYTE *)(*(_QWORD *)(v5 + 208) + 3LL) |= 1u;
              }
              v131 = P;
              if ( (*((_DWORD *)P + 50) & 0x20) == 0 )
              {
                if ( *(_WORD *)P != 1794 )
                {
                  v131 = (_QWORD *)*((_QWORD *)P + 23);
                }
                ExAcquireResourceSharedLite((PERESOURCE)(v131[13] + 64LL), 1u);
                BYTE1(v213) |= 8u;
                NtfsUpdateScbFromAttribute(v5, (__int64)P, 0LL);
                if ( *(_WORD *)P == 1794 )
                {
                  v132 = (_ERESOURCE *)(*((_QWORD *)P + 13) + 64LL);
                }
                else
                {
                  v132 = (_ERESOURCE *)*((_QWORD *)P + 1);
                }
                ExReleaseResourceLite(v132);
                BYTE1(v213) &= ~8u;
              }
            }
            if ( (v213 & 0x100) == 0 && v225 == 2 )
            {
              v133 = 0;
              v228 = 0;
              v134 = 0;
              v230 = 0;
              v135 = Irp[0];
              if ( IoGetIoPriorityHint(Irp[0]) >= IoPriorityNormal )
              {
                v136 = (_DWORD *)(v227 + 5256);
              }
              else
              {
                v136 = (_DWORD *)(v227 + 5304);
              }
              if ( (*v136 >= (unsigned int)dword_140099CC0 || IoIsOperationSynchronous(v135))
                && (*(_DWORD *)(v5 + 12) & 0x40) == 0
                && v5 == *(_QWORD *)(v5 + 144)
                && LOBYTE(IoGetTopLevelIrp()->Type) )
              {
                **(_DWORD **)(v5 + 208) |= 8u;
                v133 = 1;
                v228 = 1;
              }
              if ( (v213 & 0x1000) != 0 )
              {
                v137 = *(_QWORD *)(v5 + 144);
                if ( v137 != v5 )
                {
                  *(_DWORD *)(v137 + 4) &= ~2u;
                  BYTE1(v213) &= ~0x10u;
                  v134 = 1;
                  v230 = 1;
                }
              }
              IoAtEof = FsRtlCheckOplock(
                          (POPLOCK)P + 11,
                          v135,
                          (PVOID)v5,
                          NtfsOplockComplete,
                          NtfsWriteOplockPrePostIrp);
              v216 = IoAtEof;
              if ( IoAtEof )
              {
                if ( NtfsStatusDebugFlags
                  && (((IoAtEof - 294) & 0xFFFFFFFA) != 0 || IoAtEof == 295)
                  && (unsigned int)IoAtEof < 0xFFFFFFED
                  && IoAtEof != -1073741802
                  && (unsigned int)(IoAtEof + 2147483643) > 1
                  && IoAtEof != -1073741807 )
                {
                  if ( IoAtEof == 259 )
                  {
                    goto LABEL_722;
                  }
                  if ( IoAtEof != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, IoAtEof, 0x260EFBu);
                  }
                }
                if ( IoAtEof != 259 )
                {
LABEL_726:
                  BYTE1(v213) &= ~8u;
                  v4 = 0LL;
                  v241 = 0LL;
                  v5 = 0LL;
                  v236 = 0LL;
                  LOBYTE(v215) = 0;
                  goto LABEL_444;
                }
LABEL_722:
                if ( v133 )
                {
                  IoAtEof = 871;
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0x260EFFu);
                  }
                  v216 = 871;
                }
                goto LABEL_726;
              }
              if ( v134 )
              {
                *(_DWORD *)(*(_QWORD *)(v5 + 144) + 4LL) |= 2u;
                BYTE1(v213) |= 0x10u;
              }
              if ( !*((_BYTE *)P + 5) )
              {
                v138 = P;
                if ( (*(_DWORD *)(*((_QWORD *)P + 24) + 4LL) & 0x4000005) == 1
                  && *(_WORD *)P == 1797
                  && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)P + 11), v138 = P, IsFastIoPossible) )
                {
                  if ( *((_DWORD *)P + 113)
                    || (v140 = *((_QWORD *)P + 73)) != 0 && *(_BYTE *)(v140 + 16)
                    || (v141 = *((_QWORD *)P + 24), (*(_DWORD *)(v141 + 4) & 0x2000000) != 0)
                    || (*((_DWORD *)P + 128) & 0x4000000) != 0
                    || *((_QWORD *)P + 66)
                    || *(_QWORD *)(v141 + 40) )
                  {
                    v142 = 2;
                  }
                  else
                  {
                    v142 = 1;
                  }
                }
                else
                {
                  v142 = 0;
                }
                v138[5] = v142;
              }
              v143 = (FILE_LOCK *)*((_QWORD *)P + 73);
              v4 = Irp[0];
              if ( v143 )
              {
                if ( !FsRtlCheckLockForWriteAccess(v143, Irp[0]) )
                {
                  IoAtEof = -1073741740;
                  if ( !NtfsStatusDebugFlags )
                  {
                    goto LABEL_629;
                  }
                  v118 = 2494249;
                  goto LABEL_628;
                }
              }
            }
            if ( v231 )
            {
              NtfsPostUsnChangeWithOverrideOption(v5, (__int64)P, v231, 0, FileOffset.QuadPart, BytesToWrite[0], 0LL);
              NtfsReleaseExclusiveFcbList(v5);
            }
            if ( (_BYTE)v215 && (*(_DWORD *)(v5 + 12) & 0x800) == 0 )
            {
              v144 = *(_QWORD *)v219;
              if ( *(__int64 *)v219 > *((_QWORD *)P + 3)
                || (*((_DWORD *)P + 50) & 8) != 0 && *(__int64 *)v219 > *((_QWORD *)P + 4) )
              {
                if ( (v213 & 0x10000) != 0
                  || (v213 & 0x2000) == 0 && (v213 & 2) != 0 && IoGetIoPriorityHint(v4) < IoPriorityNormal )
                {
                  v145 = 2;
                }
                else
                {
                  v145 = 0;
                }
                BYTE2(v213) = v145 | BYTE2(v213) & 0xFD;
                NtfsAcquireExclusiveScbEx((_QWORD *)v5, (__int64)P, 2 * (BYTE2(v213) & 2));
                BYTE1(v213) |= 8u;
                v144 = *(_QWORD *)v219;
              }
              if ( v144 > *((_QWORD *)P + 3)
                || (v213 & 0x100) == 0 && (*((_DWORD *)P + 50) & 8) != 0 && v144 > *((_QWORD *)P + 4) )
              {
                if ( (*((_DWORD *)P + 50) & 8) != 0 )
                {
                  *(_DWORD *)Retrying = BytesToWrite[0];
                  v146 = NtfsAddAllocationForResidentWrite(
                           v5,
                           (__int64)v4,
                           (__int64)FileObject,
                           (__int64)P,
                           FileOffset.QuadPart,
                           *(SIZE_T *)Retrying,
                           (v213 & 2) != 0,
                           (v213 & 0x4000) != 0);
                  v144 = *(_QWORD *)v219;
                }
                else
                {
                  v146 = 1;
                }
                if ( v146 && v144 > *((_QWORD *)P + 3) )
                {
                  NtfsAddAllocationForNonResidentWrite(
                    v5,
                    FileObject,
                    (unsigned __int64)P,
                    v226,
                    FileOffset.QuadPart,
                    v144);
                }
                NtfsCheckpointCurrentTransaction(v5);
                NtfsReleaseExclusiveFcbList(v5);
                NtfsReleaseSharedResources(v5);
                BYTE1(v213) &= ~8u;
              }
            }
            if ( (v213 & 0x4000) == 0 || (v213 & 2) == 0 )
            {
LABEL_793:
              if ( (*((_DWORD *)P + 50) & 8) != 0 || (*((_DWORD *)P + 128) & 0x4000) != 0 )
              {
                if ( (v213 & 2) == 0 )
                {
LABEL_867:
                  if ( (*((_DWORD *)P + 50) & 8) == 0 )
                  {
                    BYTE1(v213) = BYTE1(v213) & 0x7F | (16 * (*(_BYTE *)(v5 + 12) & 0xF8));
                  }
                  v169 = FileObject;
                  if ( !FileObject->PrivateCacheMap )
                  {
                    if ( !(_BYTE)v215 )
                    {
                      v170 = P;
                      FsRtlAcquireEofLock((__int64)P + 120, (__int64)P + 160);
                      *(_QWORD *)(v5 + 64) = v170;
                      v169 = FileObject;
                    }
                    if ( *((_QWORD *)P + 4) > *((_QWORD *)P + 3) )
                    {
                      NtfsAttachCorruption_BadOrOrphanFRS(v5, 2, 0xA70026128DLL, 0LL, (_DWORD *)(v224 + 8), v224, 0);
                      NtfsAttachRepairInfoPriv(v5, 256, 0LL, 0xA70026128DLL);
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(v5, 0xC0000102, 0x26128Du);
                      }
                      NtfsRaiseStatusInternal(v5, -1073741566, v224 + 8, v224, 2495117LL);
                    }
                    NtfsInitializeCacheMap(v5, v169, (_CC_FILE_SIZES *)P + 1, 0, P);
                    NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
                    if ( !(_BYTE)v215 )
                    {
                      v171 = P;
                      *(_QWORD *)(v5 + 64) = 0LL;
                      FsRtlReleaseEofLock((__int64)v171 + 120, (__int64)v171 + 160);
                    }
                    CcSetReadAheadGranularity(FileObject, 0x10000u);
                    CcSetParallelFlushFile(FileObject, 1u);
                    v169 = FileObject;
                  }
                  if ( (v213 & 0x4000) == 0 || (v6 & 4) != 0 )
                  {
                    v176 = BytesToWrite[0];
                  }
                  else
                  {
                    if ( (*((_BYTE *)P + 4) & 0x20) == 0
                      || (v172 = *((_QWORD *)P + 66)) == 0
                      || (v173 = 1, (*(_DWORD *)(v172 + 24) & 0x800) == 0) )
                    {
                      v173 = 0;
                    }
                    if ( (*(_BYTE *)(v5 + 33) & 2) != 0
                      || (*((_BYTE *)P + 4) & 0x20) != 0
                      && (v174 = *((_QWORD *)P + 66)) != 0
                      && (*(_DWORD *)(v174 + 24) & 0x800) != 0 )
                    {
                      v175 = 0LL;
                    }
                    else
                    {
                      v175 = (__int64)v4;
                    }
                    v176 = BytesToWrite[0];
                    IoAtEof = TxfLogPriorToWrite(
                                v5,
                                (__int64)v169,
                                *(__int64 *)v233,
                                FileOffset.QuadPart,
                                BytesToWrite[0],
                                v175,
                                v173,
                                0);
                    v216 = IoAtEof;
                    if ( IoAtEof < 0 )
                    {
                      goto LABEL_444;
                    }
                  }
                  if ( (v213 & 0x40) != 0 && (*(_DWORD *)(v5 + 12) & 0x100) == 0 )
                  {
                    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*((_QWORD *)P + 23) + 112LL));
                    LOBYTE(v213) = v213 & 0x3F | 0x80;
                  }
                  if ( !(_BYTE)v215 )
                  {
                    goto LABEL_911;
                  }
                  v253 = *(_CC_FILE_SIZES *)((_BYTE *)P + 1);
                  if ( *(__int64 *)v219 > *((_QWORD *)P + 4) )
                  {
                    v253.FileSize.QuadPart = *(_QWORD *)v219;
                    v248->Flags |= 0x2000u;
                  }
                  v177 = FileObject;
                  NtfsSetBothCacheSizes(v5, FileObject, &v253, (__int64)P);
                  if ( (v213 & 0x1000) != 0 )
                  {
                    *(_QWORD *)(*(_QWORD *)(v5 + 144) + 224LL) = &v253.FileSize;
                  }
                  if ( (*((_DWORD *)P + 50) & 0x20000) != 0 )
                  {
                    goto LABEL_912;
                  }
                  v178 = (char *)P + 464;
                  v179 = *(LARGE_INTEGER *)((char *)P + 464);
                  v180 = *(LARGE_INTEGER *)((char *)P + 40);
                  if ( v180.QuadPart > v179.QuadPart )
                  {
                    v178 = (char *)P + 40;
                  }
                  v240 = (__int64)v178;
                  if ( v180.QuadPart <= v179.QuadPart )
                  {
                    v180 = v179;
                  }
                  if ( FileOffset.QuadPart > v180.QuadPart )
                  {
                    if ( FileOffset.QuadPart - *(_QWORD *)v178 > 0x400000 && v176 <= 8 )
                    {
                      v243 = 0;
                      v181 = NtfsMapUserBuffer((__int64)v4, 16);
                      v182 = memcmp(v181, &NtfsLarge0, v176);
                      v243 = v182 == 0;
                      if ( !v182 )
                      {
                        *(_QWORD *)(*(_QWORD *)(v5 + 208) + 80LL) = 4LL;
                        LOBYTE(v213) = v213 | 1;
                        v4->IoStatus.Information = v176;
                        IoAtEof = 0;
                        v216 = 0;
                        goto LABEL_444;
                      }
                    }
                    v183 = *(char **)v178;
                    Lengtha = FileOffset.QuadPart - *(_QWORD *)v178;
                    v177 = FileObject;
                    if ( !NtfsZeroData(v5, (unsigned __int64)P, FileObject, v183, Lengtha, 0LL, 0LL) )
                    {
                      NtfsRaiseStatusInternal(v5, -1073741608, 0, 0, 2495419LL);
                    }
                  }
                  else
                  {
LABEL_911:
                    v177 = FileObject;
                  }
LABEL_912:
                  if ( *((_DWORD *)P + 113) )
                  {
                    v184 = *((_DWORD *)P + 128);
                    if ( (v184 & 0x40000) == 0 )
                    {
                      if ( (v184 & 0x2000) == 0 )
                      {
                        NtfsAcquireExclusiveScbEx((_QWORD *)v5, (__int64)P, 0);
                        BYTE1(v213) |= 8u;
                        v185 = NtfsEnforceReservation((_QWORD *)v5, (__int64)P);
                        v186 = v185;
                        v216 = v185;
                        if ( v185 < 0 )
                        {
                          if ( NtfsStatusDebugFlags
                            && (unsigned int)v185 < 0xFFFFFFED
                            && v185 != -1073741802
                            && (unsigned int)(v185 + 2147483643) > 1
                            && v185 != -1073741807
                            && v185 != -1073741608 )
                          {
                            NtfsStatusTraceAndDebugInternal(v5, v185, 0x2613DEu);
                          }
                          NtfsRaiseStatusInternal(v5, v186, 0, 0, 2495454LL);
                        }
                        NtfsReleaseFcbEx(v5, *((_QWORD *)P + 23), 0);
                        BYTE1(v213) &= ~8u;
                      }
                      if ( !NtfsReserveClusters(v5, (__int64)P, FileOffset.QuadPart, v176, 0) )
                      {
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(v5, 0xC000007F, 0x2613E7u);
                        }
                        NtfsRaiseStatusInternal(v5, -1073741697, 0, 0, 2495463LL);
                      }
                    }
                  }
                  if ( (*(_BYTE *)(v5 + 33) & 2) != 0 )
                  {
                    CcPrepareMdlWrite(v177, &FileOffset, v176, &v4->MdlAddress, &v4->IoStatus);
                    IoAtEof = v4->IoStatus.Status;
                    v216 = IoAtEof;
                  }
                  else
                  {
                    v187 = NtfsMapUserBuffer((__int64)v4, 16);
                    if ( (v177->Flags & 0x10) != 0 )
                    {
                      *(_QWORD *)(v5 + 16) |= 0x800000uLL;
                      v188 = 1;
                      BYTE1(v217) = 1;
                    }
                    else
                    {
                      v188 = BYTE1(v217);
                    }
                    if ( !CcCopyWriteEx(v177, &FileOffset, v176, *(_BYTE *)(v5 + 12) & 1, v187, v4->Tail.Overlay.Thread) )
                    {
                      NtfsRaiseStatusInternal(v5, -1073741608, 0, 0, 2495500LL);
                    }
                    v189 = *(_DWORD *)(v5 + 24);
                    if ( v189 < 0 )
                    {
                      if ( NtfsStatusDebugFlags
                        && (unsigned int)v189 < 0xFFFFFFED
                        && v189 != -1073741802
                        && (unsigned int)(v189 + 2147483643) > 1
                        && v189 != -1073741807
                        && v189 != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal(v5, v189, 0x261410u);
                      }
                      NtfsRaiseStatusInternal(v5, *(_DWORD *)(v5 + 24), 0, 0, 2495504LL);
                    }
                    if ( v188 )
                    {
                      *(_QWORD *)(v5 + 16) &= ~0x800000uLL;
                      BYTE1(v217) = 0;
                    }
                    v4->IoStatus.Status = 0;
                    v4->IoStatus.Information = v176;
                    IoAtEof = 0;
                    v216 = 0;
                  }
                  if ( (*(_DWORD *)(*((_QWORD *)P + 24) + 4LL) & 0x4000000) != 0 && v176 >= 0x10000 )
                  {
                    *(_OWORD *)Irp = 0LL;
                    CcFlushCache(
                      (PSECTION_OBJECT_POINTERS)(*((_QWORD *)P + 36) + 16LL),
                      &FileOffset,
                      v176,
                      (PIO_STATUS_BLOCK)Irp);
                    v190 = *(_DWORD *)(v5 + 24);
                    if ( v190 < 0 )
                    {
                      if ( NtfsStatusDebugFlags
                        && (unsigned int)v190 < 0xFFFFFFED
                        && v190 != -1073741802
                        && (unsigned int)(v190 + 2147483643) > 1
                        && v190 != -1073741807
                        && v190 != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal(v5, v190, 0x261467u);
                      }
                      NtfsRaiseStatusInternal(v5, *(_DWORD *)(v5 + 24), 0, 0, 2495591LL);
                    }
                    if ( SLODWORD(Irp[0]) < 0 )
                    {
                      v208 = (int)Irp[0];
                      if ( NtfsStatusDebugFlags
                        && ((LODWORD(Irp[0]) - 294) & 0xFFFFFFFA) != 0
                        && LODWORD(Irp[0]) < 0xFFFFFFED
                        && LODWORD(Irp[0]) != -1073741802
                        && (unsigned int)(LODWORD(Irp[0]) + 2147483643) > 1
                        && LODWORD(Irp[0]) != -1073741807
                        && LODWORD(Irp[0]) != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal(v5, (unsigned int)Irp[0], 0x26146Bu);
                        v208 = (int)Irp[0];
                      }
                      NtfsRaiseStatusInternal(v5, v208, 0, 0, 2495595LL);
                    }
                  }
                  goto LABEL_444;
                }
                if ( (v213 & 0x10000) != 0 || (v213 & 0x2000) == 0 && IoGetIoPriorityHint(v4) < IoPriorityNormal )
                {
                  v152 = 2;
                }
                else
                {
                  v152 = 0;
                }
                BYTE2(v213) = v152 | BYTE2(v213) & 0xFD;
                NtfsAcquireExclusiveScbEx((_QWORD *)v5, (__int64)P, 2 * (BYTE2(v213) & 2));
                v153 = BYTE1(v213) | 8;
                BYTE1(v213) |= 8u;
                v154 = P;
                if ( (*((_DWORD *)P + 50) & 0x20) == 0 )
                {
                  NtfsUpdateScbFromAttribute(v5, (__int64)P, 0LL);
                  v154 = P;
                  v153 = BYTE1(v213);
                }
                if ( (*((_DWORD *)v154 + 50) & 8) != 0 )
                {
                  if ( (*(_DWORD *)(v5 + 12) & 8) != 0 || (v155 = 0, (v153 & 0x40) != 0) )
                  {
                    v155 = 1;
                  }
                  IoAtEof = NtfsResidentWrite(
                              v5,
                              (__int64)v4,
                              (__int64)v154,
                              FileOffset.LowPart,
                              BytesToWrite[0],
                              (__int64)&v213,
                              v215,
                              v155);
                  v216 = IoAtEof;
                  goto LABEL_444;
                }
                NtfsReleaseFcbEx(v5, *((_QWORD *)v154 + 23), 0);
                BYTE1(v213) &= ~8u;
              }
              if ( (v213 & 2) != 0 )
              {
                v156 = *(_DWORD *)(v227 + 364);
                v157 = BytesToWrite[0];
                v158 = -v156 & (v156 + BytesToWrite[0] - 1);
                if ( (*(_DWORD *)(v5 + 12) & 0x800) != 0
                  || ((v156 - 1) & FileOffset.LowPart) == 0
                  && (v158 == BytesToWrite[0] || *(__int64 *)v219 >= *((_QWORD *)P + 5)) )
                {
                  if ( (*(_DWORD *)(v227 + 8204) & 2) != 0 && IoGetIoPriorityHint(v4) > IoPriorityLow )
                  {
                    if ( (v159 = *((_DWORD *)P + 64), v159 == 128) && !*((_WORD *)P + 132) || v159 == 160 )
                    {
                      v160 = *(_DWORD *)(v224 + 8);
                      if ( v160 != 2 && v160 != 6 )
                      {
                        NtfsHeatLogIo(v4, v224);
                      }
                    }
                  }
                  if ( (_BYTE)v215 && (*(_DWORD *)(v5 + 12) & 0x800) == 0 )
                  {
                    v161 = (char **)((char *)P + 464);
                    if ( *((_QWORD *)P + 5) > *((_QWORD *)P + 58) )
                    {
                      v161 = (char **)((char *)P + 40);
                    }
                    v240 = (__int64)v161;
                    if ( (v213 & 0x100) == 0
                      || (p_FileOffset = (LARGE_INTEGER *)((char *)P + 32),
                          v163 = *(LARGE_INTEGER *)((char *)P + 32),
                          FileOffset.QuadPart <= v163.QuadPart) )
                    {
                      p_FileOffset = &FileOffset;
                      v163 = FileOffset;
                    }
                    if ( v163.QuadPart > (__int64)*v161
                      && !NtfsZeroData(
                            v5,
                            (unsigned __int64)P,
                            FileObject,
                            *v161,
                            p_FileOffset->QuadPart - (_QWORD)*v161,
                            0LL,
                            0LL) )
                    {
                      NtfsRaiseStatusInternal(v5, -1073741608, 0, 0, 2494804LL);
                    }
                  }
                  if ( (*((_DWORD *)P + 128) & 8) != 0 )
                  {
                    NtfsNonCachedUsaWrite(v5, v4, (unsigned __int64)P, FileOffset, v158);
                  }
                  else
                  {
                    if ( (v213 & 0x10000) == 0 )
                    {
                      if ( (v213 & 0x100) != 0 )
                      {
                        if ( (v213 & 0x200) != 0 )
                        {
                          if ( (v213 & 0x10) != 0 )
                          {
                            v164 = (struct _KTHREAD *)*((_QWORD *)P + 2);
                          }
                          else
                          {
                            v164 = 0LL;
                          }
                          NtfsSetIoContextAsync(v5, (__int64)P, v218, v226, v164, (v213 & 0x20) != 0);
                        }
                        else
                        {
                          if ( (v213 & 0x10) != 0 )
                          {
                            v165 = (struct _KTHREAD *)*((_QWORD *)P + 2);
                          }
                          else
                          {
                            v165 = 0LL;
                          }
                          NtfsSetIoContextAsync(
                            v5,
                            (__int64)P,
                            *(_DWORD *)(*(_QWORD *)v232 + 8LL),
                            v226,
                            v165,
                            (v213 & 0x20) != 0);
                        }
                      }
                      else
                      {
                        NtfsSetIoContextAsync(
                          v5,
                          (__int64)P,
                          *(_DWORD *)(*(_QWORD *)v232 + 8LL),
                          v226,
                          *((struct _KTHREAD **)P + 2),
                          (v213 & 0x20) != 0);
                      }
                    }
                    if ( *(_QWORD *)(v224 + 224) )
                    {
                      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v224 + 104) + 8LL));
                      v166 = *(_QWORD *)(v224 + 224);
                      *(_QWORD *)(v224 + 224) = 0LL;
                      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v224 + 104) + 8LL));
                      LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v227 + 232), v166, 1, 0LL);
                      v157 = BytesToWrite[0];
                    }
                    v167 = NtfsNonCachedIo(v5, v4, (unsigned __int64)P, FileOffset, v158, v234);
                    IoAtEof = v167;
                    v216 = v167;
                    if ( v167 == 259 )
                    {
                      if ( (v213 & 0x1000) != 0 )
                      {
                        *(_DWORD *)(*(_QWORD *)(v5 + 144) + 4LL) &= ~2u;
                      }
                      *(_QWORD *)(v5 + 208) = 0LL;
                      LOBYTE(v213) = v213 & 0xEF;
                      v4 = 0LL;
                      v241 = 0LL;
                      goto LABEL_943;
                    }
                    if ( v167 >= 0 )
                    {
                      *(_BYTE *)(*(_QWORD *)(v5 + 208) + 3LL) |= 1u;
                    }
                  }
                  BYTE1(v213) |= 0x80u;
                  IoAtEof = v4->IoStatus.Status;
                  v216 = IoAtEof;
                  if ( IoAtEof < 0 )
                  {
                    *(_DWORD *)(v5 + 24) = IoAtEof;
                    if ( NtfsStatusDebugFlags
                      && (unsigned int)IoAtEof < 0xFFFFFFED
                      && IoAtEof != -1073741802
                      && (unsigned int)(IoAtEof + 2147483643) > 1
                      && IoAtEof != -1073741807
                      && IoAtEof != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(v5, IoAtEof, 0x26123Au);
                    }
                    v168 = FsRtlNormalizeNtstatus(IoAtEof, STATUS_UNEXPECTED_IO_ERROR);
                    ExRaiseStatus(v168);
                  }
                  v81 = v218;
                  if ( v218 )
                  {
                    v4->IoStatus.Information = v218;
                  }
                  else
                  {
                    v4->IoStatus.Information = v157;
                  }
LABEL_445:
                  v82 = *(_QWORD *)v219;
                  if ( v4 )
                  {
                    if ( (v213 & 0x2000) != 0 && (v213 & 0x100) == 0 )
                    {
                      Information = 0LL;
                      if ( (IoAtEof & 0xC0000000) != 0xC0000000 )
                      {
                        Information = v4->IoStatus.Information;
                      }
                      v248->CurrentByteOffset.QuadPart = FileOffset.QuadPart + Information;
                    }
                    v4->IoStatus.Status = IoAtEof;
                    if ( IoAtEof >= 0 && (v213 & 0x200) != 0 )
                    {
                      v4->IoStatus.Information = (unsigned int)v81;
                    }
                    if ( (v213 & 1) != 0 )
                    {
                      NtfsPostWriteProcessing(
                        v5,
                        *(_DWORD **)(v5 + 208),
                        (__int64)v4,
                        (__int64)P,
                        *(LARGE_INTEGER *)((char *)P + 40),
                        v82,
                        &v213,
                        v215);
                    }
                    else
                    {
                      NtfsPostWriteProcessing(
                        v5,
                        *(_DWORD **)(v5 + 208),
                        (__int64)v4,
                        (__int64)P,
                        (LARGE_INTEGER)v82,
                        v82,
                        &v213,
                        v215);
                    }
                    if ( IoAtEof >= 0 )
                    {
                      LOBYTE(v215) = 0;
                      if ( v226 )
                      {
                        if ( (*(_DWORD *)(v226 + 8) & 0x4000) == 0 )
                        {
                          SetFlagInterlocked((unsigned int *)(v226 + 8), 0x4000u);
                          v191 = *(_QWORD *)(v226 + 128);
                          if ( v191 )
                          {
                            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)P + 67, v191, 0LL) )
                            {
                              *(_QWORD *)(v226 + 128) = 0LL;
                              if ( qword_140099988 )
                              {
                                qword_140099988(*((_QWORD *)P + 67));
                                _InterlockedAdd64((volatile signed __int64 *)(v227 + 8776), 1uLL);
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( P != *(PVOID *)(*((_QWORD *)P + 24) + 64LL) )
                    {
                      NtfsCleanupTransaction(v5, IoAtEof, 0);
                    }
                  }
LABEL_943:
                  if ( *(_QWORD *)v233 )
                  {
                    LOBYTE(v81) = 6;
                    TxfDereferenceTxfVscb(*(volatile signed __int32 **)v233, 0, v81, 0);
                  }
                  if ( !(_BYTE)v215 || IoAtEof == 259 )
                  {
                    goto LABEL_996;
                  }
                  if ( (v213 & 0x10) != 0 )
                  {
                    if ( (v213 & 0x20) != 0 )
                    {
                      ExAcquireSharedStarveExclusive(*(PERESOURCE *)(v224 + 112), 0);
                      if ( (*(_DWORD *)(v5 + 12) & 0x80000010) != 0 )
                      {
                        v192 = *(_DWORD **)(v5 + 208);
                      }
                      else
                      {
                        v192 = 0LL;
                      }
                      NtfsReleasePagingRefCount(v192, *(_QWORD *)(v224 + 104), 0LL);
                      LOBYTE(v213) = v213 & 0xDF;
                    }
                    v193 = 0;
                    v194 = (_QWORD *)(v5 + 48);
                    while ( *v194 && *v194 != v224 )
                    {
                      ++v193;
                      ++v194;
                      if ( v193 >= 2 )
                      {
                        goto LABEL_959;
                      }
                    }
                    *(_QWORD *)(v5 + 8LL * v193 + 48) = v224;
LABEL_959:
                    LOBYTE(v213) = v213 & 0xEF;
                  }
                  if ( (v213 & 0x100) != 0 )
                  {
                    goto LABEL_996;
                  }
                  if ( *((_QWORD *)P + 58) > *((_QWORD *)P + 4) )
                  {
                    if ( (v213 & 0x800) != 0
                      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)P + 23) + 104LL) + 64LL)) )
                    {
                      NtfsReleaseFcbEx(v5, *((_QWORD *)P + 23), 0);
                      BYTE1(v213) &= ~8u;
                    }
                    NtfsAcquireExclusiveFcb(v5, v224, (__int64)P, 4);
                    v195 = P;
                    v196 = *((_QWORD *)P + 4);
                    if ( *((_QWORD *)P + 58) > v196 && (*((_BYTE *)P + 460) || (*((_DWORD *)P + 128) & 1) != 0) )
                    {
                      *((_QWORD *)P + 58) = v196;
                      v195 = P;
                    }
                    NtfsReleaseFcbEx(v5, v195[23], 0);
                  }
                  FsRtlAcquireHeaderMutex((__int64)P + 120, (__int64)P + 160);
                  v197 = *(_DWORD *)(v5 + 12);
                  v198 = P;
                  if ( (v197 & 0x20000) != 0 )
                  {
                    v199 = *(LARGE_INTEGER **)v232;
                    if ( *((_QWORD *)P + 4) == *(_QWORD *)(*(_QWORD *)v232 + 24LL) )
                    {
                      *(_DWORD *)(v5 + 12) = v197 & 0xFFFDFFFF;
                      v199[3].QuadPart = -1LL;
                      v198 = P;
                    }
                  }
                  if ( *((_QWORD *)v198 + 5) <= *((_QWORD *)v198 + 4) )
                  {
LABEL_993:
                    SharedCacheMap = FileObject->SectionObjectPointer->SharedCacheMap;
                    if ( SharedCacheMap )
                    {
                      SharedCacheMap[1] = *((_QWORD *)v198 + 4);
                      v198 = P;
                    }
                    FsRtlReleaseHeaderMutex((__int64)v198 + 120, (__int64)v198 + 160);
LABEL_996:
                    if ( (v213 & 0x10) != 0 )
                    {
                      if ( v5 && *(_DWORD *)(v5 + 28) )
                      {
                        if ( (v213 & 0x20) != 0 )
                        {
                          ExAcquireSharedStarveExclusive(*(PERESOURCE *)(v224 + 112), 0);
                          if ( (*(_DWORD *)(v5 + 12) & 0x80000010) != 0 )
                          {
                            v205 = *(_DWORD **)(v5 + 208);
                          }
                          else
                          {
                            v205 = 0LL;
                          }
                          NtfsReleasePagingRefCount(v205, *(_QWORD *)(v224 + 104), 0LL);
                          LOBYTE(v213) = v213 & 0xDF;
                        }
                        v206 = 0;
                        v207 = (_QWORD *)(v5 + 48);
                        while ( *v207 && *v207 != v224 )
                        {
                          ++v206;
                          ++v207;
                          if ( v206 >= 2 )
                          {
                            goto LABEL_1011;
                          }
                        }
                        *(_QWORD *)(v5 + 8LL * v206 + 48) = v224;
                      }
                      else
                      {
                        NtfsReleasePaging(v5, *(_DWORD **)v237, (__int64)P, (v213 & 0x20) != 0);
                        LOBYTE(v213) = v213 & 0xDF;
                      }
                    }
LABEL_1011:
                    if ( BYTE1(v217) )
                    {
                      *(_QWORD *)(v5 + 16) &= ~0x800000uLL;
                    }
                    if ( v4 )
                    {
                      if ( (v213 & 0x800) != 0 )
                      {
                        NtfsReleaseFcbEx(v5, *((_QWORD *)P + 23), 0);
                      }
                      if ( (v213 & 0x1000) != 0 )
                      {
                        *(_QWORD *)(*(_QWORD *)(v5 + 144) + 224LL) = 0LL;
                        *(_DWORD *)(*(_QWORD *)(v5 + 144) + 4LL) &= ~2u;
                      }
                    }
                    if ( NtfsStatusDebugFlags
                      && IoAtEof
                      && IoAtEof != 294
                      && (unsigned int)(IoAtEof - 298) > 1
                      && (unsigned int)IoAtEof < 0xFFFFFFED
                      && IoAtEof != -1073741802
                      && (unsigned int)(IoAtEof + 2147483643) > 1
                      && IoAtEof != -1073741807
                      && IoAtEof != 259
                      && IoAtEof != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(v5, IoAtEof, 0x2615CCu);
                    }
                    v12 = IoAtEof >= 0;
                    goto LABEL_19;
                  }
                  if ( _bittest((const signed __int32 *)v198 + 50, 9u) )
                  {
                    v198 = P;
                  }
                  v200 = *((_DWORD *)v198 + 50);
                  if ( (v200 & 0x20000) != 0 )
                  {
                    v201 = *((_QWORD *)v198 + 4);
                    v202 = *((_QWORD *)v198 + 58);
                    if ( v202 < v201 )
                    {
                      if ( (v200 & 0x200) == 0 )
                      {
LABEL_990:
                        v203 = *((_QWORD *)v198 + 4);
LABEL_991:
                        *((_QWORD *)v198 + 58) = v203;
                        v198 = P;
                        goto LABEL_992;
                      }
LABEL_989:
                      v198 = P;
                      goto LABEL_990;
                    }
                    if ( *((_QWORD *)v198 + 5) > v201 )
                    {
                      if ( !*(_QWORD *)(*((_QWORD *)v198 + 36) + 16LL) || v201 == 0x7FFFFFFFFFFFFFFFLL )
                      {
                        if ( (v200 & 0x200) == 0 || v202 == v201 )
                        {
                          goto LABEL_990;
                        }
                        goto LABEL_989;
                      }
                      if ( (__int64)((v201 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v202 )
                      {
                        if ( (v200 & 0x200) != 0 )
                        {
                          v198 = P;
                        }
                        v203 = (*((_QWORD *)v198 + 4) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                        goto LABEL_991;
                      }
                    }
                  }
LABEL_992:
                  *((_QWORD *)v198 + 5) = *((_QWORD *)v198 + 4);
                  v198 = P;
                  goto LABEL_993;
                }
                IoAtEof = -1073741822;
                if ( !NtfsStatusDebugFlags )
                {
                  goto LABEL_443;
                }
                v80 = 2494687;
                goto LABEL_442;
              }
              goto LABEL_867;
            }
            if ( (*((_BYTE *)P + 4) & 0x20) != 0 )
            {
              v147 = *((_QWORD *)P + 66);
              if ( v147 )
              {
                if ( (*(_DWORD *)(v147 + 24) & 0x800) != 0 )
                {
                  v148 = BytesToWrite[0];
                  if ( (v6 & 4) != 0 )
                  {
LABEL_790:
                    if ( IoAtEof < 0 )
                    {
                      goto LABEL_444;
                    }
                    if ( (v6 & 8) == 0 )
                    {
                      TxfFlushUndoPriorToDiskWrite((_DWORD *)v5, (__int64)FileObject, FileOffset.QuadPart, v148);
                    }
                    goto LABEL_793;
                  }
                  v229 = 0;
                  v149.QuadPart = 0LL;
                  v247.QuadPart = 0LL;
                  v150 = BytesToWrite[0];
                  v252 = BytesToWrite[0];
                  if ( (v213 & 0x400) != 0 )
                  {
                    v151 = *(_QWORD *)(v5 + 144);
                    if ( *(_BYTE *)(v151 + 32) == 4 )
                    {
                      v149.QuadPart = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v151 + 112) + 184LL) + 24LL)
                                    + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v151 + 112) + 184LL) + 8LL);
                      v247 = v149;
                    }
                  }
                  if ( v149.QuadPart < *((_QWORD *)P + 4) )
                  {
                    v149 = *(LARGE_INTEGER *)((char *)P + 32);
                  }
                  v247 = v149;
                  if ( BytesToWrite[0] + FileOffset.QuadPart > v149.QuadPart )
                  {
                    if ( FileOffset.QuadPart >= v149.QuadPart )
                    {
                      v229 = 1;
                      goto LABEL_790;
                    }
                    v150 = v149.QuadPart - FileOffset.QuadPart;
                    v252 = v149.QuadPart - FileOffset.QuadPart;
                  }
                  IoAtEof = TxfLogPriorToWrite(
                              v5,
                              (__int64)FileObject,
                              *(__int64 *)v233,
                              FileOffset.QuadPart,
                              v150,
                              (__int64)v4,
                              1,
                              0);
                  v216 = IoAtEof;
                }
              }
            }
            v148 = BytesToWrite[0];
            goto LABEL_790;
          }
        }
      }
      LODWORD(v122) = BytesToWrite[0];
      goto LABEL_652;
    }
    if ( !*((_BYTE *)P + 460) || *((_QWORD *)P + 35) )
    {
      if ( (*((_DWORD *)P + 50) & 0x10) == 0
        || (v101 = *((_QWORD *)P + 23), (v102 = *(_QWORD *)(v101 + 328)) != 0) && *(_QWORD *)(v102 + 24)
        || (*(_DWORD *)(v101 + 4) & 0x20020100) != 0x20000000 )
      {
        LOBYTE(v213) = v213 & 0xEF | (16 * (NtfsAcquirePagingResourceSharedStarveExclusive(v5, (__int64)P, 0) & 1));
        if ( (v213 & 0x10) == 0 )
        {
LABEL_578:
          if ( (v213 & 0x10) == 0 )
          {
            LOBYTE(v213) = v213 & 0xBF;
            IoAtEof = -1073741740;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_443;
            }
            v80 = 2493513;
            goto LABEL_442;
          }
          *(_QWORD *)(v5 + 16) |= 0x400000uLL;
          if ( (v213 & 0x40) != 0 && (!*((_BYTE *)P + 460) || *((_QWORD *)P + 35)) )
          {
            if ( (*((_DWORD *)P + 50) & 0x10) == 0
              || (v107 = *((_QWORD *)P + 23), (v108 = *(_QWORD *)(v107 + 328)) != 0) && *(_QWORD *)(v108 + 24)
              || (v109 = *(_DWORD *)(v107 + 4), (v109 & 0x20100) != 0)
              || (v109 & 0x20000000) == 0 && ((v109 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v107)) )
            {
              ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*((_QWORD *)P + 23) + 112LL));
              LOBYTE(v213) = v213 & 0x3F | 0x80;
            }
          }
          goto LABEL_592;
        }
        v103 = P;
        if ( !*((_BYTE *)P + 460) || *((_QWORD *)P + 35) )
        {
          if ( (*((_DWORD *)P + 50) & 0x10) == 0 )
          {
            goto LABEL_578;
          }
          v103 = P;
          v104 = *((_QWORD *)P + 23);
          v105 = *(_QWORD *)(v104 + 328);
          if ( v105 )
          {
            if ( *(_QWORD *)(v105 + 24) )
            {
              goto LABEL_578;
            }
          }
          v106 = *(_DWORD *)(v104 + 4);
          if ( (v106 & 0x20100) != 0 )
          {
            goto LABEL_578;
          }
          if ( (v106 & 0x20000000) == 0 )
          {
            if ( (v106 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(*((_QWORD *)P + 23)) )
            {
              goto LABEL_578;
            }
            v103 = P;
          }
        }
        if ( *(_WORD *)v103 != 1794 )
        {
          v103 = (PVOID)*((_QWORD *)v103 + 23);
        }
        ExReleaseResourceLite(*((PERESOURCE *)v103 + 14));
      }
    }
    LOBYTE(v213) = v213 & 0xEF | (16 * (NtfsAcquirePagingResourceExclusive(v5, (__int64)P, 0) & 1)) | 0x40;
    goto LABEL_578;
  }
  if ( (*(_DWORD *)(v227 + 4) & 2) == 0 && (*(_DWORD *)(v227 + 24) & 0x40000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_88;
    }
    v23 = 2492587;
    goto LABEL_87;
  }
  if ( (*(_DWORD *)(v227 + 4) & 2) != 0 || (*(_BYTE *)(*(_QWORD *)v232 + 2LL) & 0x10) != 0 || FileOffset.QuadPart < 0 )
  {
    v47 = *(LARGE_INTEGER *)v219;
    goto LABEL_274;
  }
  v47 = *(LARGE_INTEGER *)v219;
  if ( FileOffset.QuadPart >= *((_QWORD *)P + 4) || *(__int64 *)v219 <= (unsigned int)(16 * *(_DWORD *)(v227 + 364)) )
  {
LABEL_274:
    v50 = v226;
    if ( (*(_DWORD *)(v226 + 4) & 0x100) != 0 )
    {
      goto LABEL_283;
    }
    if ( FileOffset.QuadPart < 0 || (v51 = *(LARGE_INTEGER *)((char *)P + 32), v51.QuadPart <= FileOffset.QuadPart) )
    {
      v53 = *(_QWORD *)(v5 + 208);
      if ( v53 && (*(_DWORD *)(v5 + 12) & 0x80000010) != 0 )
      {
        *(_QWORD *)(v53 + 80) = 3LL;
      }
      NtfsPreWriteReturn(v5, (__int64)P, *(volatile signed __int32 **)v233, &v213);
      goto LABEL_121;
    }
    if ( v51.QuadPart >= v47.QuadPart )
    {
LABEL_283:
      v52 = BytesToWrite[0];
    }
    else
    {
      v52 = v51.LowPart - FileOffset.LowPart;
    }
    if ( (v213 & 0x10000) == 0 )
    {
      NtfsSetIoContextAsync(v5, (__int64)P, v52, v226, 0LL, 0);
      v50 = v226;
    }
    *(_DWORD *)Retrying = v52;
    v54 = NtfsVolumeDasdIo(v5, v4, (__int64)P, v50, FileOffset.QuadPart, *(ULONG64 *)Retrying);
    v55 = FileObject;
    if ( v54 >= 0 )
    {
      NtfsUpdateFileTimestampsForModification((__int64)FileObject, v224, v226);
    }
    if ( (v213 & 0x2000) != 0 && (v213 & 0x100) == 0 && v54 >= 0 )
    {
      v55->CurrentByteOffset.QuadPart = FileOffset.QuadPart + v4->IoStatus.Information;
    }
    NtfsPreWriteReturn(v5, (__int64)P, *(volatile signed __int32 **)v233, &v213);
    if ( (v213 & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags
        && v54
        && v54 != 294
        && (unsigned int)(v54 - 298) > 1
        && (unsigned int)v54 < 0xFFFFFFED
        && v54 != -1073741802
        && (unsigned int)(v54 + 2147483643) > 1
        && v54 != -1073741807
        && v54 != 259
        && v54 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(v5, v54, 0x260932u);
      }
      NtfsExtendedCompleteRequestInternal(v5, (__int64)v4, v54, v4 != 0LL, v54 >= 0);
    }
    return (unsigned int)v54;
  }
  NtfsPreWriteReturn(v5, (__int64)P, *(volatile signed __int32 **)v233, &v213);
  if ( (*(_DWORD *)(v5 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
  {
    v48 = *(_QWORD *)(v227 + 248);
    v49 = *(_WORD *)(v48 + 6);
    if ( v49 > 0x40u || (v49 & 1) != 0 )
    {
      v49 = 0;
    }
    *(_DWORD *)v212 = v49 >> 1;
    Length[0] = *(unsigned __int16 *)(v227 + 7872) >> 1;
    McTemplateU0ppwwii_EtwWriteTransfer(
      (__int64)&NtfsLog_Context,
      (__int64)&write_c2239,
      KeGetCurrentThread(),
      v227,
      *(_QWORD *)Length,
      *(_QWORD *)(v227 + 7880),
      *(_QWORD *)v212,
      v48 + 32,
      v47.QuadPart,
      (unsigned int)(16 * *(_DWORD *)(v227 + 364)));
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(v5, 0xC0000022, 0x2608CBu);
  }
  NtfsExtendedCompleteRequestInternal(v5, (__int64)v4, -1073741790, v4 != 0LL, 0);
  return 3221225506LL;
}
