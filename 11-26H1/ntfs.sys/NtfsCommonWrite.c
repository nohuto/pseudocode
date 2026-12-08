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
  _IRP *v4; // r13
  __int64 v5; // r14
  int v6; // ebx
  int v7; // eax
  int Information; // edx
  _DWORD *v9; // rcx
  signed int IoAtEof; // edi
  unsigned int v11; // r8d
  _BOOL8 v12; // rax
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
  bool v74; // zf
  PFILE_OBJECT v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rax
  int v78; // eax
  unsigned int v79; // r8d
  __int64 v80; // r8
  __int64 v81; // rdx
  ULONG_PTR v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rax
  int v85; // ecx
  int v86; // ecx
  PVOID v87; // r15
  PVOID v88; // rcx
  PFILE_OBJECT v89; // r8
  __int64 v90; // rcx
  __int64 v91; // rax
  int v92; // eax
  __int64 v93; // r15
  char i; // al
  LARGE_INTEGER v95; // r15
  LARGE_INTEGER v96; // rax
  int v97; // ecx
  __int64 v98; // rcx
  int v99; // eax
  __int64 v100; // rdx
  __int64 v101; // rax
  PVOID v102; // rcx
  __int64 v103; // rdx
  __int64 v104; // rax
  int v105; // eax
  __int64 v106; // rcx
  __int64 v107; // rax
  int v108; // eax
  int v109; // ecx
  int v110; // eax
  ULONG v111; // eax
  ULONG v112; // eax
  __int64 v113; // rcx
  int v114; // eax
  LARGE_INTEGER *v115; // r10
  char v116; // al
  unsigned int v117; // r8d
  LARGE_INTEGER v118; // rdx
  __int64 v119; // r15
  LARGE_INTEGER v120; // r8
  __int64 v121; // r15
  LARGE_INTEGER v122; // rcx
  LARGE_INTEGER *v123; // rcx
  __int64 v124; // rdx
  LARGE_INTEGER v125; // rax
  __int64 v126; // rcx
  _MDL *MdlAddress; // rcx
  _QWORD *v128; // r10
  _ERESOURCE *v129; // rcx
  _QWORD *v130; // r10
  _ERESOURCE *v131; // rcx
  char v132; // r13
  char v133; // r15
  _IRP *v134; // rdi
  _DWORD *v135; // rcx
  __int64 v136; // rax
  _BYTE *v137; // rdx
  BOOLEAN IsFastIoPossible; // al
  __int64 v139; // rax
  __int64 v140; // rcx
  char v141; // al
  FILE_LOCK *v142; // rcx
  __int64 v143; // rcx
  char v144; // cl
  char v145; // al
  __int64 v146; // rax
  ULONG v147; // r10d
  LARGE_INTEGER v148; // rdx
  __int64 v149; // r9
  __int64 v150; // rax
  char v151; // cl
  char v152; // cl
  PVOID v153; // rdx
  char v154; // al
  int v155; // ecx
  ULONG v156; // ebx
  ULONG v157; // edi
  int v158; // eax
  int v159; // eax
  char **v160; // rdx
  LARGE_INTEGER *p_FileOffset; // r10
  LARGE_INTEGER v162; // rax
  struct _KTHREAD *v163; // rcx
  struct _KTHREAD *v164; // rcx
  __int64 v165; // rbx
  int v166; // eax
  NTSTATUS v167; // eax
  _FILE_OBJECT *v168; // r11
  PVOID v169; // rdi
  PVOID v170; // rcx
  __int64 v171; // rax
  int v172; // edx
  __int64 v173; // rax
  _IRP *v174; // rcx
  unsigned int v175; // r15d
  PFILE_OBJECT v176; // rdi
  char *v177; // rdi
  LARGE_INTEGER v178; // rdx
  LARGE_INTEGER v179; // rcx
  PVOID v180; // rax
  int v181; // eax
  char *v182; // r9
  int v183; // eax
  signed int v184; // eax
  int v185; // ebx
  PVOID v186; // rax
  char v187; // bl
  signed int v188; // edx
  signed int v189; // edx
  signed __int64 v190; // rdx
  _DWORD *v191; // rcx
  unsigned int v192; // eax
  PVOID *v193; // rcx
  _QWORD *v194; // rdx
  __int64 v195; // rcx
  int v196; // edx
  PVOID v197; // rcx
  LARGE_INTEGER *v198; // r8
  int v199; // r8d
  signed __int64 v200; // rdx
  signed __int64 v201; // r9
  unsigned __int64 v202; // rax
  _QWORD *SharedCacheMap; // rdx
  _DWORD *v204; // rcx
  unsigned int v205; // eax
  PVOID *v206; // rcx
  int v207; // edx
  ULONG Length[2]; // [rsp+20h] [rbp-1B8h]
  __int64 Lengtha; // [rsp+20h] [rbp-1B8h]
  BOOLEAN Retrying[8]; // [rsp+28h] [rbp-1B0h]
  char v211[8]; // [rsp+30h] [rbp-1A8h]
  int v212; // [rsp+50h] [rbp-188h] BYREF
  PVOID P; // [rsp+58h] [rbp-180h] BYREF
  int v214; // [rsp+60h] [rbp-178h] BYREF
  int v215; // [rsp+64h] [rbp-174h]
  int v216; // [rsp+68h] [rbp-170h]
  unsigned int v217; // [rsp+6Ch] [rbp-16Ch]
  int v218[2]; // [rsp+70h] [rbp-168h]
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp-160h] BYREF
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-158h]
  char v221; // [rsp+88h] [rbp-150h] BYREF
  ULONG BytesToWrite[2]; // [rsp+90h] [rbp-148h]
  _IO_STATUS_BLOCK v223; // [rsp+98h] [rbp-140h] BYREF
  __int64 v224; // [rsp+A8h] [rbp-130h] BYREF
  __int64 v225; // [rsp+B0h] [rbp-128h] BYREF
  char v226; // [rsp+B8h] [rbp-120h]
  char v227; // [rsp+B9h] [rbp-11Fh]
  char v228; // [rsp+BAh] [rbp-11Eh]
  int v229; // [rsp+BCh] [rbp-11Ch]
  int v230[2]; // [rsp+C0h] [rbp-118h]
  int v231[2]; // [rsp+C8h] [rbp-110h]
  int v232; // [rsp+D0h] [rbp-108h]
  int v233[2]; // [rsp+D8h] [rbp-100h]
  __int64 v234; // [rsp+E0h] [rbp-F8h]
  int v235[2]; // [rsp+E8h] [rbp-F0h]
  int v236; // [rsp+F0h] [rbp-E8h]
  ULONG v237; // [rsp+F4h] [rbp-E4h]
  __int64 v238; // [rsp+F8h] [rbp-E0h]
  _IRP *v239; // [rsp+100h] [rbp-D8h]
  PIRP Irp[2]; // [rsp+108h] [rbp-D0h] BYREF
  BOOL v241; // [rsp+118h] [rbp-C0h]
  int v242; // [rsp+11Ch] [rbp-BCh]
  ULONG v243; // [rsp+120h] [rbp-B8h]
  PFILE_OBJECT v244; // [rsp+128h] [rbp-B0h]
  LARGE_INTEGER v245; // [rsp+130h] [rbp-A8h]
  PFILE_OBJECT v246; // [rsp+138h] [rbp-A0h]
  __int64 v247; // [rsp+140h] [rbp-98h]
  _OWORD *v248; // [rsp+148h] [rbp-90h]
  int v249; // [rsp+150h] [rbp-88h]
  LONGLONG v250; // [rsp+158h] [rbp-80h]
  _CC_FILE_SIZES v251; // [rsp+160h] [rbp-78h] BYREF
  __int128 v252; // [rsp+178h] [rbp-60h] BYREF
  __int64 v253; // [rsp+188h] [rbp-50h]

  v3 = a3;
  *(_QWORD *)v235 = a3;
  v4 = a2;
  Irp[0] = a2;
  v5 = a1;
  v234 = a1;
  v239 = a2;
  v225 = 0LL;
  v223.Pointer = 0LL;
  P = 0LL;
  v224 = 0LL;
  v217 = 0;
  v237 = 0;
  memset(&v251, 0, sizeof(v251));
  v232 = 0;
  v229 = 0;
  LOBYTE(v214) = 0;
  LOWORD(v216) = 0;
  v252 = 0LL;
  v253 = 0LL;
  *(_QWORD *)v231 = 0LL;
  v212 = 0;
  v6 = 0;
  if ( IoIrpHasFsTrackOffsetExtensionType(a2) )
  {
    IoClearFsTrackOffsetState(v4);
  }
  *(_QWORD *)v230 = v4->Tail.Overlay.CurrentStackLocation;
  v247 = *(_QWORD *)v230;
  FileObject = *(PFILE_OBJECT *)(*(_QWORD *)v230 + 48LL);
  v244 = FileObject;
  v246 = FileObject;
  v7 = NtfsDecodeFileObject(v5, FileObject, &v225, &v223, &P, &v224, 1);
  Information = v7;
  LODWORD(v223.Information) = v7;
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
      Information = v7;
    }
    else
    {
      if ( P != *(PVOID *)(v225 + 64) && (v9[109] & 0x80u) == 0 )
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
          LODWORD(v12) = IoAtEof >= 0;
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
      Information = v223.Information;
    }
  }
  v15 = v225;
  if ( (*(_DWORD *)(v225 + 4) & 0xA000021) != 1 )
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
    if ( (v16 & 0x8000000) != 0 || (v16 & 1) == 0 && Information != 4 )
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
  BYTE2(v212) = BYTE2(v212) & 0xFE | *(_BYTE *)(v5 + 12) & 1;
  Flags = v4->Flags;
  LOBYTE(v212) = v212 & 0xFD | (2 * (Flags & 1));
  BYTE1(v212) = BYTE1(v212) & 0xDE | ((Flags & 2) != 0) | (16 * (FileObject->Flags & 2));
  if ( v5 != *(_QWORD *)(v5 + 144) || (TopLevelIrp = IoGetTopLevelIrp(), v20 = 8, !LOBYTE(TopLevelIrp->Type)) )
  {
    v20 = 0;
  }
  LOBYTE(v212) = v20 | v212 & 0xF7;
  if ( (v212 & 2) != 0 )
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
  if ( v224 && (*(_DWORD *)(v224 + 4) & 0x2000) != 0 && (v212 & 0x100) == 0 )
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
    if ( (v212 & 0x100) != 0 )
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
    if ( (v212 & 2) != 0 )
    {
      LOBYTE(v212) = v212 & 0xFD;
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
  InternalNtfsUpdateFileTimestampsFromNonpagedFcb((__int64)v223.Pointer, 0LL, 1);
  if ( (v212 & 0x10000) == 0 && (v212 & 0x100) != 0 )
  {
    if ( *(_QWORD *)(v5 + 144) == v5 && IoGetTopLevelIrp()->AssociatedIrp.MasterIrp == (_IRP *)3 )
    {
      if ( *((__int16 *)P + 230) < 0 )
      {
LABEL_111:
        BYTE2(v212) |= 1u;
        *(_DWORD *)(v5 + 12) |= 1u;
      }
    }
    else if ( (*((_DWORD *)P + 128) & 8) != 0 || *((__int16 *)P + 230) < 0 || NtfsDebugForceSynchronous )
    {
      goto LABEL_111;
    }
  }
  v24 = *(_DWORD *)(v5 + 12);
  v25 = *(LARGE_INTEGER **)v230;
  if ( (v24 & 0x20000) != 0
    && *((_QWORD *)P + 4) < (signed __int64)(*(_QWORD *)(*(_QWORD *)v230 + 24LL)
                                           + *(unsigned int *)(*(_QWORD *)v230 + 8LL)) )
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
  *(_QWORD *)v218 = v26.QuadPart + LowPart;
  *(_QWORD *)v233 = v26.QuadPart + LowPart;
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
      if ( (v212 & 0x100) == 0 )
      {
        if ( v224 )
        {
          v28 = *(_QWORD *)(v224 + 80);
          if ( v28 )
          {
            if ( (*(_DWORD *)(v28 + 4) & 2) == 0 )
            {
              IoAtEof = TxfSetupTransactionContextFromCcb(v5, FileObject, 1, 0, 0LL);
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
      NtfsPreWriteReturn(v5, (__int64)P, 0LL, &v212);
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
      if ( (v212 & 0x100) == 0 )
      {
        NtfsAcquireExclusiveScbEx((_QWORD *)v5, (__int64)P, 0);
        BYTE1(v212) |= 8u;
        v6 = 2;
        if ( v224 )
        {
          if ( *(_QWORD *)(v224 + 80) )
          {
            IoAtEof = TxfSetupTransactionContextFromCcb(v5, FileObject, 1, 0, 0LL);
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
          v6 = TxfSetupTransactionContextFromFcb(v5, (__int64)v223.Pointer, (__int64)P, v5 + 400);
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
        if ( (v212 & 0x100) == 0
          && !v30
          && (*(_DWORD *)(v5 + 436) & 0x80008) == 0
          && !TxfIsFileObjectWritable(FileObject, (__int64)P, v224) )
        {
          v4->IoStatus.Information = 0LL;
          IoAtEof = -1072103423;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x260746u);
          }
          v30 = 1;
        }
        if ( (v212 & 0x800) != 0 )
        {
          NtfsReleaseExclusiveFcbList(v5);
          BYTE1(v212) &= ~8u;
        }
        if ( IoAtEof < 0 || v30 )
        {
          v41 = *(_QWORD *)(v5 + 208);
          if ( v41 && (*(_DWORD *)(v5 + 12) & 0x80000010) != 0 )
          {
            *(_QWORD *)(v41 + 80) = 3LL;
          }
          NtfsPreWriteReturn(v5, (__int64)P, 0LL, &v212);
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
            NtfsPreWriteReturn(v5, (__int64)P, 0LL, &v212);
            return 0LL;
          }
        }
        else
        {
          *(_QWORD *)v231 = TxfCurrentWritableVersion(*((_QWORD *)P + 66), 0, 1);
          BYTE1(v212) |= 0x40u;
        }
        LODWORD(LowPart) = BytesToWrite[0];
        v3 = *(_OWORD **)v235;
        goto LABEL_230;
      }
      if ( !*((_BYTE *)P + 460) || *((_QWORD *)P + 35) )
      {
        if ( (*((_DWORD *)P + 50) & 0x10) == 0
          || (v31 = *((_QWORD *)P + 23), (v32 = *(_QWORD *)(v31 + 328)) != 0) && *(_QWORD *)(v32 + 24)
          || (*(_DWORD *)(v31 + 4) & 0x20020100) != 0x20000000 )
        {
          LOBYTE(v212) = v212 & 0xEF | (16 * (NtfsAcquirePagingResourceSharedStarveExclusive(v5, (__int64)P, 0) & 1));
          if ( (v212 & 0x10) == 0 )
          {
LABEL_173:
            if ( (v212 & 0x10) == 0 )
            {
              LOBYTE(v212) = v212 & 0xBF;
              v4->IoStatus.Information = 0LL;
              IoAtEof = -1073741740;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x2606FCu);
              }
              NtfsPreWriteReturn(v5, (__int64)P, 0LL, &v212);
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_48;
              }
              v17 = 2492159;
              goto LABEL_47;
            }
            *(_QWORD *)(v5 + 16) |= 0x400000uLL;
            if ( (v212 & 0x40) != 0 && (!*((_BYTE *)P + 460) || *((_QWORD *)P + 35)) )
            {
              if ( (*((_DWORD *)P + 50) & 0x10) == 0
                || (v37 = *((_QWORD *)P + 23), (v38 = *(_QWORD *)(v37 + 328)) != 0) && *(_QWORD *)(v38 + 24)
                || (v39 = *(_DWORD *)(v37 + 4), (v39 & 0x20100) != 0)
                || (v39 & 0x20000000) == 0 && ((v39 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v37)) )
              {
                ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*((_QWORD *)P + 23) + 112LL));
                LOBYTE(v212) = v212 & 0x3F | 0x80;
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
      LOBYTE(v212) = v212 & 0xEF | (16 * (NtfsAcquirePagingResourceExclusive(v5, (__int64)P, 0) & 1 | 4));
      goto LABEL_173;
    }
  }
LABEL_230:
  if ( *((_BYTE *)P + 460) || (v212 & 0x4000) != 0 )
  {
    BYTE2(v212) |= 1u;
    *(_DWORD *)(v5 + 12) |= 1u;
  }
  if ( (*((_DWORD *)P + 128) & 0x10000000) != 0 )
  {
    *(_DWORD *)(v5 + 12) |= 0x10000000u;
    NtfsLockUserBuffer(v5, v4, IoReadAccess, LowPart);
  }
  if ( (v212 & 0x4000) != 0 && (*(_DWORD *)(v5 + 4) & 8) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)P + 23) + 328LL) + 24LL)
                                                    + 312LL));
  }
  if ( (v212 & 2) == 0 )
  {
    v42 = *(_DWORD *)(v5 + 12);
    if ( (v42 & 8) == 0 && !CcCanIWrite(FileObject, BytesToWrite[0], (v42 & 0x41) == 1, (*(_DWORD *)(v5 + 4) & 8) != 0) )
    {
      v43 = *(_DWORD *)(v5 + 4);
      NtfsPrePostIrpInternal(v5, v4, 1, 0, 1);
      *(_DWORD *)(v5 + 4) |= 8u;
      if ( (v43 & 8) == 0 && *(_BYTE *)(v225 + 10496) )
      {
        *(LARGE_INTEGER *)(v5 + 496) = KeQueryPerformanceCounter(0LL);
      }
      if ( (v212 & 0x4000) != 0 )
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
      NtfsPreWriteReturn(v5, (__int64)P, *(volatile signed __int32 **)v231, &v212);
      return 259LL;
    }
  }
  NtfsInitializeIoContext(v5, v3, BYTE1(v212) & 1);
  *(_QWORD *)v235 = *(_QWORD *)(v5 + 208);
  v248 = *(_OWORD **)v235;
  if ( *(_BYTE *)(v225 + 10496) )
  {
    PerformanceCounter = *(LARGE_INTEGER *)(v5 + 496);
    if ( PerformanceCounter.QuadPart <= 23 )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
    }
    *(LARGE_INTEGER *)(*(_QWORD *)(v5 + 208) + 80LL) = PerformanceCounter;
    v236 = 0;
    if ( (v212 & 0x100) != 0 || (v45 = 4, (v212 & 2) != 0) )
    {
      v45 = 0;
    }
    HIBYTE(v236) = BYTE2(v212) & 1 | (*(_DWORD *)(v5 + 12) >> 2) & 2 | v45 | (8 * (BYTE1(v212) & 1));
    **(_DWORD **)(v5 + 208) |= v236;
  }
  v46 = v223.Information;
  if ( LODWORD(v223.Information) != 4 )
  {
    if ( (v212 & 0x100) != 0 )
    {
      if ( (*((_DWORD *)P + 128) & 1) != 0 )
      {
        FileOffset.QuadPart += *(_QWORD *)(v225 + 1952);
        *(_QWORD *)v218 = FileOffset.QuadPart + *(unsigned int *)(*(_QWORD *)v230 + 8LL);
        *(_QWORD *)v233 = *(_QWORD *)v218;
      }
      v56 = *(_QWORD *)(v225 + 808) + 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
      v57 = BytesToWrite[0];
      v58 = BytesToWrite[0];
      if ( (*((_DWORD *)v223.Pointer + 1) & 0x100) != 0 )
      {
        if ( P == *(PVOID *)(v225 + 64) )
        {
          ++*(_QWORD *)(v56 + 432);
          *(_QWORD *)(v56 + 440) += v58;
        }
        else
        {
          ++*(_QWORD *)(v56 + 80);
          *(_QWORD *)(v56 + 88) += v58;
        }
        if ( P == *(PVOID *)(v225 + 48) )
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
        else if ( P == *(PVOID *)(v225 + 56) )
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
        else if ( P == *(PVOID *)(v225 + 32) )
        {
          ++*(_QWORD *)(v56 + 240);
          *(_QWORD *)(v56 + 248) += v57;
        }
        else if ( P == *(PVOID *)(v225 + 72) )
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
        else if ( P == *(PVOID *)(v225 + 208) )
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
      if ( (v212 & 0x100) != 0 )
      {
        goto LABEL_371;
      }
    }
    if ( (v212 & 2) == 0 )
    {
LABEL_371:
      *((_DWORD *)P + 56) = 0;
    }
    v215 = 0;
    if ( (v212 & 0x100) == 0 )
    {
      if ( v224 )
      {
        *(_DWORD *)(v5 + 272) = *(_DWORD *)(v224 + 100);
      }
      if ( (v212 & 0x10) != 0 )
      {
        goto LABEL_434;
      }
      v221 = 0;
      if ( (v212 & 0x10000) != 0
        || (v212 & 0x2000) == 0
        && (v212 & 2) != 0
        && (IoPriorityHint = IoGetIoPriorityHint(v4), v46 = v223.Information, IoPriorityHint < IoPriorityNormal) )
      {
        v68 = 2;
      }
      else
      {
        v68 = 0;
      }
      BYTE2(v212) = v68 | BYTE2(v212) & 0xFD;
      if ( (*(_DWORD *)(v5 + 12) & 0x100) != 0
        || *((_BYTE *)P + 460) && !*((_QWORD *)P + 35)
        || v46 != 5 && (v212 & 2) != 0 && (v212 & 0x4000) == 0 && FileObject->SectionObjectPointer->DataSectionObject
        || ((v212 & 2) == 0 || (v212 & 0x4000) != 0) && !FileObject->SectionObjectPointer->SharedCacheMap )
      {
        goto LABEL_430;
      }
      if ( (v212 & 2) != 0 && (v212 & 0x4000) != 0 && !*((_QWORD *)P + 35) )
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
      if ( (v212 & 2) == 0
        || (v212 & 0x4000) != 0
        || (*((_WORD *)P + 230) & 0x40FF) != 0
        || (v71 = IoGetIoPriorityHint(v4), v72 = &v221, v71 < IoPriorityNormal) )
      {
        v72 = 0LL;
      }
      v73 = v212 & 0xEF | (16 * (NtfsAcquirePagingShared(v5, (__int64)P, (v212 & 0x20000) != 0, v72) & 1));
      LOBYTE(v212) = v73;
      if ( (v73 & 0x10) == 0 )
      {
        goto LABEL_431;
      }
      if ( !*((_BYTE *)P + 460) || *((_QWORD *)P + 35) )
      {
        v46 = v223.Information;
        if ( LODWORD(v223.Information) == 5 )
        {
          v75 = FileObject;
          goto LABEL_413;
        }
        v74 = (v73 & 2) == 0;
        v75 = FileObject;
        if ( v74 || (v212 & 0x4000) != 0 || !FileObject->SectionObjectPointer->DataSectionObject )
        {
LABEL_413:
          if ( ((v212 & 2) != 0 && (v212 & 0x4000) == 0 || v75->SectionObjectPointer->SharedCacheMap)
            && ((v212 & 2) == 0 || (v212 & 0x4000) == 0 || *((_QWORD *)P + 35)) )
          {
            if ( (*((_DWORD *)P + 50) & 0x10) == 0 )
            {
              goto LABEL_432;
            }
            v76 = *((_QWORD *)P + 23);
            v77 = *(_QWORD *)(v76 + 328);
            if ( v77 )
            {
              if ( *(_QWORD *)(v77 + 24) )
              {
                goto LABEL_432;
              }
            }
            v78 = *(_DWORD *)(v76 + 4);
            if ( (v78 & 0x20100) != 0 )
            {
              goto LABEL_432;
            }
            if ( (v78 & 0x20000000) == 0 )
            {
              if ( (v78 & 0x10000000) != 0 )
              {
LABEL_432:
                if ( (v212 & 0x10) == 0 )
                {
                  LOBYTE(v212) = v212 & 0xBF;
                  NtfsRaiseStatusInternal(v5, -1073741608, 0, 0, 2492926LL);
                }
                LOBYTE(v212) = v212 & 0xDF | (32 * (v221 & 1));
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
                    v215 = IoAtEof;
LABEL_444:
                    v80 = v217;
                    goto LABEL_445;
                  }
                  v79 = 2492962;
LABEL_442:
                  NtfsStatusTraceAndDebugInternal(0LL, IoAtEof, v79);
                  goto LABEL_443;
                }
                if ( (v212 & 2) != 0 && (v212 & 0x4000) == 0 )
                {
                  v83 = *(_QWORD *)(v5 + 144);
                  if ( v5 != v83 )
                  {
                    if ( _bittest16((const signed __int16 *)P + 230, 0xEu) )
                    {
                      if ( *(_BYTE *)(v83 + 32) == 13 )
                      {
                        v84 = *(_QWORD *)(v83 + 112);
                        if ( v84 )
                        {
                          v85 = v232;
                          if ( *(_DWORD *)(*(_QWORD *)(v84 + 184) + 24LL) == 590047 )
                          {
                            v85 = 2;
                          }
                          v232 = v85;
                          v249 = v85;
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
                      v79 = 2493037;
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
                    v215 = IoAtEof;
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
                if ( v224 && (*(_DWORD *)(v224 + 4) & 0x8000) != 0 )
                {
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(v5, 0xC0000128, 0x260AADu);
                  }
                  NtfsRaiseStatusInternal(v5, -1073741528, 0, 0, 2493101LL);
                }
                v86 = *((_DWORD *)P + 128);
                if ( (v86 & 0x40) != 0 )
                {
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(v5, 0xC0000123, 0x260AB6u);
                  }
                  NtfsRaiseStatusInternal(v5, -1073741533, 0, 0, 2493110LL);
                }
                if ( (v86 & 0x10000) != 0 )
                {
                  IoAtEof = -1073741202;
                }
                else
                {
                  IoAtEof = (v86 & 0x1000000) != 0 ? 0xC0000008 : 0;
                }
                v215 = IoAtEof;
                if ( IoAtEof < 0 )
                {
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(v5, IoAtEof, 0x260ABDu);
                  }
                  NtfsRaiseStatusInternal(v5, IoAtEof, 0, 0, 2493117LL);
                }
                if ( (*(_DWORD *)(v5 + 12) & 0x400000) == 0
                  && (*((_BYTE *)P + 460) || (v212 & 0x4000) != 0 && (v212 & 2) != 0) )
                {
                  v87 = P;
                  if ( !*((_QWORD *)P + 35) )
                  {
                    FsRtlAcquireEofLock((__int64)P + 120, (__int64)P + 160);
                    *(_QWORD *)(v5 + 64) = v87;
                    NtfsCreateInternalAttributeStream(
                      v5,
                      (__int64)P,
                      0,
                      0,
                      (__int64)&asc_140064280[8 * (((unsigned __int64)BYTE1(v212) >> 6) & 1)],
                      0LL);
                    v88 = P;
                    *(_QWORD *)(v5 + 64) = 0LL;
                    FsRtlReleaseEofLock((__int64)v88 + 120, (__int64)v88 + 160);
                  }
                }
                if ( (*((_BYTE *)P + 460) || (v212 & 0x4000) != 0) && (v212 & 2) != 0 )
                {
                  LOBYTE(v212) = v212 & 0xFD;
                  *(_BYTE *)(*(_QWORD *)(v5 + 208) + 3LL) |= 4u;
                  if ( (v212 & 0x4000) != 0 )
                  {
                    v89 = FileObject;
                    FileObject->Flags &= ~0x10u;
                    *(_DWORD *)(v5 + 12) &= ~8u;
                    *(_BYTE *)(*(_QWORD *)(v5 + 208) + 3LL) &= ~2u;
                  }
                  else
                  {
                    v89 = (PFILE_OBJECT)*((_QWORD *)P + 35);
                    FileObject = v89;
                    v244 = v89;
                    v89->Flags |= 0x10u;
                    *(_DWORD *)(v5 + 12) |= 8u;
                    *(_BYTE *)(*(_QWORD *)(v5 + 208) + 3LL) |= 2u;
                  }
                }
                else
                {
                  v89 = FileObject;
                }
                if ( (v212 & 0x40) != 0
                  && (*(_DWORD *)(v5 + 12) & 0x100) == 0
                  && (!*((_BYTE *)P + 460) || *((_QWORD *)P + 35))
                  && (LODWORD(v223.Information) == 5
                   || (v212 & 2) == 0
                   || (v212 & 0x4000) != 0
                   || !v89->SectionObjectPointer->DataSectionObject)
                  && ((v212 & 2) != 0 && (v212 & 0x4000) == 0 || v89->SectionObjectPointer->SharedCacheMap)
                  && ((v212 & 2) == 0 || (v212 & 0x4000) == 0 || *((_QWORD *)P + 35)) )
                {
                  if ( (*((_DWORD *)P + 50) & 0x10) == 0
                    || (v90 = *((_QWORD *)P + 23), (v91 = *(_QWORD *)(v90 + 328)) != 0) && *(_QWORD *)(v91 + 24)
                    || (v92 = *(_DWORD *)(v90 + 4), (v92 & 0x20100) != 0)
                    || (v92 & 0x20000000) == 0 && ((v92 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v90)) )
                  {
                    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*((_QWORD *)P + 23) + 112LL));
                    LOBYTE(v212) = v212 & 0x3F | 0x80;
                  }
                }
                if ( FileOffset.QuadPart < 0 )
                {
                  FsRtlAcquireHeaderMutex((__int64)P + 120, (__int64)P + 160);
                  LOBYTE(v216) = 1;
                  v93 = BytesToWrite[0];
                  do
                  {
                    IoAtEof = NtfsGetIoAtEof(v5, (__int64)P, *((_QWORD *)P + 4), v93, 1, &v214);
                    v215 = IoAtEof;
                  }
                  while ( !(_BYTE)v214 );
                  *(_DWORD *)(v5 + 12) |= 0x20000u;
                  *(_QWORD *)(*(_QWORD *)v230 + 24LL) = *((_QWORD *)P + 4);
                  FileOffset = *(LARGE_INTEGER *)((char *)P + 32);
                  *(_QWORD *)v218 = FileOffset.QuadPart + BytesToWrite[0];
                  *(_QWORD *)v233 = *(_QWORD *)v218;
                  if ( __OFSUB__(*(_QWORD *)v218, FileOffset.QuadPart) )
                  {
                    FsRtlReleaseHeaderMutex((__int64)P + 120, (__int64)P + 160);
                    IoAtEof = -1073741811;
                    if ( !NtfsStatusDebugFlags )
                    {
                      goto LABEL_443;
                    }
                    v79 = 2493292;
                    goto LABEL_442;
                  }
                }
                if ( *(__int64 *)v218 > *(_QWORD *)(*((_QWORD *)P + 24) + 7776LL) )
                {
                  if ( (_BYTE)v216 )
                  {
                    FsRtlReleaseHeaderMutex((__int64)P + 120, (__int64)P + 160);
                  }
                  IoAtEof = -1073741811;
                  if ( !NtfsStatusDebugFlags )
                  {
                    goto LABEL_443;
                  }
                  v79 = 2493308;
                  goto LABEL_442;
                }
                for ( i = v216; ; i = 1 )
                {
                  NtfsGetScbFileSizes((__int64)P, &v252, i);
                  v95 = *(LARGE_INTEGER *)((char *)&v252 + 8);
                  v96 = *(LARGE_INTEGER *)v218;
                  if ( (*(_DWORD *)(v5 + 12) & 0x20000) != 0 || *(__int64 *)v218 <= v253 )
                  {
                    break;
                  }
                  if ( (_BYTE)v216 )
                  {
                    IoAtEof = NtfsGetIoAtEof(v5, (__int64)P, FileOffset.QuadPart, BytesToWrite[0], 1, &v214);
                    v215 = IoAtEof;
                    v96 = *(LARGE_INTEGER *)v218;
                    break;
                  }
                  FsRtlAcquireHeaderMutex((__int64)P + 120, (__int64)P + 160);
                  LOBYTE(v216) = 1;
                }
                v97 = v229;
                if ( v96.QuadPart > v95.QuadPart )
                {
                  v97 = 2;
                }
                v229 = v97;
                v242 = v97;
                if ( FileOffset.QuadPart < v95.QuadPart )
                {
                  v229 = v97 | 1;
                  v242 = v97 | 1;
                }
                if ( (_BYTE)v216 )
                {
                  FsRtlReleaseHeaderMutex((__int64)P + 120, (__int64)P + 160);
                }
                v98 = *(_QWORD *)(v5 + 144);
                v99 = *(_DWORD *)(v98 + 4);
                if ( (v99 & 2) == 0 )
                {
                  *(_DWORD *)(v98 + 4) = v99 | 2;
                  BYTE1(v212) |= 0x10u;
                }
                goto LABEL_676;
              }
              if ( !NtfsGetPurgeKernelEAState(v76) )
              {
LABEL_431:
                v46 = v223.Information;
                goto LABEL_432;
              }
            }
          }
        }
      }
      if ( v221 )
      {
        NtfsReleasePagingRefCount(*(_DWORD **)v235, *(_QWORD *)(*((_QWORD *)P + 23) + 104LL));
      }
      else
      {
        NtfsReleasePagingResourcePriv(v5, (__int64)P);
      }
      v221 = 0;
LABEL_430:
      LOBYTE(v212) = v212 & 0xEF | (16 * (NtfsAcquirePagingResourceExclusive(v5, (__int64)P, (v212 & 0x20000) != 0) & 1)) | 0x40;
      goto LABEL_431;
    }
    if ( v224 && (*(_DWORD *)(v224 + 8) & 0x2000) != 0 )
    {
      *(_DWORD *)(v5 + 272) = *(_DWORD *)(v224 + 100);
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
      v109 = *((_DWORD *)P + 128);
      if ( (v109 & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(v5, 0xC0000123, 0x260C72u);
        }
        NtfsRaiseStatusInternal(v5, -1073741533, 0, 0, 2493554LL);
      }
      if ( (v109 & 0x10000) != 0 )
      {
        IoAtEof = -1073741202;
      }
      else
      {
        IoAtEof = (v109 & 0x1000000) != 0 ? 0xC0000008 : 0;
      }
      v215 = IoAtEof;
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
      if ( (v212 & 0x10000) == 0 && *((_DWORD *)P + 113) && *((_BYTE *)P + 460) )
      {
        BYTE2(v212) |= 1u;
        *(_DWORD *)(v5 + 12) |= 1u;
        *(_BYTE *)(*(_QWORD *)(v5 + 208) + 3LL) |= 1u;
      }
      if ( IoGetTopLevelIrp()->AssociatedIrp.MasterIrp == (_IRP *)2 )
      {
        v110 = *(_DWORD *)(v5 + 12) | 0x800;
        *(_DWORD *)(v5 + 12) = v110;
        *(_DWORD *)(v5 + 12) = v110 & 0xFFFFFFF7;
        *(_BYTE *)(*(_QWORD *)(v5 + 208) + 3LL) &= ~2u;
        v111 = FileObject->Flags;
        if ( (*((_DWORD *)P + 128) & 0x100) != 0 )
        {
          v112 = v111 | 0x8000;
        }
        else
        {
          v112 = v111 & 0xFFFF7FFF;
        }
        FileObject->Flags = v112;
      }
      else
      {
        v113 = *(_QWORD *)(v5 + 144);
        v114 = *(_DWORD *)(v113 + 4);
        if ( (v114 & 2) != 0 )
        {
          BYTE1(v212) |= 4u;
        }
        else
        {
          *(_DWORD *)(v113 + 4) = v114 | 2;
          BYTE1(v212) |= 0x10u;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v5 + 144) + 4LL) & 0x1000000) != 0 )
        {
          LOBYTE(v212) = v212 | 4;
        }
      }
      FsRtlAcquireHeaderMutex((__int64)P + 120, (__int64)P + 160);
      v115 = (LARGE_INTEGER *)P;
      if ( (v212 & 0x400) != 0 )
      {
        goto LABEL_650;
      }
      if ( (*((_DWORD *)P + 128) & 0x20) == 0 && FileOffset.QuadPart + BytesToWrite[0] > *((_QWORD *)P + 5) )
      {
        v116 = (v212 & 8) != 0 || (v212 & 4) == 0 && v5 != *(_QWORD *)(v5 + 144);
        IoAtEof = NtfsGetIoAtEof(v5, (__int64)P, FileOffset.QuadPart, BytesToWrite[0], v116, &v214);
        v215 = IoAtEof;
        if ( IoAtEof < 0 )
        {
          FsRtlReleaseHeaderMutex((__int64)P + 120, (__int64)P + 160);
          if ( (v212 & 4) == 0 )
          {
            goto LABEL_444;
          }
          IoAtEof = -1073741245;
          if ( !NtfsStatusDebugFlags )
          {
LABEL_629:
            v215 = IoAtEof;
            goto LABEL_444;
          }
          v117 = 2493748;
LABEL_628:
          NtfsStatusTraceAndDebugInternal(0LL, IoAtEof, v117);
          goto LABEL_629;
        }
        v115 = (LARGE_INTEGER *)P;
      }
      if ( (*(_DWORD *)(v5 + 12) & 0x800) == 0 )
      {
LABEL_650:
        v120 = *(LARGE_INTEGER *)v218;
      }
      else
      {
        v118 = v115[5];
        v119 = -*(_DWORD *)(v225 + 376) & (v118.QuadPart + *(_DWORD *)(v225 + 376) - 1);
        if ( (v115->QuadPart & 0x2000000000LL) != 0 && (v115[25].LowPart & 0x40000) != 0 )
        {
          v120 = *(LARGE_INTEGER *)v218;
          if ( *(__int64 *)v218 > v118.QuadPart
            && FileOffset.QuadPart < v115[4].QuadPart
            && *(__int64 *)v218 > (__int64)((v118.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) )
          {
            FsRtlReleaseHeaderMutex((__int64)&v115[15], (__int64)&v115[20]);
            IoAtEof = -1073741740;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_443;
            }
            v79 = 2493810;
            goto LABEL_442;
          }
        }
        else
        {
          if ( FileOffset.QuadPart >= v118.QuadPart )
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
            LOBYTE(v214) = 0;
            v4->IoStatus.Information = 0LL;
            goto LABEL_644;
          }
          v120 = *(LARGE_INTEGER *)v218;
          if ( *(__int64 *)v218 > v119 )
          {
            if ( (*(_DWORD *)(v5 + 16) & 0x100000LL) == 0
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x2000000000LL) != 0 )
            {
              McTemplateU0ppp_EtwWriteTransfer((__int64)&NtfsLog_Context, &write_c3476, *(_QWORD *)v218, v119, v115);
              v115 = (LARGE_INTEGER *)P;
            }
            v120.QuadPart = v119;
            *(_QWORD *)v218 = v119;
            *(_QWORD *)v233 = v119;
            v121 = (unsigned int)(v119 - FileOffset.LowPart);
            *(_QWORD *)BytesToWrite = v121;
            v243 = v121;
LABEL_652:
            v238 = (__int64)&v115[3];
            v122 = v115[3];
            if ( v120.QuadPart > v122.QuadPart )
            {
              if ( FileOffset.QuadPart >= v122.QuadPart )
              {
                v4->IoStatus.Information = 0LL;
                *(_QWORD *)(*(_QWORD *)(v5 + 208) + 80LL) = 2LL;
                *(LARGE_INTEGER *)v218 = v115[3];
                *(_QWORD *)v233 = *(_QWORD *)v218;
                LOBYTE(v214) = 0;
LABEL_644:
                FsRtlReleaseHeaderMutex((__int64)P + 120, (__int64)P + 160);
                IoAtEof = 0;
                v215 = 0;
                goto LABEL_444;
              }
              LODWORD(v121) = v122.LowPart - FileOffset.LowPart;
              *(_QWORD *)BytesToWrite = v122.LowPart - FileOffset.LowPart;
              v243 = v122.LowPart - FileOffset.LowPart;
              v120 = v122;
              *(LARGE_INTEGER *)v218 = v122;
              *(LARGE_INTEGER *)v233 = v122;
            }
            v123 = v115 + 4;
            v238 = (__int64)&v115[4];
            if ( (v212 & 0x400) != 0 )
            {
              v124 = *(_QWORD *)(v5 + 144);
              if ( (*(_DWORD *)(v124 + 4) & 2) != 0 )
              {
                if ( *(_QWORD *)(v124 + 224) )
                {
                  v123 = *(LARGE_INTEGER **)(v124 + 224);
                }
                v238 = (__int64)v123;
              }
            }
            v125 = *v123;
            if ( v120.QuadPart > v123->QuadPart )
            {
              if ( v125.QuadPart > FileOffset.QuadPart )
              {
                v217 = v125.LowPart - FileOffset.LowPart;
                v237 = v125.LowPart - FileOffset.LowPart;
              }
              BYTE1(v212) |= 2u;
            }
            FsRtlReleaseHeaderMutex((__int64)&v115[15], (__int64)&v115[20]);
            if ( (*((_BYTE *)P + 4) & 0x20) != 0
              && (*((_DWORD *)P + 50) & 0x40000) != 0
              && (*(_DWORD *)(*((_QWORD *)P + 23) + 4LL) & 0x20100) == 0
              && (*((_QWORD *)P + 66) && (v6 & 2) == 0
               || (v126 = *((_QWORD *)v223.Pointer + 41)) == 0
               || !*(_QWORD *)(v126 + 24))
              && ((*(_DWORD *)(*(_QWORD *)(v5 + 144) + 4LL) & 4) == 0
               || (MdlAddress = v4->MdlAddress) == 0LL
               || !MmMdlPagesAreZero(MdlAddress)) )
            {
              NtfsPostUsnChangeWithOverrideOption(v5, (__int64)P, 1, 0, FileOffset.QuadPart, (unsigned int)v121, 0LL);
            }
LABEL_676:
            v128 = P;
            if ( (*((_DWORD *)P + 50) & 0x20) == 0 && *((_DWORD *)P + 64) != 160 )
            {
              if ( *(_WORD *)P != 1794 )
              {
                v128 = (_QWORD *)*((_QWORD *)P + 23);
              }
              ExAcquireResourceSharedLite((PERESOURCE)(v128[13] + 64LL), 1u);
              BYTE1(v212) |= 8u;
              NtfsUpdateScbFromAttribute(v5, (__int64)P, 0LL);
              if ( *(_WORD *)P == 1794 )
              {
                v129 = (_ERESOURCE *)(*((_QWORD *)P + 13) + 64LL);
              }
              else
              {
                v129 = (_ERESOURCE *)*((_QWORD *)P + 1);
              }
              ExReleaseResourceLite(v129);
              BYTE1(v212) &= ~8u;
            }
            if ( (_BYTE)v214 )
            {
              if ( (v212 & 0x10000) == 0 && (v212 & 2) != 0 || *((_BYTE *)P + 460) )
              {
                BYTE2(v212) |= 1u;
                *(_DWORD *)(v5 + 12) |= 1u;
                *(_BYTE *)(*(_QWORD *)(v5 + 208) + 3LL) |= 1u;
              }
              v130 = P;
              if ( (*((_DWORD *)P + 50) & 0x20) == 0 )
              {
                if ( *(_WORD *)P != 1794 )
                {
                  v130 = (_QWORD *)*((_QWORD *)P + 23);
                }
                ExAcquireResourceSharedLite((PERESOURCE)(v130[13] + 64LL), 1u);
                BYTE1(v212) |= 8u;
                NtfsUpdateScbFromAttribute(v5, (__int64)P, 0LL);
                if ( *(_WORD *)P == 1794 )
                {
                  v131 = (_ERESOURCE *)(*((_QWORD *)P + 13) + 64LL);
                }
                else
                {
                  v131 = (_ERESOURCE *)*((_QWORD *)P + 1);
                }
                ExReleaseResourceLite(v131);
                BYTE1(v212) &= ~8u;
              }
            }
            if ( (v212 & 0x100) == 0 && LODWORD(v223.Information) == 2 )
            {
              v132 = 0;
              v226 = 0;
              v133 = 0;
              v228 = 0;
              v134 = Irp[0];
              if ( IoGetIoPriorityHint(Irp[0]) >= IoPriorityNormal )
              {
                v135 = (_DWORD *)(v225 + 5256);
              }
              else
              {
                v135 = (_DWORD *)(v225 + 5304);
              }
              if ( (*v135 >= (unsigned int)dword_140099CC0 || IoIsOperationSynchronous(v134))
                && (*(_DWORD *)(v5 + 12) & 0x40) == 0
                && v5 == *(_QWORD *)(v5 + 144)
                && LOBYTE(IoGetTopLevelIrp()->Type) )
              {
                **(_DWORD **)(v5 + 208) |= 8u;
                v132 = 1;
                v226 = 1;
              }
              if ( (v212 & 0x1000) != 0 )
              {
                v136 = *(_QWORD *)(v5 + 144);
                if ( v136 != v5 )
                {
                  *(_DWORD *)(v136 + 4) &= ~2u;
                  BYTE1(v212) &= ~0x10u;
                  v133 = 1;
                  v228 = 1;
                }
              }
              IoAtEof = FsRtlCheckOplock(
                          (POPLOCK)P + 11,
                          v134,
                          (PVOID)v5,
                          (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
                          (POPLOCK_FS_PREPOST_IRP)NtfsWriteOplockPrePostIrp);
              v215 = IoAtEof;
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
                  BYTE1(v212) &= ~8u;
                  v4 = 0LL;
                  v239 = 0LL;
                  v5 = 0LL;
                  v234 = 0LL;
                  LOBYTE(v214) = 0;
                  goto LABEL_444;
                }
LABEL_722:
                if ( v132 )
                {
                  IoAtEof = 871;
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0x260EFFu);
                  }
                  v215 = 871;
                }
                goto LABEL_726;
              }
              if ( v133 )
              {
                *(_DWORD *)(*(_QWORD *)(v5 + 144) + 4LL) |= 2u;
                BYTE1(v212) |= 0x10u;
              }
              if ( !*((_BYTE *)P + 5) )
              {
                v137 = P;
                if ( (*(_DWORD *)(*((_QWORD *)P + 24) + 4LL) & 0x4000005) == 1
                  && *(_WORD *)P == 1797
                  && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)P + 11), v137 = P, IsFastIoPossible) )
                {
                  if ( *((_DWORD *)P + 113)
                    || (v139 = *((_QWORD *)P + 73)) != 0 && *(_BYTE *)(v139 + 16)
                    || (v140 = *((_QWORD *)P + 24), (*(_DWORD *)(v140 + 4) & 0x2000000) != 0)
                    || (*((_DWORD *)P + 128) & 0x4000000) != 0
                    || *((_QWORD *)P + 66)
                    || *(_QWORD *)(v140 + 40) )
                  {
                    v141 = 2;
                  }
                  else
                  {
                    v141 = 1;
                  }
                }
                else
                {
                  v141 = 0;
                }
                v137[5] = v141;
              }
              v142 = (FILE_LOCK *)*((_QWORD *)P + 73);
              v4 = Irp[0];
              if ( v142 )
              {
                if ( !FsRtlCheckLockForWriteAccess(v142, Irp[0]) )
                {
                  IoAtEof = -1073741740;
                  if ( !NtfsStatusDebugFlags )
                  {
                    goto LABEL_629;
                  }
                  v117 = 2494249;
                  goto LABEL_628;
                }
              }
            }
            if ( v229 )
            {
              NtfsPostUsnChangeWithOverrideOption(v5, (__int64)P, v229, 0, FileOffset.QuadPart, BytesToWrite[0], 0LL);
              NtfsReleaseExclusiveFcbList(v5);
            }
            if ( (_BYTE)v214 && (*(_DWORD *)(v5 + 12) & 0x800) == 0 )
            {
              v143 = *(_QWORD *)v218;
              if ( *(__int64 *)v218 > *((_QWORD *)P + 3)
                || (*((_DWORD *)P + 50) & 8) != 0 && *(__int64 *)v218 > *((_QWORD *)P + 4) )
              {
                if ( (v212 & 0x10000) != 0
                  || (v212 & 0x2000) == 0 && (v212 & 2) != 0 && IoGetIoPriorityHint(v4) < IoPriorityNormal )
                {
                  v144 = 2;
                }
                else
                {
                  v144 = 0;
                }
                BYTE2(v212) = v144 | BYTE2(v212) & 0xFD;
                NtfsAcquireExclusiveScbEx((_QWORD *)v5, (__int64)P, 2 * (BYTE2(v212) & 2));
                BYTE1(v212) |= 8u;
                v143 = *(_QWORD *)v218;
              }
              if ( v143 > *((_QWORD *)P + 3)
                || (v212 & 0x100) == 0 && (*((_DWORD *)P + 50) & 8) != 0 && v143 > *((_QWORD *)P + 4) )
              {
                if ( (*((_DWORD *)P + 50) & 8) != 0 )
                {
                  *(_DWORD *)Retrying = BytesToWrite[0];
                  v145 = NtfsAddAllocationForResidentWrite(
                           v5,
                           (__int64)v4,
                           (__int64)FileObject,
                           (__int64)P,
                           FileOffset.QuadPart,
                           *(SIZE_T *)Retrying,
                           (v212 & 2) != 0,
                           (v212 & 0x4000) != 0);
                  v143 = *(_QWORD *)v218;
                }
                else
                {
                  v145 = 1;
                }
                if ( v145 && v143 > *((_QWORD *)P + 3) )
                {
                  NtfsAddAllocationForNonResidentWrite(
                    v5,
                    FileObject,
                    (unsigned __int64)P,
                    v224,
                    FileOffset.QuadPart,
                    v143);
                }
                NtfsCheckpointCurrentTransaction(v5);
                NtfsReleaseExclusiveFcbList(v5);
                NtfsReleaseSharedResources(v5);
                BYTE1(v212) &= ~8u;
              }
            }
            if ( (v212 & 0x4000) == 0 || (v212 & 2) == 0 )
            {
LABEL_793:
              if ( (*((_DWORD *)P + 50) & 8) != 0 || (*((_DWORD *)P + 128) & 0x4000) != 0 )
              {
                if ( (v212 & 2) == 0 )
                {
LABEL_867:
                  if ( (*((_DWORD *)P + 50) & 8) == 0 )
                  {
                    BYTE1(v212) = BYTE1(v212) & 0x7F | (16 * (*(_BYTE *)(v5 + 12) & 0xF8));
                  }
                  v168 = FileObject;
                  if ( !FileObject->PrivateCacheMap )
                  {
                    if ( !(_BYTE)v214 )
                    {
                      v169 = P;
                      FsRtlAcquireEofLock((__int64)P + 120, (__int64)P + 160);
                      *(_QWORD *)(v5 + 64) = v169;
                      v168 = FileObject;
                    }
                    if ( *((_QWORD *)P + 4) > *((_QWORD *)P + 3) )
                    {
                      NtfsAttachCorruption_BadOrOrphanFRS(
                        v5,
                        2,
                        0xA70026128DLL,
                        0LL,
                        (_DWORD *)v223.Pointer + 2,
                        (__int64)v223.Pointer,
                        0);
                      NtfsAttachRepairInfoPriv(v5, 256, 0LL, 0xA70026128DLL);
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(v5, 0xC0000102, 0x26128Du);
                      }
                      NtfsRaiseStatusInternal(v5, -1073741566, v223.Status + 8, v223.Status, 2495117LL);
                    }
                    NtfsInitializeCacheMap(v5, v168, (_CC_FILE_SIZES *)P + 1, 0, P);
                    NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
                    if ( !(_BYTE)v214 )
                    {
                      v170 = P;
                      *(_QWORD *)(v5 + 64) = 0LL;
                      FsRtlReleaseEofLock((__int64)v170 + 120, (__int64)v170 + 160);
                    }
                    CcSetReadAheadGranularity(FileObject, 0x10000u);
                    CcSetParallelFlushFile(FileObject, 1u);
                    v168 = FileObject;
                  }
                  if ( (v212 & 0x4000) == 0 || (v6 & 4) != 0 )
                  {
                    v175 = BytesToWrite[0];
                  }
                  else
                  {
                    if ( (*((_BYTE *)P + 4) & 0x20) == 0
                      || (v171 = *((_QWORD *)P + 66)) == 0
                      || (v172 = 1, (*(_DWORD *)(v171 + 24) & 0x800) == 0) )
                    {
                      v172 = 0;
                    }
                    if ( (*(_BYTE *)(v5 + 33) & 2) != 0
                      || (*((_BYTE *)P + 4) & 0x20) != 0
                      && (v173 = *((_QWORD *)P + 66)) != 0
                      && (*(_DWORD *)(v173 + 24) & 0x800) != 0 )
                    {
                      v174 = 0LL;
                    }
                    else
                    {
                      v174 = v4;
                    }
                    v175 = BytesToWrite[0];
                    IoAtEof = TxfLogPriorToWrite(
                                v5,
                                v168,
                                *(__int64 *)v231,
                                FileOffset.QuadPart,
                                BytesToWrite[0],
                                v174,
                                v172,
                                0);
                    v215 = IoAtEof;
                    if ( IoAtEof < 0 )
                    {
                      goto LABEL_444;
                    }
                  }
                  if ( (v212 & 0x40) != 0 && (*(_DWORD *)(v5 + 12) & 0x100) == 0 )
                  {
                    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*((_QWORD *)P + 23) + 112LL));
                    LOBYTE(v212) = v212 & 0x3F | 0x80;
                  }
                  if ( !(_BYTE)v214 )
                  {
                    goto LABEL_911;
                  }
                  v251 = *(_CC_FILE_SIZES *)((_BYTE *)P + 1);
                  if ( *(__int64 *)v218 > *((_QWORD *)P + 4) )
                  {
                    v251.FileSize.QuadPart = *(_QWORD *)v218;
                    v246->Flags |= 0x2000u;
                  }
                  v176 = FileObject;
                  NtfsSetBothCacheSizes(v5, FileObject, &v251, (__int64)P);
                  if ( (v212 & 0x1000) != 0 )
                  {
                    *(_QWORD *)(*(_QWORD *)(v5 + 144) + 224LL) = &v251.FileSize;
                  }
                  if ( (*((_DWORD *)P + 50) & 0x20000) != 0 )
                  {
                    goto LABEL_912;
                  }
                  v177 = (char *)P + 464;
                  v178 = *(LARGE_INTEGER *)((char *)P + 464);
                  v179 = *(LARGE_INTEGER *)((char *)P + 40);
                  if ( v179.QuadPart > v178.QuadPart )
                  {
                    v177 = (char *)P + 40;
                  }
                  v238 = (__int64)v177;
                  if ( v179.QuadPart <= v178.QuadPart )
                  {
                    v179 = v178;
                  }
                  if ( FileOffset.QuadPart > v179.QuadPart )
                  {
                    if ( FileOffset.QuadPart - *(_QWORD *)v177 > 0x400000 && v175 <= 8 )
                    {
                      v241 = 0;
                      v180 = NtfsMapUserBuffer(v4, 16);
                      v181 = memcmp(v180, &NtfsLarge0, v175);
                      v241 = v181 == 0;
                      if ( !v181 )
                      {
                        *(_QWORD *)(*(_QWORD *)(v5 + 208) + 80LL) = 4LL;
                        LOBYTE(v212) = v212 | 1;
                        v4->IoStatus.Information = v175;
                        IoAtEof = 0;
                        v215 = 0;
                        goto LABEL_444;
                      }
                    }
                    v182 = *(char **)v177;
                    Lengtha = FileOffset.QuadPart - *(_QWORD *)v177;
                    v176 = FileObject;
                    if ( !NtfsZeroData(v5, (unsigned __int64)P, FileObject, v182, Lengtha, 0LL, 0LL) )
                    {
                      NtfsRaiseStatusInternal(v5, -1073741608, 0, 0, 2495419LL);
                    }
                  }
                  else
                  {
LABEL_911:
                    v176 = FileObject;
                  }
LABEL_912:
                  if ( *((_DWORD *)P + 113) )
                  {
                    v183 = *((_DWORD *)P + 128);
                    if ( (v183 & 0x40000) == 0 )
                    {
                      if ( (v183 & 0x2000) == 0 )
                      {
                        NtfsAcquireExclusiveScbEx((_QWORD *)v5, (__int64)P, 0);
                        BYTE1(v212) |= 8u;
                        v184 = NtfsEnforceReservation((_QWORD *)v5, (__int64)P);
                        v185 = v184;
                        v215 = v184;
                        if ( v184 < 0 )
                        {
                          if ( NtfsStatusDebugFlags
                            && (unsigned int)v184 < 0xFFFFFFED
                            && v184 != -1073741802
                            && (unsigned int)(v184 + 2147483643) > 1
                            && v184 != -1073741807
                            && v184 != -1073741608 )
                          {
                            NtfsStatusTraceAndDebugInternal(v5, v184, 0x2613DEu);
                          }
                          NtfsRaiseStatusInternal(v5, v185, 0, 0, 2495454LL);
                        }
                        NtfsReleaseFcbEx(v5, *((_QWORD *)P + 23), 0);
                        BYTE1(v212) &= ~8u;
                      }
                      if ( !NtfsReserveClusters(v5, (__int64)P, FileOffset.QuadPart, v175, 0) )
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
                    CcPrepareMdlWrite(v176, &FileOffset, v175, &v4->MdlAddress, &v4->IoStatus);
                    IoAtEof = v4->IoStatus.Status;
                    v215 = IoAtEof;
                  }
                  else
                  {
                    v186 = NtfsMapUserBuffer(v4, 16);
                    if ( (v176->Flags & 0x10) != 0 )
                    {
                      *(_QWORD *)(v5 + 16) |= 0x800000uLL;
                      v187 = 1;
                      BYTE1(v216) = 1;
                    }
                    else
                    {
                      v187 = BYTE1(v216);
                    }
                    if ( !CcCopyWriteEx(v176, &FileOffset, v175, *(_BYTE *)(v5 + 12) & 1, v186, v4->Tail.Overlay.Thread) )
                    {
                      NtfsRaiseStatusInternal(v5, -1073741608, 0, 0, 2495500LL);
                    }
                    v188 = *(_DWORD *)(v5 + 24);
                    if ( v188 < 0 )
                    {
                      if ( NtfsStatusDebugFlags
                        && (unsigned int)v188 < 0xFFFFFFED
                        && v188 != -1073741802
                        && (unsigned int)(v188 + 2147483643) > 1
                        && v188 != -1073741807
                        && v188 != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal(v5, v188, 0x261410u);
                      }
                      NtfsRaiseStatusInternal(v5, *(_DWORD *)(v5 + 24), 0, 0, 2495504LL);
                    }
                    if ( v187 )
                    {
                      *(_QWORD *)(v5 + 16) &= ~0x800000uLL;
                      BYTE1(v216) = 0;
                    }
                    v4->IoStatus.Status = 0;
                    v4->IoStatus.Information = v175;
                    IoAtEof = 0;
                    v215 = 0;
                  }
                  if ( (*(_DWORD *)(*((_QWORD *)P + 24) + 4LL) & 0x4000000) != 0 && v175 >= 0x10000 )
                  {
                    *(_OWORD *)Irp = 0LL;
                    CcFlushCache(
                      (PSECTION_OBJECT_POINTERS)(*((_QWORD *)P + 36) + 16LL),
                      &FileOffset,
                      v175,
                      (PIO_STATUS_BLOCK)Irp);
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
                        NtfsStatusTraceAndDebugInternal(v5, v189, 0x261467u);
                      }
                      NtfsRaiseStatusInternal(v5, *(_DWORD *)(v5 + 24), 0, 0, 2495591LL);
                    }
                    if ( SLODWORD(Irp[0]) < 0 )
                    {
                      v207 = (int)Irp[0];
                      if ( NtfsStatusDebugFlags
                        && ((LODWORD(Irp[0]) - 294) & 0xFFFFFFFA) != 0
                        && LODWORD(Irp[0]) < 0xFFFFFFED
                        && LODWORD(Irp[0]) != -1073741802
                        && (unsigned int)(LODWORD(Irp[0]) + 2147483643) > 1
                        && LODWORD(Irp[0]) != -1073741807
                        && LODWORD(Irp[0]) != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal(v5, (unsigned int)Irp[0], 0x26146Bu);
                        v207 = (int)Irp[0];
                      }
                      NtfsRaiseStatusInternal(v5, v207, 0, 0, 2495595LL);
                    }
                  }
                  goto LABEL_444;
                }
                if ( (v212 & 0x10000) != 0 || (v212 & 0x2000) == 0 && IoGetIoPriorityHint(v4) < IoPriorityNormal )
                {
                  v151 = 2;
                }
                else
                {
                  v151 = 0;
                }
                BYTE2(v212) = v151 | BYTE2(v212) & 0xFD;
                NtfsAcquireExclusiveScbEx((_QWORD *)v5, (__int64)P, 2 * (BYTE2(v212) & 2));
                v152 = BYTE1(v212) | 8;
                BYTE1(v212) |= 8u;
                v153 = P;
                if ( (*((_DWORD *)P + 50) & 0x20) == 0 )
                {
                  NtfsUpdateScbFromAttribute(v5, (__int64)P, 0LL);
                  v153 = P;
                  v152 = BYTE1(v212);
                }
                if ( (*((_DWORD *)v153 + 50) & 8) != 0 )
                {
                  if ( (*(_DWORD *)(v5 + 12) & 8) != 0 || (v154 = 0, (v152 & 0x40) != 0) )
                  {
                    v154 = 1;
                  }
                  IoAtEof = NtfsResidentWrite(
                              v5,
                              v4,
                              (__int64)v153,
                              FileOffset.LowPart,
                              BytesToWrite[0],
                              (__int64)&v212,
                              v214,
                              v154);
                  v215 = IoAtEof;
                  goto LABEL_444;
                }
                NtfsReleaseFcbEx(v5, *((_QWORD *)v153 + 23), 0);
                BYTE1(v212) &= ~8u;
              }
              if ( (v212 & 2) != 0 )
              {
                v155 = *(_DWORD *)(v225 + 364);
                v156 = BytesToWrite[0];
                v157 = -v155 & (v155 + BytesToWrite[0] - 1);
                if ( (*(_DWORD *)(v5 + 12) & 0x800) != 0
                  || ((v155 - 1) & FileOffset.LowPart) == 0
                  && (v157 == BytesToWrite[0] || *(__int64 *)v218 >= *((_QWORD *)P + 5)) )
                {
                  if ( (*(_DWORD *)(v225 + 8204) & 2) != 0 && IoGetIoPriorityHint(v4) > IoPriorityLow )
                  {
                    if ( (v158 = *((_DWORD *)P + 64), v158 == 128) && !*((_WORD *)P + 132) || v158 == 160 )
                    {
                      v159 = *((_DWORD *)v223.Pointer + 2);
                      if ( v159 != 2 && v159 != 6 )
                      {
                        NtfsHeatLogIo(v4, (__int64)v223.Pointer);
                      }
                    }
                  }
                  if ( (_BYTE)v214 && (*(_DWORD *)(v5 + 12) & 0x800) == 0 )
                  {
                    v160 = (char **)((char *)P + 464);
                    if ( *((_QWORD *)P + 5) > *((_QWORD *)P + 58) )
                    {
                      v160 = (char **)((char *)P + 40);
                    }
                    v238 = (__int64)v160;
                    if ( (v212 & 0x100) == 0
                      || (p_FileOffset = (LARGE_INTEGER *)((char *)P + 32),
                          v162 = *(LARGE_INTEGER *)((char *)P + 32),
                          FileOffset.QuadPart <= v162.QuadPart) )
                    {
                      p_FileOffset = &FileOffset;
                      v162 = FileOffset;
                    }
                    if ( v162.QuadPart > (__int64)*v160
                      && !NtfsZeroData(
                            v5,
                            (unsigned __int64)P,
                            FileObject,
                            *v160,
                            p_FileOffset->QuadPart - (_QWORD)*v160,
                            0LL,
                            0LL) )
                    {
                      NtfsRaiseStatusInternal(v5, -1073741608, 0, 0, 2494804LL);
                    }
                  }
                  if ( (*((_DWORD *)P + 128) & 8) != 0 )
                  {
                    NtfsNonCachedUsaWrite(v5, v4, (unsigned __int64)P, FileOffset, v157);
                  }
                  else
                  {
                    if ( (v212 & 0x10000) == 0 )
                    {
                      if ( (v212 & 0x100) != 0 )
                      {
                        if ( (v212 & 0x200) != 0 )
                        {
                          if ( (v212 & 0x10) != 0 )
                          {
                            v163 = (struct _KTHREAD *)*((_QWORD *)P + 2);
                          }
                          else
                          {
                            v163 = 0LL;
                          }
                          NtfsSetIoContextAsync(v5, (__int64)P, v217, v224, v163, (v212 & 0x20) != 0);
                        }
                        else
                        {
                          if ( (v212 & 0x10) != 0 )
                          {
                            v164 = (struct _KTHREAD *)*((_QWORD *)P + 2);
                          }
                          else
                          {
                            v164 = 0LL;
                          }
                          NtfsSetIoContextAsync(
                            v5,
                            (__int64)P,
                            *(_DWORD *)(*(_QWORD *)v230 + 8LL),
                            v224,
                            v164,
                            (v212 & 0x20) != 0);
                        }
                      }
                      else
                      {
                        NtfsSetIoContextAsync(
                          v5,
                          (__int64)P,
                          *(_DWORD *)(*(_QWORD *)v230 + 8LL),
                          v224,
                          *((struct _KTHREAD **)P + 2),
                          (v212 & 0x20) != 0);
                      }
                    }
                    if ( *((_QWORD *)v223.Pointer + 28) )
                    {
                      ExAcquireFastMutex((PFAST_MUTEX)(*((_QWORD *)v223.Pointer + 13) + 8LL));
                      v165 = *((_QWORD *)v223.Pointer + 28);
                      *((_QWORD *)v223.Pointer + 28) = 0LL;
                      ExReleaseFastMutex((PFAST_MUTEX)(*((_QWORD *)v223.Pointer + 13) + 8LL));
                      LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v225 + 232), v165, 1, 0LL);
                      v156 = BytesToWrite[0];
                    }
                    v166 = NtfsNonCachedIo(v5, v4, (unsigned __int64)P, FileOffset, v157, v232);
                    IoAtEof = v166;
                    v215 = v166;
                    if ( v166 == 259 )
                    {
                      if ( (v212 & 0x1000) != 0 )
                      {
                        *(_DWORD *)(*(_QWORD *)(v5 + 144) + 4LL) &= ~2u;
                      }
                      *(_QWORD *)(v5 + 208) = 0LL;
                      LOBYTE(v212) = v212 & 0xEF;
                      v4 = 0LL;
                      v239 = 0LL;
                      goto LABEL_943;
                    }
                    if ( v166 >= 0 )
                    {
                      *(_BYTE *)(*(_QWORD *)(v5 + 208) + 3LL) |= 1u;
                    }
                  }
                  BYTE1(v212) |= 0x80u;
                  IoAtEof = v4->IoStatus.Status;
                  v215 = IoAtEof;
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
                    v167 = FsRtlNormalizeNtstatus(IoAtEof, STATUS_UNEXPECTED_IO_ERROR);
                    ExRaiseStatus(v167);
                  }
                  v80 = v217;
                  if ( v217 )
                  {
                    v4->IoStatus.Information = v217;
                  }
                  else
                  {
                    v4->IoStatus.Information = v156;
                  }
LABEL_445:
                  v81 = *(_QWORD *)v218;
                  if ( v4 )
                  {
                    if ( (v212 & 0x2000) != 0 && (v212 & 0x100) == 0 )
                    {
                      v82 = 0LL;
                      if ( (IoAtEof & 0xC0000000) != 0xC0000000 )
                      {
                        v82 = v4->IoStatus.Information;
                      }
                      v246->CurrentByteOffset.QuadPart = FileOffset.QuadPart + v82;
                    }
                    v4->IoStatus.Status = IoAtEof;
                    if ( IoAtEof >= 0 && (v212 & 0x200) != 0 )
                    {
                      v4->IoStatus.Information = (unsigned int)v80;
                    }
                    if ( (v212 & 1) != 0 )
                    {
                      NtfsPostWriteProcessing(
                        v5,
                        *(_DWORD **)(v5 + 208),
                        v4,
                        (__int64)P,
                        *(LARGE_INTEGER *)((char *)P + 40),
                        v81,
                        &v212,
                        v214);
                    }
                    else
                    {
                      NtfsPostWriteProcessing(
                        v5,
                        *(_DWORD **)(v5 + 208),
                        v4,
                        (__int64)P,
                        (LARGE_INTEGER)v81,
                        v81,
                        &v212,
                        v214);
                    }
                    if ( IoAtEof >= 0 )
                    {
                      LOBYTE(v214) = 0;
                      if ( v224 )
                      {
                        if ( (*(_DWORD *)(v224 + 8) & 0x4000) == 0 )
                        {
                          SetFlagInterlocked((unsigned int *)(v224 + 8), 0x4000u);
                          v190 = *(_QWORD *)(v224 + 128);
                          if ( v190 )
                          {
                            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)P + 67, v190, 0LL) )
                            {
                              *(_QWORD *)(v224 + 128) = 0LL;
                              if ( qword_140099988 )
                              {
                                qword_140099988(*((_QWORD *)P + 67));
                                _InterlockedAdd64((volatile signed __int64 *)(v225 + 8776), 1uLL);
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
                  if ( *(_QWORD *)v231 )
                  {
                    LOBYTE(v80) = 6;
                    TxfDereferenceTxfVscb(*(volatile signed __int32 **)v231, 0, v80, 0);
                  }
                  if ( !(_BYTE)v214 || IoAtEof == 259 )
                  {
                    goto LABEL_996;
                  }
                  if ( (v212 & 0x10) != 0 )
                  {
                    if ( (v212 & 0x20) != 0 )
                    {
                      ExAcquireSharedStarveExclusive(*((PERESOURCE *)v223.Pointer + 14), 0);
                      if ( (*(_DWORD *)(v5 + 12) & 0x80000010) != 0 )
                      {
                        v191 = *(_DWORD **)(v5 + 208);
                      }
                      else
                      {
                        v191 = 0LL;
                      }
                      NtfsReleasePagingRefCount(v191, *((_QWORD *)v223.Pointer + 13));
                      LOBYTE(v212) = v212 & 0xDF;
                    }
                    v192 = 0;
                    v193 = (PVOID *)(v5 + 48);
                    while ( *v193 && *v193 != v223.Pointer )
                    {
                      ++v192;
                      ++v193;
                      if ( v192 >= 2 )
                      {
                        goto LABEL_959;
                      }
                    }
                    *(_QWORD *)(v5 + 8LL * v192 + 48) = v223.Pointer;
LABEL_959:
                    LOBYTE(v212) = v212 & 0xEF;
                  }
                  if ( (v212 & 0x100) != 0 )
                  {
                    goto LABEL_996;
                  }
                  if ( *((_QWORD *)P + 58) > *((_QWORD *)P + 4) )
                  {
                    if ( (v212 & 0x800) != 0
                      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)P + 23) + 104LL) + 64LL)) )
                    {
                      NtfsReleaseFcbEx(v5, *((_QWORD *)P + 23), 0);
                      BYTE1(v212) &= ~8u;
                    }
                    NtfsAcquireExclusiveFcb(v5, (__int64)v223.Pointer, (__int64)P, 4);
                    v194 = P;
                    v195 = *((_QWORD *)P + 4);
                    if ( *((_QWORD *)P + 58) > v195 && (*((_BYTE *)P + 460) || (*((_DWORD *)P + 128) & 1) != 0) )
                    {
                      *((_QWORD *)P + 58) = v195;
                      v194 = P;
                    }
                    NtfsReleaseFcbEx(v5, v194[23], 0);
                  }
                  FsRtlAcquireHeaderMutex((__int64)P + 120, (__int64)P + 160);
                  v196 = *(_DWORD *)(v5 + 12);
                  v197 = P;
                  if ( (v196 & 0x20000) != 0 )
                  {
                    v198 = *(LARGE_INTEGER **)v230;
                    if ( *((_QWORD *)P + 4) == *(_QWORD *)(*(_QWORD *)v230 + 24LL) )
                    {
                      *(_DWORD *)(v5 + 12) = v196 & 0xFFFDFFFF;
                      v198[3].QuadPart = -1LL;
                      v197 = P;
                    }
                  }
                  if ( *((_QWORD *)v197 + 5) <= *((_QWORD *)v197 + 4) )
                  {
LABEL_993:
                    SharedCacheMap = FileObject->SectionObjectPointer->SharedCacheMap;
                    if ( SharedCacheMap )
                    {
                      SharedCacheMap[1] = *((_QWORD *)v197 + 4);
                      v197 = P;
                    }
                    FsRtlReleaseHeaderMutex((__int64)v197 + 120, (__int64)v197 + 160);
LABEL_996:
                    if ( (v212 & 0x10) != 0 )
                    {
                      if ( v5 && *(_DWORD *)(v5 + 28) )
                      {
                        if ( (v212 & 0x20) != 0 )
                        {
                          ExAcquireSharedStarveExclusive(*((PERESOURCE *)v223.Pointer + 14), 0);
                          if ( (*(_DWORD *)(v5 + 12) & 0x80000010) != 0 )
                          {
                            v204 = *(_DWORD **)(v5 + 208);
                          }
                          else
                          {
                            v204 = 0LL;
                          }
                          NtfsReleasePagingRefCount(v204, *((_QWORD *)v223.Pointer + 13));
                          LOBYTE(v212) = v212 & 0xDF;
                        }
                        v205 = 0;
                        v206 = (PVOID *)(v5 + 48);
                        while ( *v206 && *v206 != v223.Pointer )
                        {
                          ++v205;
                          ++v206;
                          if ( v205 >= 2 )
                          {
                            goto LABEL_1011;
                          }
                        }
                        *(_QWORD *)(v5 + 8LL * v205 + 48) = v223.Pointer;
                      }
                      else
                      {
                        NtfsReleasePaging(v5, *(_DWORD **)v235, (__int64)P, (v212 & 0x20) != 0);
                        LOBYTE(v212) = v212 & 0xDF;
                      }
                    }
LABEL_1011:
                    if ( BYTE1(v216) )
                    {
                      *(_QWORD *)(v5 + 16) &= ~0x800000uLL;
                    }
                    if ( v4 )
                    {
                      if ( (v212 & 0x800) != 0 )
                      {
                        NtfsReleaseFcbEx(v5, *((_QWORD *)P + 23), 0);
                      }
                      if ( (v212 & 0x1000) != 0 )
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
                  if ( _bittest((const signed __int32 *)v197 + 50, 9u) )
                  {
                    v197 = P;
                  }
                  v199 = *((_DWORD *)v197 + 50);
                  if ( (v199 & 0x20000) != 0 )
                  {
                    v200 = *((_QWORD *)v197 + 4);
                    v201 = *((_QWORD *)v197 + 58);
                    if ( v201 < v200 )
                    {
                      if ( (v199 & 0x200) == 0 )
                      {
LABEL_990:
                        v202 = *((_QWORD *)v197 + 4);
LABEL_991:
                        *((_QWORD *)v197 + 58) = v202;
                        v197 = P;
                        goto LABEL_992;
                      }
LABEL_989:
                      v197 = P;
                      goto LABEL_990;
                    }
                    if ( *((_QWORD *)v197 + 5) > v200 )
                    {
                      if ( !*(_QWORD *)(*((_QWORD *)v197 + 36) + 16LL) || v200 == 0x7FFFFFFFFFFFFFFFLL )
                      {
                        if ( (v199 & 0x200) == 0 || v201 == v200 )
                        {
                          goto LABEL_990;
                        }
                        goto LABEL_989;
                      }
                      if ( (__int64)((v200 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v201 )
                      {
                        if ( (v199 & 0x200) != 0 )
                        {
                          v197 = P;
                        }
                        v202 = (*((_QWORD *)v197 + 4) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                        goto LABEL_991;
                      }
                    }
                  }
LABEL_992:
                  *((_QWORD *)v197 + 5) = *((_QWORD *)v197 + 4);
                  v197 = P;
                  goto LABEL_993;
                }
                IoAtEof = -1073741822;
                if ( !NtfsStatusDebugFlags )
                {
                  goto LABEL_443;
                }
                v79 = 2494687;
                goto LABEL_442;
              }
              goto LABEL_867;
            }
            if ( (*((_BYTE *)P + 4) & 0x20) != 0 )
            {
              v146 = *((_QWORD *)P + 66);
              if ( v146 )
              {
                if ( (*(_DWORD *)(v146 + 24) & 0x800) != 0 )
                {
                  v147 = BytesToWrite[0];
                  if ( (v6 & 4) != 0 )
                  {
LABEL_790:
                    if ( IoAtEof < 0 )
                    {
                      goto LABEL_444;
                    }
                    if ( (v6 & 8) == 0 )
                    {
                      TxfFlushUndoPriorToDiskWrite((_DWORD *)v5, FileObject, FileOffset.QuadPart, v147);
                    }
                    goto LABEL_793;
                  }
                  v227 = 0;
                  v148.QuadPart = 0LL;
                  v245.QuadPart = 0LL;
                  v149 = BytesToWrite[0];
                  v250 = BytesToWrite[0];
                  if ( (v212 & 0x400) != 0 )
                  {
                    v150 = *(_QWORD *)(v5 + 144);
                    if ( *(_BYTE *)(v150 + 32) == 4 )
                    {
                      v148.QuadPart = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v150 + 112) + 184LL) + 24LL)
                                    + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v150 + 112) + 184LL) + 8LL);
                      v245 = v148;
                    }
                  }
                  if ( v148.QuadPart < *((_QWORD *)P + 4) )
                  {
                    v148 = *(LARGE_INTEGER *)((char *)P + 32);
                  }
                  v245 = v148;
                  if ( BytesToWrite[0] + FileOffset.QuadPart > v148.QuadPart )
                  {
                    if ( FileOffset.QuadPart >= v148.QuadPart )
                    {
                      v227 = 1;
                      goto LABEL_790;
                    }
                    v149 = v148.QuadPart - FileOffset.QuadPart;
                    v250 = v148.QuadPart - FileOffset.QuadPart;
                  }
                  IoAtEof = TxfLogPriorToWrite(v5, FileObject, *(__int64 *)v231, FileOffset.QuadPart, v149, v4, 1, 0);
                  v215 = IoAtEof;
                }
              }
            }
            v147 = BytesToWrite[0];
            goto LABEL_790;
          }
        }
      }
      LODWORD(v121) = BytesToWrite[0];
      goto LABEL_652;
    }
    if ( !*((_BYTE *)P + 460) || *((_QWORD *)P + 35) )
    {
      if ( (*((_DWORD *)P + 50) & 0x10) == 0
        || (v100 = *((_QWORD *)P + 23), (v101 = *(_QWORD *)(v100 + 328)) != 0) && *(_QWORD *)(v101 + 24)
        || (*(_DWORD *)(v100 + 4) & 0x20020100) != 0x20000000 )
      {
        LOBYTE(v212) = v212 & 0xEF | (16 * (NtfsAcquirePagingResourceSharedStarveExclusive(v5, (__int64)P, 0) & 1));
        if ( (v212 & 0x10) == 0 )
        {
LABEL_578:
          if ( (v212 & 0x10) == 0 )
          {
            LOBYTE(v212) = v212 & 0xBF;
            IoAtEof = -1073741740;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_443;
            }
            v79 = 2493513;
            goto LABEL_442;
          }
          *(_QWORD *)(v5 + 16) |= 0x400000uLL;
          if ( (v212 & 0x40) != 0 && (!*((_BYTE *)P + 460) || *((_QWORD *)P + 35)) )
          {
            if ( (*((_DWORD *)P + 50) & 0x10) == 0
              || (v106 = *((_QWORD *)P + 23), (v107 = *(_QWORD *)(v106 + 328)) != 0) && *(_QWORD *)(v107 + 24)
              || (v108 = *(_DWORD *)(v106 + 4), (v108 & 0x20100) != 0)
              || (v108 & 0x20000000) == 0 && ((v108 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v106)) )
            {
              ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*((_QWORD *)P + 23) + 112LL));
              LOBYTE(v212) = v212 & 0x3F | 0x80;
            }
          }
          goto LABEL_592;
        }
        v102 = P;
        if ( !*((_BYTE *)P + 460) || *((_QWORD *)P + 35) )
        {
          if ( (*((_DWORD *)P + 50) & 0x10) == 0 )
          {
            goto LABEL_578;
          }
          v102 = P;
          v103 = *((_QWORD *)P + 23);
          v104 = *(_QWORD *)(v103 + 328);
          if ( v104 )
          {
            if ( *(_QWORD *)(v104 + 24) )
            {
              goto LABEL_578;
            }
          }
          v105 = *(_DWORD *)(v103 + 4);
          if ( (v105 & 0x20100) != 0 )
          {
            goto LABEL_578;
          }
          if ( (v105 & 0x20000000) == 0 )
          {
            if ( (v105 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(*((_QWORD *)P + 23)) )
            {
              goto LABEL_578;
            }
            v102 = P;
          }
        }
        if ( *(_WORD *)v102 != 1794 )
        {
          v102 = (PVOID)*((_QWORD *)v102 + 23);
        }
        ExReleaseResourceLite(*((PERESOURCE *)v102 + 14));
      }
    }
    LOBYTE(v212) = v212 & 0xEF | (16 * (NtfsAcquirePagingResourceExclusive(v5, (__int64)P, 0) & 1)) | 0x40;
    goto LABEL_578;
  }
  if ( (*(_DWORD *)(v225 + 4) & 2) == 0 && (*(_DWORD *)(v225 + 24) & 0x40000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_88;
    }
    v23 = 2492587;
    goto LABEL_87;
  }
  if ( (*(_DWORD *)(v225 + 4) & 2) != 0 || (*(_BYTE *)(*(_QWORD *)v230 + 2LL) & 0x10) != 0 || FileOffset.QuadPart < 0 )
  {
    v47 = *(LARGE_INTEGER *)v218;
    goto LABEL_274;
  }
  v47 = *(LARGE_INTEGER *)v218;
  if ( FileOffset.QuadPart >= *((_QWORD *)P + 4) || *(__int64 *)v218 <= (unsigned int)(16 * *(_DWORD *)(v225 + 364)) )
  {
LABEL_274:
    v50 = v224;
    if ( (*(_DWORD *)(v224 + 4) & 0x100) != 0 )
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
      NtfsPreWriteReturn(v5, (__int64)P, *(volatile signed __int32 **)v231, &v212);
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
    if ( (v212 & 0x10000) == 0 )
    {
      NtfsSetIoContextAsync(v5, (__int64)P, v52, v224, 0LL, 0);
      v50 = v224;
    }
    *(_DWORD *)Retrying = v52;
    v54 = NtfsVolumeDasdIo(v5, v4, (__int64)P, v50, FileOffset.QuadPart, *(ULONG64 *)Retrying);
    v55 = FileObject;
    if ( v54 >= 0 )
    {
      NtfsUpdateFileTimestampsForModification(FileObject, (__int64)v223.Pointer, v224);
    }
    if ( (v212 & 0x2000) != 0 && (v212 & 0x100) == 0 && v54 >= 0 )
    {
      v55->CurrentByteOffset.QuadPart = FileOffset.QuadPart + v4->IoStatus.Information;
    }
    NtfsPreWriteReturn(v5, (__int64)P, *(volatile signed __int32 **)v231, &v212);
    if ( (v212 & 0x10000) != 0 )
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
  NtfsPreWriteReturn(v5, (__int64)P, *(volatile signed __int32 **)v231, &v212);
  if ( (*(_DWORD *)(v5 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
  {
    v48 = *(_QWORD *)(v225 + 248);
    v49 = *(_WORD *)(v48 + 6);
    if ( v49 > 0x40u || (v49 & 1) != 0 )
    {
      v49 = 0;
    }
    *(_DWORD *)v211 = v49 >> 1;
    Length[0] = *(unsigned __int16 *)(v225 + 7872) >> 1;
    McTemplateU0ppwwii_EtwWriteTransfer(
      (__int64)&NtfsLog_Context,
      (__int64)&write_c2239,
      KeGetCurrentThread(),
      v225,
      *(_QWORD *)Length,
      *(_QWORD *)(v225 + 7880),
      *(_QWORD *)v211,
      v48 + 32,
      v47.QuadPart,
      (unsigned int)(16 * *(_DWORD *)(v225 + 364)));
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(v5, 0xC0000022, 0x2608CBu);
  }
  NtfsExtendedCompleteRequestInternal(v5, (__int64)v4, -1073741790, v4 != 0LL, 0);
  return 3221225506LL;
}
