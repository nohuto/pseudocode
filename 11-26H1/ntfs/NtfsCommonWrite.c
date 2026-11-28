/*
 * XREFs of NtfsCommonWrite @ 0x140026524
 * Callers:
 *     NtfsFsdWrite @ 0x140017F10 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1400259E0 (NtfsFspDispatch.c)
 *     NtfsCommonWriteCallout @ 0x1400564A0 (NtfsCommonWriteCallout.c)
 * Callees:
 *     NtfsLockUserBuffer @ 0x140004AE0 (NtfsLockUserBuffer.c)
 *     NtfsPrePostIrpInternal @ 0x140004C00 (NtfsPrePostIrpInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseSharedResources @ 0x14000C3A0 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPostWriteProcessing @ 0x14000EC90 (NtfsPostWriteProcessing.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsInitializeCacheMap @ 0x140010310 (NtfsInitializeCacheMap.c)
 *     NtfsCleanupTransaction @ 0x140011450 (NtfsCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsInitializeIoContext @ 0x14001B920 (NtfsInitializeIoContext.c)
 *     NtfsReleasePaging @ 0x14001BB70 (NtfsReleasePaging.c)
 *     NtfsSetIoContextAsync @ 0x14001BC10 (NtfsSetIoContextAsync.c)
 *     NtfsResidentWrite @ 0x14001BDFC (NtfsResidentWrite.c)
 *     NtfsNonCachedUsaWrite @ 0x14001C830 (NtfsNonCachedUsaWrite.c)
 *     NtfsMapUserBuffer @ 0x14001CD20 (NtfsMapUserBuffer.c)
 *     NtfsReleaseExclusiveFcbList @ 0x14001CDC0 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsGetIoAtEof @ 0x14001FB00 (NtfsGetIoAtEof.c)
 *     NtfsAddAllocationForNonResidentWrite @ 0x140025860 (NtfsAddAllocationForNonResidentWrite.c)
 *     TxfCurrentWritableVersion @ 0x140032E88 (TxfCurrentWritableVersion.c)
 *     TxfIsFileObjectWritable @ 0x1400355FC (TxfIsFileObjectWritable.c)
 *     NtfsPreWriteReturn @ 0x14003588C (NtfsPreWriteReturn.c)
 *     TxfLogPriorToWrite @ 0x140037B08 (TxfLogPriorToWrite.c)
 *     NtfsHeatLogIo @ 0x140039244 (NtfsHeatLogIo.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x140039FD4 (McTemplateU0ppp_EtwWriteTransfer.c)
 *     NtfsAddAllocationForResidentWrite @ 0x14003D5A8 (NtfsAddAllocationForResidentWrite.c)
 *     McTemplateU0ppwwii_EtwWriteTransfer @ 0x14003F2BC (McTemplateU0ppwwii_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F834 (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsReleasePagingRefCount @ 0x140041618 (NtfsReleasePagingRefCount.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     TxfSetupTransactionContextFromCcb @ 0x140126170 (TxfSetupTransactionContextFromCcb.c)
 *     TxfDereferenceTxfVscb @ 0x140126A48 (TxfDereferenceTxfVscb.c)
 *     NtfsAcquirePagingShared @ 0x140127304 (NtfsAcquirePagingShared.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsNonCachedIo @ 0x1401595D0 (NtfsNonCachedIo.c)
 *     NtfsGetScbFileSizes @ 0x14015AE14 (NtfsGetScbFileSizes.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x14015B680 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsSetBothCacheSizes @ 0x140165AF0 (NtfsSetBothCacheSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1401715A0 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsCacheCoherencyFlush @ 0x140179924 (NtfsCacheCoherencyFlush.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1401BB724 (TxfFlushUndoPriorToDiskWrite.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReserveClusters @ 0x1401D22A0 (NtfsReserveClusters.c)
 *     NtfsUpdateBackingFileObject @ 0x1401F83F0 (NtfsUpdateBackingFileObject.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x140217680 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsGetPurgeKernelEAState @ 0x140218320 (NtfsGetPurgeKernelEAState.c)
 *     NtfsEnforceReservation @ 0x140219A20 (NtfsEnforceReservation.c)
 *     NtfsVolumeDasdIo @ 0x14022C090 (NtfsVolumeDasdIo.c)
 *     InternalNtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1402459EC (InternalNtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     TxfSetupTransactionContextFromFcb @ 0x14025D6BC (TxfSetupTransactionContextFromFcb.c)
 *     NtfsZeroData @ 0x14026C778 (NtfsZeroData.c)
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
  int v18; // edx
  PIRP TopLevelIrp; // rax
  char v20; // cl
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rax
  unsigned int v24; // r8d
  int v25; // edx
  LARGE_INTEGER *v26; // r8
  LARGE_INTEGER v27; // rcx
  __int64 LowPart; // rdx
  __int64 v29; // rax
  __int64 v30; // rcx
  char v31; // r15
  __int64 v32; // rdx
  __int64 v33; // rax
  PVOID v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rax
  int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // rax
  int v40; // eax
  __int64 v41; // rcx
  __int64 v42; // rcx
  int v43; // eax
  int v44; // ebx
  PFILE_OBJECT v45; // r8
  __int64 v46; // r9
  LARGE_INTEGER PerformanceCounter; // rax
  char v48; // dl
  int v49; // r11d
  LARGE_INTEGER v50; // rbx
  __int64 v51; // r9
  unsigned __int16 v52; // dx
  int v53; // r9d
  LARGE_INTEGER v54; // rax
  int v55; // ebx
  __int64 v56; // rcx
  int v57; // ebx
  PFILE_OBJECT v58; // rdi
  __int64 v59; // rdx
  ULONG v60; // r10d
  __int64 v61; // rax
  char v62; // cl
  __int64 v63; // rax
  char v64; // cl
  __int64 v65; // rax
  char v66; // cl
  __int64 v67; // rax
  char v68; // cl
  IO_PRIORITY_HINT IoPriorityHint; // eax
  char v70; // cl
  __int64 v71; // rcx
  __int64 v72; // rax
  IO_PRIORITY_HINT v73; // eax
  int *v74; // r9
  char v75; // dl
  __int64 v76; // r8
  bool v77; // zf
  PFILE_OBJECT v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // rax
  int v81; // eax
  unsigned int v82; // r8d
  unsigned int v83; // r8d
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // rdx
  __int64 v87; // rax
  int v88; // ecx
  int v89; // ecx
  PVOID v90; // r15
  char *v91; // rcx
  PFILE_OBJECT v92; // r8
  __int64 v93; // rcx
  __int64 v94; // rax
  int v95; // eax
  __int64 v96; // r15
  char i; // al
  LARGE_INTEGER v98; // r15
  LARGE_INTEGER v99; // rax
  int v100; // ecx
  __int64 v101; // rcx
  int v102; // eax
  __int64 v103; // rdx
  __int64 v104; // rax
  PVOID v105; // rcx
  __int64 v106; // rdx
  __int64 v107; // rax
  int v108; // eax
  __int64 v109; // rcx
  __int64 v110; // rax
  int v111; // eax
  int v112; // ecx
  int v113; // eax
  int v114; // eax
  unsigned int v115; // eax
  __int64 v116; // rcx
  int v117; // eax
  LARGE_INTEGER *v118; // r10
  char v119; // al
  unsigned int v120; // r8d
  LARGE_INTEGER v121; // rdx
  __int64 v122; // r15
  LARGE_INTEGER v123; // r8
  __int64 v124; // r15
  LARGE_INTEGER v125; // rcx
  LARGE_INTEGER *v126; // rcx
  __int64 v127; // rdx
  LARGE_INTEGER v128; // rax
  __int64 v129; // rcx
  _QWORD *v130; // r10
  __int64 v131; // r9
  struct _ERESOURCE *v132; // rcx
  _QWORD *v133; // r10
  __int64 v134; // r9
  struct _ERESOURCE *v135; // rcx
  char v136; // r13
  char v137; // r15
  _IRP *v138; // rdi
  _DWORD *v139; // rcx
  __int64 v140; // rax
  _BYTE *v141; // rdx
  BOOLEAN IsFastIoPossible; // al
  __int64 v143; // rax
  __int64 v144; // rcx
  char v145; // al
  FILE_LOCK *v146; // rcx
  __int64 v147; // rcx
  char v148; // cl
  char v149; // al
  __int64 v150; // rax
  ULONG v151; // r10d
  LARGE_INTEGER v152; // rdx
  LONGLONG v153; // r9
  __int64 v154; // rax
  char v155; // cl
  __int64 v156; // r9
  char v157; // cl
  PVOID v158; // rdx
  char v159; // al
  int v160; // ecx
  ULONG v161; // ebx
  ULONG Length; // edi
  int v163; // eax
  int v164; // eax
  char *v165; // rdx
  LARGE_INTEGER v166; // rax
  struct _KTHREAD *v167; // rcx
  struct _KTHREAD *v168; // rcx
  __int64 v169; // rbx
  __int64 v170; // r8
  int v171; // eax
  NTSTATUS v172; // eax
  PFILE_OBJECT v173; // r11
  PVOID v174; // rdi
  char *v175; // rcx
  __int64 v176; // rax
  int v177; // edx
  __int64 v178; // rax
  PIRP v179; // rcx
  ULONG v180; // r15d
  PFILE_OBJECT v181; // rdi
  char *v182; // rdi
  LARGE_INTEGER v183; // rdx
  LARGE_INTEGER v184; // rcx
  PVOID v185; // rax
  int v186; // eax
  int v187; // eax
  signed int v188; // eax
  unsigned int v189; // ebx
  PVOID v190; // rax
  __int64 v191; // r9
  char v192; // bl
  signed int v193; // edx
  signed int v194; // edx
  signed __int64 v195; // rdx
  __int64 v196; // rcx
  unsigned int v197; // eax
  _QWORD *v198; // rcx
  _QWORD *v199; // rdx
  __int64 v200; // rcx
  int v201; // edx
  char *v202; // rcx
  LARGE_INTEGER *v203; // r8
  int v204; // r8d
  signed __int64 v205; // rdx
  signed __int64 v206; // r9
  unsigned __int64 v207; // rax
  __int64 v208; // rdx
  __int64 v209; // rcx
  unsigned int v210; // eax
  _QWORD *v211; // rcx
  __int64 v212; // rdx
  BOOLEAN Retrying[8]; // [rsp+28h] [rbp-1B0h]
  int v214; // [rsp+40h] [rbp-198h]
  int v215; // [rsp+48h] [rbp-190h]
  int v216; // [rsp+50h] [rbp-188h] BYREF
  PVOID P; // [rsp+58h] [rbp-180h] BYREF
  int v218; // [rsp+60h] [rbp-178h] BYREF
  int v219; // [rsp+64h] [rbp-174h]
  int v220; // [rsp+68h] [rbp-170h]
  unsigned int v221; // [rsp+6Ch] [rbp-16Ch]
  int v222[2]; // [rsp+70h] [rbp-168h]
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp-160h] BYREF
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-158h]
  int v225; // [rsp+88h] [rbp-150h] BYREF
  ULONG BytesToWrite[2]; // [rsp+90h] [rbp-148h]
  __int64 v227; // [rsp+98h] [rbp-140h] BYREF
  int v228; // [rsp+A0h] [rbp-138h]
  __int64 v229; // [rsp+A8h] [rbp-130h] BYREF
  __int64 v230; // [rsp+B0h] [rbp-128h] BYREF
  int v231; // [rsp+B8h] [rbp-120h]
  int v232; // [rsp+BCh] [rbp-11Ch]
  int v233[2]; // [rsp+C0h] [rbp-118h]
  int v234[2]; // [rsp+C8h] [rbp-110h]
  int v235; // [rsp+D0h] [rbp-108h]
  int v236[2]; // [rsp+D8h] [rbp-100h]
  __int64 v237; // [rsp+E0h] [rbp-F8h]
  int v238[2]; // [rsp+E8h] [rbp-F0h]
  int v239; // [rsp+F0h] [rbp-E8h]
  DWORD v240; // [rsp+F4h] [rbp-E4h]
  __int64 v241; // [rsp+F8h] [rbp-E0h]
  _IRP *v242; // [rsp+100h] [rbp-D8h]
  PIRP Irp[2]; // [rsp+108h] [rbp-D0h] BYREF
  BOOL v244; // [rsp+118h] [rbp-C0h]
  int v245; // [rsp+11Ch] [rbp-BCh]
  DWORD v246; // [rsp+120h] [rbp-B8h]
  PFILE_OBJECT v247; // [rsp+128h] [rbp-B0h]
  LARGE_INTEGER v248; // [rsp+130h] [rbp-A8h]
  PFILE_OBJECT v249; // [rsp+138h] [rbp-A0h]
  __int64 v250; // [rsp+140h] [rbp-98h]
  _OWORD *v251; // [rsp+148h] [rbp-90h]
  int v252; // [rsp+150h] [rbp-88h]
  LONGLONG v253; // [rsp+158h] [rbp-80h]
  __int128 v254; // [rsp+160h] [rbp-78h] BYREF
  __int64 v255; // [rsp+170h] [rbp-68h]
  __int128 v256; // [rsp+178h] [rbp-60h] BYREF
  __int64 v257; // [rsp+188h] [rbp-50h]

  v3 = a3;
  *(_QWORD *)v238 = a3;
  v4 = a2;
  Irp[0] = a2;
  v5 = a1;
  v237 = a1;
  v242 = a2;
  v230 = 0LL;
  v227 = 0LL;
  P = 0LL;
  v229 = 0LL;
  v221 = 0;
  v240 = 0;
  v254 = 0LL;
  v255 = 0LL;
  v235 = 0;
  v232 = 0;
  LOBYTE(v218) = 0;
  LOWORD(v220) = 0;
  v256 = 0LL;
  v257 = 0LL;
  *(_QWORD *)v234 = 0LL;
  v216 = 0;
  v6 = 0;
  if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
    IoClearFsTrackOffsetState(v4);
  *(_QWORD *)v233 = *((_QWORD *)v4 + 23);
  v250 = *(_QWORD *)v233;
  FileObject = *(PFILE_OBJECT *)(*(_QWORD *)v233 + 48LL);
  v247 = FileObject;
  v249 = FileObject;
  v7 = NtfsDecodeFileObject(v5, (__int64)FileObject, &v230, &v227, &P, &v229, 1);
  v8 = v7;
  v228 = v7;
  if ( ((v7 - 2) & 0xFFFFFFFC) != 0 || v7 == 3 )
  {
    v57 = -1073741808;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v5, 0xC0000010, 0x2604ADu);
    NtfsExtendedCompleteRequestInternal(v5, (__int64)v4, -1073741808, v4 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x2604AEu);
    return (unsigned int)v57;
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
      if ( P != *(PVOID *)(v230 + 64) && (v9[109] & 0x80u) == 0 )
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
            goto LABEL_31;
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
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x2604D3u);
        goto LABEL_33;
      }
      v8 = v228;
    }
  }
  v15 = v230;
  if ( (*(_DWORD *)(v230 + 4) & 0xA000021) != 1 )
  {
    *((_QWORD *)v4 + 7) = 0LL;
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
        goto LABEL_48;
      v17 = 2491655;
      goto LABEL_47;
    }
    if ( (v16 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC00000A2, 0x260511u);
      NtfsExtendedCompleteRequestInternal(v5, (__int64)v4, -1073741662, v4 != 0LL, 0);
      return 3221225634LL;
    }
  }
  if ( _bittest((const signed __int32 *)P + 128, 0x18u) )
  {
    *((_QWORD *)v4 + 7) = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v5, 0xC0000008, 0x260521u);
    NtfsExtendedCompleteRequestInternal(v5, (__int64)v4, -1073741816, v4 != 0LL, 0);
    return 3221225480LL;
  }
  BYTE2(v216) = BYTE2(v216) & 0xFE | *(_BYTE *)(v5 + 12) & 1;
  v18 = *((_DWORD *)v4 + 4);
  LOBYTE(v216) = v216 & 0xFD | (2 * (v18 & 1));
  BYTE1(v216) = BYTE1(v216) & 0xDE | ((v18 & 2) != 0) | (16 * (*((_DWORD *)FileObject + 20) & 2));
  if ( v5 != *(_QWORD *)(v5 + 144) || (TopLevelIrp = IoGetTopLevelIrp(), v20 = 8, !*(_BYTE *)TopLevelIrp) )
    v20 = 0;
  LOBYTE(v216) = v20 | v216 & 0xF7;
  v21 = 2LL;
  if ( (v216 & 2) != 0 )
  {
    if ( _bittest((const signed __int32 *)P + 50, 0x18u) )
    {
      v22 = *(_QWORD *)(v5 + 144);
      if ( *(_BYTE *)(v22 + 32) != 13
        || (v23 = *(_QWORD *)(v22 + 112)) == 0
        || *(_DWORD *)(*(_QWORD *)(v23 + 184) + 24LL) != 590047 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 0xC0000810, 0x26054Bu);
        NtfsExtendedCompleteRequestInternal(v5, (__int64)v4, -1073739760, v4 != 0LL, 0);
        return 3221227536LL;
      }
    }
  }
  if ( v229 && (*(_DWORD *)(v229 + 4) & 0x2000) != 0 && (v216 & 0x100) == 0 )
  {
    IoAtEof = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_48;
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
    v24 = 2491769;
LABEL_87:
    NtfsStatusTraceAndDebugInternal(v5, 0xC000049A, v24);
    goto LABEL_88;
  }
  if ( (*((_DWORD *)P + 50) & 0x20000) != 0 )
  {
    if ( (v216 & 0x100) != 0 )
    {
      if ( (*(_DWORD *)(v5 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 8) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(&NtfsLog_Context, &write_c1426, P);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_88;
      v24 = 2491800;
      goto LABEL_87;
    }
    if ( (v216 & 2) != 0 )
      LOBYTE(v216) = v216 & 0xFD;
  }
  if ( *((_DWORD *)P + 136) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v5, 0xC000048D, 0x2605B3u);
    NtfsExtendedCompleteRequestInternal(v5, (__int64)v4, -1073740659, v4 != 0LL, 0);
    return 3221226637LL;
  }
  LOBYTE(v21) = 1;
  InternalNtfsUpdateFileTimestampsFromNonpagedFcb(v227, 0LL, v21);
  if ( (v216 & 0x10000) == 0 && (v216 & 0x100) != 0 )
  {
    if ( *(_QWORD *)(v5 + 144) == v5 && *((_QWORD *)IoGetTopLevelIrp() + 3) == 3LL )
    {
      if ( *((__int16 *)P + 230) < 0 )
      {
LABEL_111:
        BYTE2(v216) |= 1u;
        *(_DWORD *)(v5 + 12) |= 1u;
      }
    }
    else if ( (*((_DWORD *)P + 128) & 8) != 0 || *((__int16 *)P + 230) < 0 || NtfsDebugForceSynchronous )
    {
      goto LABEL_111;
    }
  }
  v25 = *(_DWORD *)(v5 + 12);
  v26 = *(LARGE_INTEGER **)v233;
  if ( (v25 & 0x20000) != 0
    && *((_QWORD *)P + 4) < (signed __int64)(*(_QWORD *)(*(_QWORD *)v233 + 24LL)
                                           + *(unsigned int *)(*(_QWORD *)v233 + 8LL)) )
  {
    *(_DWORD *)(v5 + 12) = v25 & 0xFFFDFFFF;
    v26[3].QuadPart = -1LL;
  }
  v27 = v26[3];
  FileOffset = v27;
  LowPart = v26[1].LowPart;
  *(_QWORD *)BytesToWrite = LowPart;
  if ( 0x7FFFFFFFFFFFFFFFLL - v27.QuadPart < LowPart && v27.QuadPart >= 0 )
  {
    IoAtEof = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_48;
    v17 = 2491908;
    goto LABEL_47;
  }
  *(_QWORD *)v222 = v27.QuadPart + LowPart;
  *(_QWORD *)v236 = v27.QuadPart + LowPart;
  if ( !(_DWORD)LowPart )
  {
    *(_QWORD *)(v5 + 496) = 17LL;
    *((_QWORD *)v4 + 7) = 0LL;
LABEL_121:
    NtfsExtendedCompleteRequestInternal(v5, (__int64)v4, 0, v4 != 0LL, 1);
    return 0LL;
  }
  if ( *((_QWORD *)P + 66) )
  {
    IoAtEof = 0;
    if ( (*((_DWORD *)P + 128) & 0x200040) != 0 )
    {
      if ( (v216 & 0x100) == 0 )
      {
        if ( v229 )
        {
          v29 = *(_QWORD *)(v229 + 80);
          if ( v29 )
          {
            if ( (*(_DWORD *)(v29 + 4) & 2) == 0 )
            {
              IoAtEof = TxfSetupTransactionContextFromCcb(v5, (_DWORD)FileObject, 1, 0, 0LL);
              if ( IoAtEof >= 0 )
                IoAtEof = 0;
            }
          }
        }
      }
      v30 = *(_QWORD *)(v5 + 208);
      if ( v30 && (*(_DWORD *)(v5 + 12) & 0x80000010) != 0 )
        *(_QWORD *)(v30 + 80) = 3LL;
      NtfsPreWriteReturn(v5, P, 0LL, &v216);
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
      v31 = 0;
      if ( (v216 & 0x100) == 0 )
      {
        NtfsAcquireExclusiveScbEx(v5, (__int64)P, 0);
        BYTE1(v216) |= 8u;
        v6 = 2;
        if ( v229 )
        {
          if ( *(_QWORD *)(v229 + 80) )
          {
            IoAtEof = TxfSetupTransactionContextFromCcb(v5, (_DWORD)FileObject, 1, 0, 0LL);
            if ( IoAtEof >= 0 )
              v6 = 0;
          }
        }
        goto LABEL_192;
      }
      if ( !*((_QWORD *)P + 2)
        || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*((_QWORD *)P + 23) + 112LL))
        || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)P + 23) + 104LL) + 64LL)) )
      {
LABEL_189:
        if ( *((_QWORD *)FileObject + 5) == *((_QWORD *)P + 36) + 16LL )
          v6 = TxfSetupTransactionContextFromFcb(v5, v227, P, v5 + 400);
        else
          v31 = 1;
LABEL_192:
        if ( *(_DWORD *)(v5 + 28) )
          NtfsCheckpointCurrentTransaction(v5);
        if ( (v216 & 0x100) == 0
          && !v31
          && (*(_DWORD *)(v5 + 436) & 0x80008) == 0
          && !(unsigned __int8)TxfIsFileObjectWritable(FileObject, P, v229) )
        {
          *((_QWORD *)v4 + 7) = 0LL;
          IoAtEof = -1072103423;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x260746u);
          v31 = 1;
        }
        if ( (v216 & 0x800) != 0 )
        {
          NtfsReleaseExclusiveFcbList(v5);
          BYTE1(v216) &= ~8u;
        }
        if ( IoAtEof < 0 || v31 )
        {
          v42 = *(_QWORD *)(v5 + 208);
          if ( v42 && (*(_DWORD *)(v5 + 12) & 0x80000010) != 0 )
            *(_QWORD *)(v42 + 80) = 3LL;
          NtfsPreWriteReturn(v5, P, 0LL, &v216);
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
            v41 = *(_QWORD *)(v5 + 208);
            if ( v41 && (*(_DWORD *)(v5 + 12) & 0x80000010) != 0 )
              *(_QWORD *)(v41 + 80) = 3LL;
            NtfsExtendedCompleteRequestInternal(v5, (__int64)v4, 0, v4 != 0LL, 1);
            NtfsPreWriteReturn(v5, P, 0LL, &v216);
            return 0LL;
          }
        }
        else
        {
          LOBYTE(v26) = 1;
          *(_QWORD *)v234 = TxfCurrentWritableVersion(*((_QWORD *)P + 66), 0LL, v26);
          BYTE1(v216) |= 0x40u;
        }
        LODWORD(LowPart) = BytesToWrite[0];
        v3 = *(_OWORD **)v238;
        goto LABEL_230;
      }
      if ( !*((_BYTE *)P + 460) || *((_QWORD *)P + 35) )
      {
        if ( (*((_DWORD *)P + 50) & 0x10) == 0
          || (v32 = *((_QWORD *)P + 23), (v33 = *(_QWORD *)(v32 + 328)) != 0) && *(_QWORD *)(v33 + 24)
          || (*(_DWORD *)(v32 + 4) & 0x20020100) != 0x20000000 )
        {
          LOBYTE(v216) = v216 & 0xEF | (16 * (NtfsAcquirePagingResourceSharedStarveExclusive(v5, P, 0LL) & 1));
          if ( (v216 & 0x10) == 0 )
          {
LABEL_173:
            if ( (v216 & 0x10) == 0 )
            {
              LOBYTE(v216) = v216 & 0xBF;
              *((_QWORD *)v4 + 7) = 0LL;
              IoAtEof = -1073741740;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x2606FCu);
              NtfsPreWriteReturn(v5, P, 0LL, &v216);
              if ( !NtfsStatusDebugFlags )
                goto LABEL_48;
              v17 = 2492159;
              goto LABEL_47;
            }
            *(_QWORD *)(v5 + 16) |= 0x400000uLL;
            if ( (v216 & 0x40) != 0 && (!*((_BYTE *)P + 460) || *((_QWORD *)P + 35)) )
            {
              if ( (*((_DWORD *)P + 50) & 0x10) == 0
                || (v38 = *((_QWORD *)P + 23), (v39 = *(_QWORD *)(v38 + 328)) != 0) && *(_QWORD *)(v39 + 24)
                || (v40 = *(_DWORD *)(v38 + 4), (v40 & 0x20100) != 0)
                || (v40 & 0x20000000) == 0
                && ((v40 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v38)) )
              {
                ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*((_QWORD *)P + 23) + 112LL));
                LOBYTE(v216) = v216 & 0x3F | 0x80;
              }
            }
            goto LABEL_189;
          }
          v34 = P;
          if ( !*((_BYTE *)P + 460) || *((_QWORD *)P + 35) )
          {
            if ( (*((_DWORD *)P + 50) & 0x10) == 0 )
              goto LABEL_173;
            v34 = P;
            v35 = *((_QWORD *)P + 23);
            v36 = *(_QWORD *)(v35 + 328);
            if ( v36 )
            {
              if ( *(_QWORD *)(v36 + 24) )
                goto LABEL_173;
            }
            v37 = *(_DWORD *)(v35 + 4);
            if ( (v37 & 0x20100) != 0 )
              goto LABEL_173;
            if ( (v37 & 0x20000000) == 0 )
            {
              if ( (v37 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(*((_QWORD *)P + 23)) )
                goto LABEL_173;
              v34 = P;
            }
          }
          if ( *(_WORD *)v34 != 1794 )
            v34 = (PVOID)*((_QWORD *)v34 + 23);
          ExReleaseResourceLite(*((PERESOURCE *)v34 + 14));
        }
      }
      LOBYTE(v216) = v216 & 0xEF | (16 * (NtfsAcquirePagingResourceExclusive(v5, P, 0LL) & 1 | 4));
      goto LABEL_173;
    }
  }
LABEL_230:
  if ( *((_BYTE *)P + 460) || (v216 & 0x4000) != 0 )
  {
    BYTE2(v216) |= 1u;
    *(_DWORD *)(v5 + 12) |= 1u;
  }
  if ( (*((_DWORD *)P + 128) & 0x10000000) != 0 )
  {
    *(_DWORD *)(v5 + 12) |= 0x10000000u;
    NtfsLockUserBuffer(v5, (__int64)v4, IoReadAccess, LowPart);
  }
  if ( (v216 & 0x4000) != 0 && (*(_DWORD *)(v5 + 4) & 8) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)P + 23) + 328LL) + 24LL)
                                                    + 312LL));
  if ( (v216 & 2) == 0 )
  {
    v43 = *(_DWORD *)(v5 + 12);
    if ( (v43 & 8) == 0 && !CcCanIWrite(FileObject, BytesToWrite[0], (v43 & 0x41) == 1, (*(_DWORD *)(v5 + 4) & 8) != 0) )
    {
      v44 = *(_DWORD *)(v5 + 4);
      NtfsPrePostIrpInternal(v5, (__int64)v4, 1, 0, 1);
      *(_DWORD *)(v5 + 4) |= 8u;
      if ( (v44 & 8) == 0 && *(_BYTE *)(v230 + 10496) )
        *(LARGE_INTEGER *)(v5 + 496) = KeQueryPerformanceCounter(0LL);
      if ( (v216 & 0x4000) != 0 )
        _InterlockedAdd(
          (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)P + 23) + 328LL) + 24LL) + 312LL),
          1u);
      CcDeferWrite(
        FileObject,
        (PCC_POST_DEFERRED_WRITE)NtfsAddToWorkque,
        (PVOID)v5,
        v4,
        BytesToWrite[0],
        (v44 & 8) != 0);
      NtfsPreWriteReturn(v5, P, *(_QWORD *)v234, &v216);
      return 259LL;
    }
  }
  NtfsInitializeIoContext(v5, v3, BYTE1(v216) & 1);
  *(_QWORD *)v238 = *(_QWORD *)(v5 + 208);
  v251 = *(_OWORD **)v238;
  if ( *(_BYTE *)(v230 + 10496) )
  {
    PerformanceCounter = *(LARGE_INTEGER *)(v5 + 496);
    if ( PerformanceCounter.QuadPart <= 23 )
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
    *(LARGE_INTEGER *)(*(_QWORD *)(v5 + 208) + 80LL) = PerformanceCounter;
    v239 = 0;
    if ( (v216 & 0x100) != 0 || (v48 = 4, (v216 & 2) != 0) )
      v48 = 0;
    HIBYTE(v239) = BYTE2(v216) & 1 | (*(_DWORD *)(v5 + 12) >> 2) & 2 | v48 | (8 * (BYTE1(v216) & 1));
    **(_DWORD **)(v5 + 208) |= v239;
  }
  v49 = v228;
  if ( v228 != 4 )
  {
    if ( (v216 & 0x100) != 0 )
    {
      if ( (*((_DWORD *)P + 128) & 1) != 0 )
      {
        FileOffset.QuadPart += *(_QWORD *)(v230 + 1952);
        *(_QWORD *)v222 = FileOffset.QuadPart + *(unsigned int *)(*(_QWORD *)v233 + 8LL);
        *(_QWORD *)v236 = *(_QWORD *)v222;
      }
      v46 = v230;
      v59 = *(_QWORD *)(v230 + 808) + 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
      v60 = BytesToWrite[0];
      v45 = (PFILE_OBJECT)BytesToWrite[0];
      if ( (*(_DWORD *)(v227 + 4) & 0x100) != 0 )
      {
        if ( P == *(PVOID *)(v230 + 64) )
        {
          ++*(_QWORD *)(v59 + 432);
          *(_QWORD *)(v59 + 440) += v45;
        }
        else
        {
          ++*(_QWORD *)(v59 + 80);
          *(_QWORD *)(v59 + 88) += v45;
        }
        if ( P == *(PVOID *)(v230 + 48) )
        {
          ++*(_QWORD *)(v59 + 128);
          *(_QWORD *)(v59 + 136) += v60;
          v61 = *(_QWORD *)(v5 + 144);
          if ( v5 == v61 )
          {
            ++*(_DWORD *)(v59 + 164);
          }
          else if ( *(_QWORD *)(v61 + 200) )
          {
            ++*(_DWORD *)(v59 + 160);
          }
          else
          {
            ++*(_DWORD *)(v59 + 168);
            v62 = *(_BYTE *)(*(_QWORD *)(v5 + 144) + 32LL);
            if ( v62 )
            {
              switch ( v62 )
              {
                case 4:
                  ++*(_DWORD *)(v59 + 144);
                  break;
                case 6:
                  ++*(_DWORD *)(v59 + 152);
                  break;
                case 9:
                  ++*(_DWORD *)(v59 + 156);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v59 + 148);
            }
          }
        }
        else if ( P == *(PVOID *)(v230 + 56) )
        {
          ++*(_QWORD *)(v59 + 176);
          *(_QWORD *)(v59 + 184) += v60;
          v63 = *(_QWORD *)(v5 + 144);
          if ( v5 == v63 )
          {
            ++*(_DWORD *)(v59 + 212);
          }
          else if ( *(_QWORD *)(v63 + 200) )
          {
            ++*(_DWORD *)(v59 + 208);
          }
          else
          {
            ++*(_DWORD *)(v59 + 216);
            v64 = *(_BYTE *)(*(_QWORD *)(v5 + 144) + 32LL);
            if ( v64 )
            {
              switch ( v64 )
              {
                case 4:
                  ++*(_DWORD *)(v59 + 192);
                  break;
                case 6:
                  ++*(_DWORD *)(v59 + 200);
                  break;
                case 9:
                  ++*(_DWORD *)(v59 + 204);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v59 + 196);
            }
          }
        }
        else if ( P == *(PVOID *)(v230 + 32) )
        {
          ++*(_QWORD *)(v59 + 240);
          *(_QWORD *)(v59 + 248) += v60;
        }
        else if ( P == *(PVOID *)(v230 + 72) )
        {
          ++*(_QWORD *)(v59 + 272);
          *(_QWORD *)(v59 + 280) += v60;
          v65 = *(_QWORD *)(v5 + 144);
          if ( v5 == v65 )
          {
            ++*(_DWORD *)(v59 + 292);
          }
          else if ( *(_QWORD *)(v65 + 200) )
          {
            ++*(_DWORD *)(v59 + 288);
          }
          else
          {
            ++*(_DWORD *)(v59 + 296);
            v66 = *(_BYTE *)(*(_QWORD *)(v5 + 144) + 32LL);
            if ( v66 )
            {
              switch ( v66 )
              {
                case 4:
                  ++*(_DWORD *)(v59 + 300);
                  break;
                case 6:
                  ++*(_DWORD *)(v59 + 308);
                  break;
                case 9:
                  ++*(_DWORD *)(v59 + 312);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v59 + 304);
            }
          }
        }
        else if ( P == *(PVOID *)(v230 + 208) )
        {
          ++*(_QWORD *)(v59 + 336);
          *(_QWORD *)(v59 + 344) += v60;
          v67 = *(_QWORD *)(v5 + 144);
          if ( v5 == v67 )
          {
            ++*(_DWORD *)(v59 + 356);
          }
          else if ( *(_QWORD *)(v67 + 200) )
          {
            ++*(_DWORD *)(v59 + 352);
          }
          else
          {
            ++*(_DWORD *)(v59 + 360);
            v68 = *(_BYTE *)(*(_QWORD *)(v5 + 144) + 32LL);
            if ( v68 )
            {
              switch ( v68 )
              {
                case 4:
                  ++*(_DWORD *)(v59 + 364);
                  break;
                case 6:
                  ++*(_DWORD *)(v59 + 372);
                  break;
                case 9:
                  ++*(_DWORD *)(v59 + 376);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v59 + 368);
            }
          }
        }
      }
      else if ( *((_DWORD *)P + 64) == 128 )
      {
        ++*(_QWORD *)(v59 + 32);
        *(_QWORD *)(v59 + 40) += v45;
      }
      else
      {
        ++*(_QWORD *)(v59 + 400);
        *(_QWORD *)(v59 + 408) += v45;
      }
      if ( (v216 & 0x100) != 0 )
        goto LABEL_371;
    }
    if ( (v216 & 2) == 0 )
LABEL_371:
      *((_DWORD *)P + 56) = 0;
    v219 = 0;
    if ( (v216 & 0x100) == 0 )
    {
      if ( v229 )
        *(_DWORD *)(v5 + 272) = *(_DWORD *)(v229 + 100);
      if ( (v216 & 0x10) != 0 )
        goto LABEL_434;
      LOBYTE(v225) = 0;
      if ( (v216 & 0x10000) != 0
        || (v216 & 0x2000) == 0
        && (v216 & 2) != 0
        && (IoPriorityHint = IoGetIoPriorityHint(v4), v49 = v228, IoPriorityHint < IoPriorityNormal) )
      {
        v70 = 2;
      }
      else
      {
        v70 = 0;
      }
      BYTE2(v216) = v70 | BYTE2(v216) & 0xFD;
      if ( (*(_DWORD *)(v5 + 12) & 0x100) != 0 || *((_BYTE *)P + 460) && !*((_QWORD *)P + 35) )
        goto LABEL_430;
      v45 = FileObject;
      if ( v49 != 5 && (v216 & 2) != 0 && (v216 & 0x4000) == 0 && **((_QWORD **)FileObject + 5) )
        goto LABEL_430;
      if ( ((v216 & 2) == 0 || (v216 & 0x4000) != 0) && !*(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL) )
        goto LABEL_430;
      if ( (v216 & 2) != 0 && (v216 & 0x4000) != 0 && !*((_QWORD *)P + 35) )
        goto LABEL_430;
      if ( (*((_DWORD *)P + 50) & 0x10) != 0 )
      {
        v71 = *((_QWORD *)P + 23);
        v72 = *(_QWORD *)(v71 + 328);
        if ( (!v72 || !*(_QWORD *)(v72 + 24)) && (*(_DWORD *)(v71 + 4) & 0x20020100) == 0x20000000 )
          goto LABEL_430;
      }
      if ( (v216 & 2) == 0
        || (v216 & 0x4000) != 0
        || (*((_WORD *)P + 230) & 0x40FF) != 0
        || (v73 = IoGetIoPriorityHint(v4), v74 = &v225, v73 < IoPriorityNormal) )
      {
        v74 = 0LL;
      }
      LOBYTE(v45) = (v216 & 0x20000) != 0;
      v75 = v216 & 0xEF | (16 * (NtfsAcquirePagingShared(v5, P, v45, v74) & 1));
      LOBYTE(v216) = v75;
      if ( (v75 & 0x10) == 0 )
        goto LABEL_431;
      if ( !*((_BYTE *)P + 460) || *((_QWORD *)P + 35) )
      {
        v49 = v228;
        if ( v228 == 5 )
        {
          v78 = FileObject;
          goto LABEL_413;
        }
        v77 = (v75 & 2) == 0;
        v78 = FileObject;
        if ( v77 || (v216 & 0x4000) != 0 || !**((_QWORD **)FileObject + 5) )
        {
LABEL_413:
          if ( ((v216 & 2) != 0 && (v216 & 0x4000) == 0 || *(_QWORD *)(*((_QWORD *)v78 + 5) + 8LL))
            && ((v216 & 2) == 0 || (v216 & 0x4000) == 0 || *((_QWORD *)P + 35)) )
          {
            if ( (*((_DWORD *)P + 50) & 0x10) == 0 )
              goto LABEL_432;
            v79 = *((_QWORD *)P + 23);
            v80 = *(_QWORD *)(v79 + 328);
            if ( v80 )
            {
              if ( *(_QWORD *)(v80 + 24) )
                goto LABEL_432;
            }
            v81 = *(_DWORD *)(v79 + 4);
            if ( (v81 & 0x20100) != 0 )
              goto LABEL_432;
            if ( (v81 & 0x20000000) == 0 )
            {
              if ( (v81 & 0x10000000) != 0 )
              {
LABEL_432:
                if ( (v216 & 0x10) == 0 )
                {
                  LOBYTE(v216) = v216 & 0xBF;
                  NtfsRaiseStatusInternal(v5, 3221225688LL, 0LL, 0LL, 2492926LL);
                }
                LOBYTE(v216) = v216 & 0xDF | (32 * (v225 & 1));
LABEL_434:
                if ( *((_DWORD *)P + 129) == 3 && *((_DWORD *)P + 64) == 128 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(v5, 0xC00004A3, 0x260A0Au);
                  NtfsRaiseStatusInternal(v5, 3221226659LL, 0LL, 0LL, 2492938LL);
                }
                if ( *((_DWORD *)P + 64) == 128
                  && (unsigned __int8)*((_WORD *)P + 230)
                  && (unsigned __int8)*((_WORD *)P + 230) != 1 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(v5, 0xC00000BB, 0x260A10u);
                  NtfsRaiseStatusInternal(v5, 3221225659LL, 0LL, 0LL, 2492944LL);
                }
                if ( (*((_DWORD *)P + 128) & 0x4000000) != 0 )
                {
                  IoAtEof = -1073741431;
                  if ( !NtfsStatusDebugFlags )
                  {
LABEL_443:
                    v219 = IoAtEof;
LABEL_444:
                    v83 = v221;
                    goto LABEL_445;
                  }
                  v82 = 2492962;
LABEL_442:
                  NtfsStatusTraceAndDebugInternal(0LL, IoAtEof, v82);
                  goto LABEL_443;
                }
                if ( (v216 & 2) != 0 && (v216 & 0x4000) == 0 )
                {
                  v86 = *(_QWORD *)(v5 + 144);
                  if ( v5 != v86 )
                  {
                    if ( _bittest16((const signed __int16 *)P + 230, 0xEu) )
                    {
                      if ( *(_BYTE *)(v86 + 32) == 13 )
                      {
                        v87 = *(_QWORD *)(v86 + 112);
                        if ( v87 )
                        {
                          v88 = v235;
                          if ( *(_DWORD *)(*(_QWORD *)(v87 + 184) + 24LL) == 590047 )
                            v88 = 2;
                          v235 = v88;
                          v252 = v88;
                        }
                      }
                    }
                  }
                  if ( v49 != 5 && **((_QWORD **)FileObject + 5) && !*((_BYTE *)P + 460) )
                  {
                    if ( *((_DWORD *)P + 54) )
                    {
                      IoAtEof = -1073740747;
                      if ( !NtfsStatusDebugFlags )
                        goto LABEL_443;
                      v82 = 2493037;
                      goto LABEL_442;
                    }
                    IoAtEof = NtfsCacheCoherencyFlush(
                                v5,
                                (_DWORD)v4,
                                (_DWORD)P,
                                FileOffset.LowPart,
                                BytesToWrite[0],
                                1,
                                *((_DWORD *)P + 55) == 0);
                    v219 = IoAtEof;
                    if ( IoAtEof < 0 )
                      goto LABEL_444;
                    if ( *((_QWORD *)FileObject + 6) )
                      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
                  }
                }
                if ( v229 && (*(_DWORD *)(v229 + 4) & 0x8000) != 0 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(v5, 0xC0000128, 0x260AADu);
                  NtfsRaiseStatusInternal(v5, 3221225768LL, 0LL, 0LL, 2493101LL);
                }
                v89 = *((_DWORD *)P + 128);
                if ( (v89 & 0x40) != 0 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(v5, 0xC0000123, 0x260AB6u);
                  NtfsRaiseStatusInternal(v5, 3221225763LL, 0LL, 0LL, 2493110LL);
                }
                if ( (v89 & 0x10000) != 0 )
                  IoAtEof = -1073741202;
                else
                  IoAtEof = (v89 & 0x1000000) != 0 ? 0xC0000008 : 0;
                v219 = IoAtEof;
                if ( IoAtEof < 0 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(v5, IoAtEof, 0x260ABDu);
                  NtfsRaiseStatusInternal(v5, (unsigned int)IoAtEof, 0LL, 0LL, 2493117LL);
                }
                if ( (*(_DWORD *)(v5 + 12) & 0x400000) == 0
                  && (*((_BYTE *)P + 460) || (v216 & 0x4000) != 0 && (v216 & 2) != 0) )
                {
                  v90 = P;
                  if ( !*((_QWORD *)P + 35) )
                  {
                    FsRtlAcquireEofLock((char *)P + 120, (char *)P + 160);
                    *(_QWORD *)(v5 + 64) = v90;
                    NtfsCreateInternalAttributeStream(
                      v5,
                      (__int64)&asc_140064280[8 * (((unsigned __int64)BYTE1(v216) >> 6) & 1)],
                      0LL);
                    v91 = (char *)P;
                    *(_QWORD *)(v5 + 64) = 0LL;
                    FsRtlReleaseEofLock(v91 + 120, v91 + 160);
                  }
                }
                if ( (*((_BYTE *)P + 460) || (v216 & 0x4000) != 0) && (v216 & 2) != 0 )
                {
                  LOBYTE(v216) = v216 & 0xFD;
                  *(_BYTE *)(*(_QWORD *)(v5 + 208) + 3LL) |= 4u;
                  if ( (v216 & 0x4000) != 0 )
                  {
                    v92 = FileObject;
                    *((_DWORD *)FileObject + 20) &= ~0x10u;
                    *(_DWORD *)(v5 + 12) &= ~8u;
                    *(_BYTE *)(*(_QWORD *)(v5 + 208) + 3LL) &= ~2u;
                  }
                  else
                  {
                    v92 = (PFILE_OBJECT)*((_QWORD *)P + 35);
                    FileObject = v92;
                    v247 = v92;
                    *((_DWORD *)v92 + 20) |= 0x10u;
                    *(_DWORD *)(v5 + 12) |= 8u;
                    *(_BYTE *)(*(_QWORD *)(v5 + 208) + 3LL) |= 2u;
                  }
                }
                else
                {
                  v92 = FileObject;
                }
                if ( (v216 & 0x40) != 0
                  && (*(_DWORD *)(v5 + 12) & 0x100) == 0
                  && (!*((_BYTE *)P + 460) || *((_QWORD *)P + 35))
                  && (v228 == 5 || (v216 & 2) == 0 || (v216 & 0x4000) != 0 || !**((_QWORD **)v92 + 5))
                  && ((v216 & 2) != 0 && (v216 & 0x4000) == 0 || *(_QWORD *)(*((_QWORD *)v92 + 5) + 8LL))
                  && ((v216 & 2) == 0 || (v216 & 0x4000) == 0 || *((_QWORD *)P + 35)) )
                {
                  if ( (*((_DWORD *)P + 50) & 0x10) == 0
                    || (v93 = *((_QWORD *)P + 23), (v94 = *(_QWORD *)(v93 + 328)) != 0) && *(_QWORD *)(v94 + 24)
                    || (v95 = *(_DWORD *)(v93 + 4), (v95 & 0x20100) != 0)
                    || (v95 & 0x20000000) == 0
                    && ((v95 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v93)) )
                  {
                    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*((_QWORD *)P + 23) + 112LL));
                    LOBYTE(v216) = v216 & 0x3F | 0x80;
                  }
                }
                if ( FileOffset.QuadPart < 0 )
                {
                  FsRtlAcquireHeaderMutex((char *)P + 120, (char *)P + 160);
                  LOBYTE(v220) = 1;
                  v96 = BytesToWrite[0];
                  do
                  {
                    IoAtEof = NtfsGetIoAtEof(v5, (__int64)P, *((_QWORD *)P + 4), v96, 1, &v218);
                    v219 = IoAtEof;
                  }
                  while ( !(_BYTE)v218 );
                  *(_DWORD *)(v5 + 12) |= 0x20000u;
                  *(_QWORD *)(*(_QWORD *)v233 + 24LL) = *((_QWORD *)P + 4);
                  FileOffset = *(LARGE_INTEGER *)((char *)P + 32);
                  *(_QWORD *)v222 = FileOffset.QuadPart + BytesToWrite[0];
                  *(_QWORD *)v236 = *(_QWORD *)v222;
                  if ( __OFSUB__(*(_QWORD *)v222, FileOffset.QuadPart) )
                  {
                    FsRtlReleaseHeaderMutex((char *)P + 120, (char *)P + 160);
                    IoAtEof = -1073741811;
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_443;
                    v82 = 2493292;
                    goto LABEL_442;
                  }
                }
                if ( *(__int64 *)v222 > *(_QWORD *)(*((_QWORD *)P + 24) + 7776LL) )
                {
                  if ( (_BYTE)v220 )
                    FsRtlReleaseHeaderMutex((char *)P + 120, (char *)P + 160);
                  IoAtEof = -1073741811;
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_443;
                  v82 = 2493308;
                  goto LABEL_442;
                }
                for ( i = v220; ; i = 1 )
                {
                  LOBYTE(v92) = i;
                  NtfsGetScbFileSizes(P, &v256, v92, v46);
                  v98 = *(LARGE_INTEGER *)((char *)&v256 + 8);
                  v99 = *(LARGE_INTEGER *)v222;
                  if ( (*(_DWORD *)(v5 + 12) & 0x20000) != 0 || *(__int64 *)v222 <= v257 )
                    break;
                  if ( (_BYTE)v220 )
                  {
                    IoAtEof = NtfsGetIoAtEof(v5, (__int64)P, FileOffset.QuadPart, BytesToWrite[0], 1, &v218);
                    v219 = IoAtEof;
                    v99 = *(LARGE_INTEGER *)v222;
                    break;
                  }
                  FsRtlAcquireHeaderMutex((char *)P + 120, (char *)P + 160);
                  LOBYTE(v220) = 1;
                }
                v100 = v232;
                if ( v99.QuadPart > v98.QuadPart )
                  v100 = 2;
                v232 = v100;
                v245 = v100;
                if ( FileOffset.QuadPart < v98.QuadPart )
                {
                  v232 = v100 | 1;
                  v245 = v100 | 1;
                }
                if ( (_BYTE)v220 )
                  FsRtlReleaseHeaderMutex((char *)P + 120, (char *)P + 160);
                v101 = *(_QWORD *)(v5 + 144);
                v102 = *(_DWORD *)(v101 + 4);
                if ( (v102 & 2) == 0 )
                {
                  *(_DWORD *)(v101 + 4) = v102 | 2;
                  BYTE1(v216) |= 0x10u;
                }
                goto LABEL_676;
              }
              if ( !(unsigned __int8)NtfsGetPurgeKernelEAState(v79) )
              {
LABEL_431:
                v49 = v228;
                goto LABEL_432;
              }
            }
          }
        }
      }
      if ( (_BYTE)v225 )
      {
        LOBYTE(v76) = 1;
        NtfsReleasePagingRefCount(*(_QWORD *)v238, *(_QWORD *)(*((_QWORD *)P + 23) + 104LL), v76);
      }
      else
      {
        NtfsReleasePagingResourcePriv(v5, (__int64)P);
      }
      LOBYTE(v225) = 0;
LABEL_430:
      LOBYTE(v45) = (v216 & 0x20000) != 0;
      LOBYTE(v216) = v216 & 0xEF | (16 * (NtfsAcquirePagingResourceExclusive(v5, P, v45) & 1)) | 0x40;
      goto LABEL_431;
    }
    if ( v229 && (*(_DWORD *)(v229 + 8) & 0x2000) != 0 )
      *(_DWORD *)(v5 + 272) = *(_DWORD *)(v229 + 100);
    if ( v5 == *(_QWORD *)(v5 + 144) && *(_BYTE *)IoGetTopLevelIrp() )
    {
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)P + 23) + 104LL) + 64LL))
        || *((_QWORD *)P + 2) && ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*((_QWORD *)P + 23) + 112LL)) )
      {
        *(_BYTE *)IoGetTopLevelIrp() = 0;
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
          NtfsStatusTraceAndDebugInternal(v5, 0xC00004A3, 0x260C69u);
        NtfsRaiseStatusInternal(v5, 3221226659LL, 0LL, 0LL, 2493545LL);
      }
      v112 = *((_DWORD *)P + 128);
      if ( (v112 & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 0xC0000123, 0x260C72u);
        NtfsRaiseStatusInternal(v5, 3221225763LL, 0LL, 0LL, 2493554LL);
      }
      if ( (v112 & 0x10000) != 0 )
        IoAtEof = -1073741202;
      else
        IoAtEof = (v112 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v219 = IoAtEof;
      if ( IoAtEof < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, IoAtEof, 0x260C79u);
        NtfsRaiseStatusInternal(v5, (unsigned int)IoAtEof, 0LL, 0LL, 2493561LL);
      }
      if ( *((_DWORD *)P + 64) == 128
        && (unsigned __int8)*((_WORD *)P + 230)
        && (unsigned __int8)*((_WORD *)P + 230) != 1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 0xC00000BB, 0x260C7Fu);
        NtfsRaiseStatusInternal(v5, 3221225659LL, 0LL, 0LL, 2493567LL);
      }
      if ( (v216 & 0x10000) == 0 && *((_DWORD *)P + 113) && *((_BYTE *)P + 460) )
      {
        BYTE2(v216) |= 1u;
        *(_DWORD *)(v5 + 12) |= 1u;
        *(_BYTE *)(*(_QWORD *)(v5 + 208) + 3LL) |= 1u;
      }
      if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
      {
        v113 = *(_DWORD *)(v5 + 12) | 0x800;
        *(_DWORD *)(v5 + 12) = v113;
        *(_DWORD *)(v5 + 12) = v113 & 0xFFFFFFF7;
        *(_BYTE *)(*(_QWORD *)(v5 + 208) + 3LL) &= ~2u;
        v114 = *((_DWORD *)FileObject + 20);
        if ( (*((_DWORD *)P + 128) & 0x100) != 0 )
          v115 = v114 | 0x8000;
        else
          v115 = v114 & 0xFFFF7FFF;
        *((_DWORD *)FileObject + 20) = v115;
      }
      else
      {
        v116 = *(_QWORD *)(v5 + 144);
        v117 = *(_DWORD *)(v116 + 4);
        if ( (v117 & 2) != 0 )
        {
          BYTE1(v216) |= 4u;
        }
        else
        {
          *(_DWORD *)(v116 + 4) = v117 | 2;
          BYTE1(v216) |= 0x10u;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v5 + 144) + 4LL) & 0x1000000) != 0 )
          LOBYTE(v216) = v216 | 4;
      }
      FsRtlAcquireHeaderMutex((char *)P + 120, (char *)P + 160);
      v118 = (LARGE_INTEGER *)P;
      if ( (v216 & 0x400) != 0 )
        goto LABEL_650;
      if ( (*((_DWORD *)P + 128) & 0x20) == 0 && FileOffset.QuadPart + BytesToWrite[0] > *((_QWORD *)P + 5) )
      {
        v119 = (v216 & 8) != 0 || (v216 & 4) == 0 && v5 != *(_QWORD *)(v5 + 144);
        IoAtEof = NtfsGetIoAtEof(v5, (__int64)P, FileOffset.QuadPart, BytesToWrite[0], v119, &v218);
        v219 = IoAtEof;
        if ( IoAtEof < 0 )
        {
          FsRtlReleaseHeaderMutex((char *)P + 120, (char *)P + 160);
          if ( (v216 & 4) == 0 )
            goto LABEL_444;
          IoAtEof = -1073741245;
          if ( !NtfsStatusDebugFlags )
          {
LABEL_629:
            v219 = IoAtEof;
            goto LABEL_444;
          }
          v120 = 2493748;
LABEL_628:
          NtfsStatusTraceAndDebugInternal(0LL, IoAtEof, v120);
          goto LABEL_629;
        }
        v118 = (LARGE_INTEGER *)P;
      }
      if ( (*(_DWORD *)(v5 + 12) & 0x800) == 0 )
      {
LABEL_650:
        v123 = *(LARGE_INTEGER *)v222;
      }
      else
      {
        v121 = v118[5];
        v122 = -*(_DWORD *)(v230 + 376) & (v121.QuadPart + *(_DWORD *)(v230 + 376) - 1);
        if ( (v118->QuadPart & 0x2000000000LL) != 0 && (v118[25].LowPart & 0x40000) != 0 )
        {
          v123 = *(LARGE_INTEGER *)v222;
          if ( *(__int64 *)v222 > v121.QuadPart
            && FileOffset.QuadPart < v118[4].QuadPart
            && *(__int64 *)v222 > (__int64)((v121.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) )
          {
            FsRtlReleaseHeaderMutex(&v118[15], &v118[20]);
            IoAtEof = -1073741740;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_443;
            v82 = 2493810;
            goto LABEL_442;
          }
        }
        else
        {
          if ( FileOffset.QuadPart >= v121.QuadPart )
          {
            *(_QWORD *)(*(_QWORD *)(v5 + 208) + 80LL) = 2LL;
            if ( (*(_DWORD *)(v5 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x2000000000LL) != 0 )
            {
              McTemplateU0ppp_EtwWriteTransfer(
                (unsigned int)&NtfsLog_Context,
                (unsigned int)&write_c3454,
                FileOffset.LowPart,
                *((_QWORD *)P + 5),
                (char)P);
            }
            LOBYTE(v218) = 0;
            *((_QWORD *)v4 + 7) = 0LL;
            goto LABEL_644;
          }
          v123 = *(LARGE_INTEGER *)v222;
          if ( *(__int64 *)v222 > v122 )
          {
            if ( (*(_DWORD *)(v5 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x2000000000LL) != 0 )
            {
              McTemplateU0ppp_EtwWriteTransfer(
                (unsigned int)&NtfsLog_Context,
                (unsigned int)&write_c3476,
                v222[0],
                v122,
                (char)v118);
              v118 = (LARGE_INTEGER *)P;
            }
            v123.QuadPart = v122;
            *(_QWORD *)v222 = v122;
            *(_QWORD *)v236 = v122;
            v124 = (unsigned int)(v122 - FileOffset.LowPart);
            *(_QWORD *)BytesToWrite = v124;
            v246 = v124;
LABEL_652:
            v241 = (__int64)&v118[3];
            v125 = v118[3];
            if ( v123.QuadPart > v125.QuadPart )
            {
              if ( FileOffset.QuadPart >= v125.QuadPart )
              {
                *((_QWORD *)v4 + 7) = 0LL;
                *(_QWORD *)(*(_QWORD *)(v5 + 208) + 80LL) = 2LL;
                *(LARGE_INTEGER *)v222 = v118[3];
                *(_QWORD *)v236 = *(_QWORD *)v222;
                LOBYTE(v218) = 0;
LABEL_644:
                FsRtlReleaseHeaderMutex((char *)P + 120, (char *)P + 160);
                IoAtEof = 0;
                v219 = 0;
                goto LABEL_444;
              }
              LODWORD(v124) = v125.LowPart - FileOffset.LowPart;
              *(_QWORD *)BytesToWrite = v125.LowPart - FileOffset.LowPart;
              v246 = v125.LowPart - FileOffset.LowPart;
              v123 = v125;
              *(LARGE_INTEGER *)v222 = v125;
              *(LARGE_INTEGER *)v236 = v125;
            }
            v126 = v118 + 4;
            v241 = (__int64)&v118[4];
            if ( (v216 & 0x400) != 0 )
            {
              v127 = *(_QWORD *)(v5 + 144);
              if ( (*(_DWORD *)(v127 + 4) & 2) != 0 )
              {
                if ( *(_QWORD *)(v127 + 224) )
                  v126 = *(LARGE_INTEGER **)(v127 + 224);
                v241 = (__int64)v126;
              }
            }
            v128 = *v126;
            if ( v123.QuadPart > v126->QuadPart )
            {
              if ( v128.QuadPart > FileOffset.QuadPart )
              {
                v221 = v128.LowPart - FileOffset.LowPart;
                v240 = v128.LowPart - FileOffset.LowPart;
              }
              BYTE1(v216) |= 2u;
            }
            FsRtlReleaseHeaderMutex(&v118[15], &v118[20]);
            if ( (*((_BYTE *)P + 4) & 0x20) != 0
              && (*((_DWORD *)P + 50) & 0x40000) != 0
              && (*(_DWORD *)(*((_QWORD *)P + 23) + 4LL) & 0x20100) == 0
              && (*((_QWORD *)P + 66) && (v6 & 2) == 0
               || (v129 = *(_QWORD *)(v227 + 328)) == 0
               || !*(_QWORD *)(v129 + 24))
              && ((*(_DWORD *)(*(_QWORD *)(v5 + 144) + 4LL) & 4) == 0
               || !*((_QWORD *)v4 + 1)
               || !(unsigned int)MmMdlPagesAreZero()) )
            {
              NtfsPostUsnChangeWithOverrideOption(v5, (_DWORD)P, 1, 0, FileOffset.QuadPart, (unsigned int)v124, 0LL);
            }
LABEL_676:
            v130 = P;
            if ( (*((_DWORD *)P + 50) & 0x20) == 0 && *((_DWORD *)P + 64) != 160 )
            {
              if ( *(_WORD *)P != 1794 )
                v130 = (_QWORD *)*((_QWORD *)P + 23);
              ExAcquireResourceSharedLite((PERESOURCE)(v130[13] + 64LL), 1u);
              BYTE1(v216) |= 8u;
              NtfsUpdateScbFromAttribute(v5, P, 0LL, v131);
              if ( *(_WORD *)P == 1794 )
                v132 = (struct _ERESOURCE *)(*((_QWORD *)P + 13) + 64LL);
              else
                v132 = (struct _ERESOURCE *)*((_QWORD *)P + 1);
              ExReleaseResourceLite(v132);
              BYTE1(v216) &= ~8u;
            }
            if ( (_BYTE)v218 )
            {
              if ( (v216 & 0x10000) == 0 && (v216 & 2) != 0 || *((_BYTE *)P + 460) )
              {
                BYTE2(v216) |= 1u;
                *(_DWORD *)(v5 + 12) |= 1u;
                *(_BYTE *)(*(_QWORD *)(v5 + 208) + 3LL) |= 1u;
              }
              v133 = P;
              if ( (*((_DWORD *)P + 50) & 0x20) == 0 )
              {
                if ( *(_WORD *)P != 1794 )
                  v133 = (_QWORD *)*((_QWORD *)P + 23);
                ExAcquireResourceSharedLite((PERESOURCE)(v133[13] + 64LL), 1u);
                BYTE1(v216) |= 8u;
                NtfsUpdateScbFromAttribute(v5, P, 0LL, v134);
                if ( *(_WORD *)P == 1794 )
                  v135 = (struct _ERESOURCE *)(*((_QWORD *)P + 13) + 64LL);
                else
                  v135 = (struct _ERESOURCE *)*((_QWORD *)P + 1);
                ExReleaseResourceLite(v135);
                BYTE1(v216) &= ~8u;
              }
            }
            if ( (v216 & 0x100) == 0 && v228 == 2 )
            {
              v136 = 0;
              LOBYTE(v231) = 0;
              v137 = 0;
              BYTE2(v231) = 0;
              v138 = Irp[0];
              if ( IoGetIoPriorityHint(Irp[0]) >= IoPriorityNormal )
                v139 = (_DWORD *)(v230 + 5256);
              else
                v139 = (_DWORD *)(v230 + 5304);
              if ( (*v139 >= (unsigned int)dword_140099CC0 || IoIsOperationSynchronous(v138))
                && (*(_DWORD *)(v5 + 12) & 0x40) == 0
                && v5 == *(_QWORD *)(v5 + 144)
                && *(_BYTE *)IoGetTopLevelIrp() )
              {
                **(_DWORD **)(v5 + 208) |= 8u;
                v136 = 1;
                LOBYTE(v231) = 1;
              }
              if ( (v216 & 0x1000) != 0 )
              {
                v140 = *(_QWORD *)(v5 + 144);
                if ( v140 != v5 )
                {
                  *(_DWORD *)(v140 + 4) &= ~2u;
                  BYTE1(v216) &= ~0x10u;
                  v137 = 1;
                  BYTE2(v231) = 1;
                }
              }
              IoAtEof = FsRtlCheckOplock(
                          (POPLOCK)P + 11,
                          v138,
                          (PVOID)v5,
                          NtfsOplockComplete,
                          NtfsWriteOplockPrePostIrp);
              v219 = IoAtEof;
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
                    goto LABEL_722;
                  if ( IoAtEof != -1073741608 )
                    NtfsStatusTraceAndDebugInternal(0LL, IoAtEof, 0x260EFBu);
                }
                if ( IoAtEof != 259 )
                {
LABEL_726:
                  BYTE1(v216) &= ~8u;
                  v4 = 0LL;
                  v242 = 0LL;
                  v5 = 0LL;
                  v237 = 0LL;
                  LOBYTE(v218) = 0;
                  goto LABEL_444;
                }
LABEL_722:
                if ( v136 )
                {
                  IoAtEof = 871;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0x260EFFu);
                  v219 = 871;
                }
                goto LABEL_726;
              }
              if ( v137 )
              {
                *(_DWORD *)(*(_QWORD *)(v5 + 144) + 4LL) |= 2u;
                BYTE1(v216) |= 0x10u;
              }
              if ( !*((_BYTE *)P + 5) )
              {
                v141 = P;
                if ( (*(_DWORD *)(*((_QWORD *)P + 24) + 4LL) & 0x4000005) == 1
                  && *(_WORD *)P == 1797
                  && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)P + 11), v141 = P, IsFastIoPossible) )
                {
                  if ( *((_DWORD *)P + 113)
                    || (v143 = *((_QWORD *)P + 73)) != 0 && *(_BYTE *)(v143 + 16)
                    || (v144 = *((_QWORD *)P + 24), (*(_DWORD *)(v144 + 4) & 0x2000000) != 0)
                    || (*((_DWORD *)P + 128) & 0x4000000) != 0
                    || *((_QWORD *)P + 66)
                    || *(_QWORD *)(v144 + 40) )
                  {
                    v145 = 2;
                  }
                  else
                  {
                    v145 = 1;
                  }
                }
                else
                {
                  v145 = 0;
                }
                v141[5] = v145;
              }
              v146 = (FILE_LOCK *)*((_QWORD *)P + 73);
              v4 = Irp[0];
              if ( v146 )
              {
                if ( !FsRtlCheckLockForWriteAccess(v146, Irp[0]) )
                {
                  IoAtEof = -1073741740;
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_629;
                  v120 = 2494249;
                  goto LABEL_628;
                }
              }
            }
            if ( v232 )
            {
              NtfsPostUsnChangeWithOverrideOption(v5, (_DWORD)P, v232, 0, FileOffset.QuadPart, BytesToWrite[0], 0LL);
              NtfsReleaseExclusiveFcbList(v5);
            }
            if ( (_BYTE)v218 && (*(_DWORD *)(v5 + 12) & 0x800) == 0 )
            {
              v147 = *(_QWORD *)v222;
              if ( *(__int64 *)v222 > *((_QWORD *)P + 3)
                || (*((_DWORD *)P + 50) & 8) != 0 && *(__int64 *)v222 > *((_QWORD *)P + 4) )
              {
                if ( (v216 & 0x10000) != 0
                  || (v216 & 0x2000) == 0 && (v216 & 2) != 0 && IoGetIoPriorityHint(v4) < IoPriorityNormal )
                {
                  v148 = 2;
                }
                else
                {
                  v148 = 0;
                }
                BYTE2(v216) = v148 | BYTE2(v216) & 0xFD;
                NtfsAcquireExclusiveScbEx(v5, (__int64)P, 2 * (BYTE2(v216) & 2));
                BYTE1(v216) |= 8u;
                v147 = *(_QWORD *)v222;
              }
              if ( v147 > *((_QWORD *)P + 3)
                || (v216 & 0x100) == 0 && (*((_DWORD *)P + 50) & 8) != 0 && v147 > *((_QWORD *)P + 4) )
              {
                if ( (*((_DWORD *)P + 50) & 8) != 0 )
                {
                  *(_DWORD *)Retrying = BytesToWrite[0];
                  v149 = NtfsAddAllocationForResidentWrite(
                           v5,
                           (int)v4,
                           (int)FileObject,
                           (int)P,
                           FileOffset.QuadPart,
                           *(SIZE_T *)Retrying,
                           (v216 & 2) != 0,
                           (v216 & 0x4000) != 0,
                           v214,
                           v215,
                           v216,
                           P,
                           v218,
                           v220,
                           v222[0],
                           FileOffset.LowPart,
                           (int)FileObject,
                           v225,
                           BytesToWrite[0],
                           v227,
                           v228,
                           v229,
                           v230,
                           v231,
                           v233[0],
                           v234[0],
                           v235,
                           v236[0],
                           v237,
                           v238[0],
                           v239,
                           v241);
                  v147 = *(_QWORD *)v222;
                }
                else
                {
                  v149 = 1;
                }
                if ( v149 && v147 > *((_QWORD *)P + 3) )
                  NtfsAddAllocationForNonResidentWrite(
                    v5,
                    (__int64)FileObject,
                    (__int64)P,
                    v229,
                    FileOffset.QuadPart,
                    v147);
                NtfsCheckpointCurrentTransaction(v5);
                NtfsReleaseExclusiveFcbList(v5);
                NtfsReleaseSharedResources(v5);
                BYTE1(v216) &= ~8u;
              }
            }
            if ( (v216 & 0x4000) == 0 || (v216 & 2) == 0 )
            {
LABEL_793:
              if ( (*((_DWORD *)P + 50) & 8) != 0 || (*((_DWORD *)P + 128) & 0x4000) != 0 )
              {
                if ( (v216 & 2) == 0 )
                {
LABEL_867:
                  if ( (*((_DWORD *)P + 50) & 8) == 0 )
                    BYTE1(v216) = BYTE1(v216) & 0x7F | (16 * (*(_BYTE *)(v5 + 12) & 0xF8));
                  v173 = FileObject;
                  if ( !*((_QWORD *)FileObject + 6) )
                  {
                    if ( !(_BYTE)v218 )
                    {
                      v174 = P;
                      FsRtlAcquireEofLock((char *)P + 120, (char *)P + 160);
                      *(_QWORD *)(v5 + 64) = v174;
                      v173 = FileObject;
                    }
                    if ( *((_QWORD *)P + 4) > *((_QWORD *)P + 3) )
                    {
                      NtfsAttachCorruption_BadOrOrphanFRS(v5, 2, 2495117, 0, v227 + 8, v227, 0);
                      NtfsAttachRepairInfoPriv(v5, 256LL, 0LL, 0xA70026128DLL);
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(v5, 0xC0000102, 0x26128Du);
                      NtfsRaiseStatusInternal(v5, 3221225730LL, (__int64 *)(v227 + 8), v227, 2495117LL);
                    }
                    NtfsInitializeCacheMap(v5, (__int64)v173, (__int64)P + 24, 0, (__int64)P);
                    NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
                    if ( !(_BYTE)v218 )
                    {
                      v175 = (char *)P;
                      *(_QWORD *)(v5 + 64) = 0LL;
                      FsRtlReleaseEofLock(v175 + 120, v175 + 160);
                    }
                    CcSetReadAheadGranularity(FileObject, 0x10000u);
                    CcSetParallelFlushFile(FileObject, 1u);
                    v173 = FileObject;
                  }
                  if ( (v216 & 0x4000) == 0 || (v6 & 4) != 0 )
                  {
                    v180 = BytesToWrite[0];
                  }
                  else
                  {
                    if ( (*((_BYTE *)P + 4) & 0x20) == 0
                      || (v176 = *((_QWORD *)P + 66)) == 0
                      || (v177 = 1, (*(_DWORD *)(v176 + 24) & 0x800) == 0) )
                    {
                      v177 = 0;
                    }
                    if ( (*(_BYTE *)(v5 + 33) & 2) != 0
                      || (*((_BYTE *)P + 4) & 0x20) != 0
                      && (v178 = *((_QWORD *)P + 66)) != 0
                      && (*(_DWORD *)(v178 + 24) & 0x800) != 0 )
                    {
                      v179 = 0LL;
                    }
                    else
                    {
                      v179 = v4;
                    }
                    v180 = BytesToWrite[0];
                    IoAtEof = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                                v5,
                                v173,
                                *(_QWORD *)v234,
                                (LARGE_INTEGER)FileOffset.QuadPart,
                                BytesToWrite[0],
                                v179,
                                v177,
                                0);
                    v219 = IoAtEof;
                    if ( IoAtEof < 0 )
                      goto LABEL_444;
                  }
                  if ( (v216 & 0x40) != 0 && (*(_DWORD *)(v5 + 12) & 0x100) == 0 )
                  {
                    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*((_QWORD *)P + 23) + 112LL));
                    LOBYTE(v216) = v216 & 0x3F | 0x80;
                  }
                  if ( !(_BYTE)v218 )
                    goto LABEL_911;
                  v254 = *(_OWORD *)((char *)P + 24);
                  v255 = *((_QWORD *)P + 5);
                  if ( *(__int64 *)v222 > *((_QWORD *)P + 4) )
                  {
                    *((_QWORD *)&v254 + 1) = *(_QWORD *)v222;
                    *((_DWORD *)v249 + 20) |= 0x2000u;
                  }
                  v181 = FileObject;
                  NtfsSetBothCacheSizes(v5, FileObject, &v254, P);
                  if ( (v216 & 0x1000) != 0 )
                    *(_QWORD *)(*(_QWORD *)(v5 + 144) + 224LL) = (char *)&v254 + 8;
                  if ( (*((_DWORD *)P + 50) & 0x20000) != 0 )
                    goto LABEL_912;
                  v182 = (char *)P + 464;
                  v183 = *(LARGE_INTEGER *)((char *)P + 464);
                  v184 = *(LARGE_INTEGER *)((char *)P + 40);
                  if ( v184.QuadPart > v183.QuadPart )
                    v182 = (char *)P + 40;
                  v241 = (__int64)v182;
                  if ( v184.QuadPart <= v183.QuadPart )
                    v184 = v183;
                  if ( FileOffset.QuadPart > v184.QuadPart )
                  {
                    if ( FileOffset.QuadPart - *(_QWORD *)v182 > 0x400000 && v180 <= 8 )
                    {
                      v244 = 0;
                      v185 = NtfsMapUserBuffer((__int64)v4, 16);
                      v186 = memcmp(v185, &NtfsLarge0, v180);
                      v244 = v186 == 0;
                      if ( !v186 )
                      {
                        *(_QWORD *)(*(_QWORD *)(v5 + 208) + 80LL) = 4LL;
                        LOBYTE(v216) = v216 | 1;
                        *((_QWORD *)v4 + 7) = v180;
                        IoAtEof = 0;
                        v219 = 0;
                        goto LABEL_444;
                      }
                    }
                    v181 = FileObject;
                    if ( !(unsigned __int8)NtfsZeroData(v5, P, FileObject) )
                      NtfsRaiseStatusInternal(v5, 3221225688LL, 0LL, 0LL, 2495419LL);
                  }
                  else
                  {
LABEL_911:
                    v181 = FileObject;
                  }
LABEL_912:
                  if ( *((_DWORD *)P + 113) )
                  {
                    v187 = *((_DWORD *)P + 128);
                    if ( (v187 & 0x40000) == 0 )
                    {
                      if ( (v187 & 0x2000) == 0 )
                      {
                        NtfsAcquireExclusiveScbEx(v5, (__int64)P, 0);
                        BYTE1(v216) |= 8u;
                        v188 = NtfsEnforceReservation(v5);
                        v189 = v188;
                        v219 = v188;
                        if ( v188 < 0 )
                        {
                          if ( NtfsStatusDebugFlags
                            && (unsigned int)v188 < 0xFFFFFFED
                            && v188 != -1073741802
                            && (unsigned int)(v188 + 2147483643) > 1
                            && v188 != -1073741807
                            && v188 != -1073741608 )
                          {
                            NtfsStatusTraceAndDebugInternal(v5, v188, 0x2613DEu);
                          }
                          NtfsRaiseStatusInternal(v5, v189, 0LL, 0LL, 2495454LL);
                        }
                        NtfsReleaseFcbEx(v5, *((_QWORD *)P + 23), 0);
                        BYTE1(v216) &= ~8u;
                      }
                      if ( !(unsigned __int8)NtfsReserveClusters(v5, 0) )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(v5, 0xC000007F, 0x2613E7u);
                        NtfsRaiseStatusInternal(v5, 3221225599LL, 0LL, 0LL, 2495463LL);
                      }
                    }
                  }
                  if ( (*(_BYTE *)(v5 + 33) & 2) != 0 )
                  {
                    CcPrepareMdlWrite(v181, &FileOffset, v180, (PMDL *)v4 + 1, (PIO_STATUS_BLOCK)v4 + 3);
                    IoAtEof = *((_DWORD *)v4 + 12);
                    v219 = IoAtEof;
                  }
                  else
                  {
                    v190 = NtfsMapUserBuffer((__int64)v4, 16);
                    if ( (*((_DWORD *)v181 + 20) & 0x10) != 0 )
                    {
                      *(_QWORD *)(v5 + 16) |= 0x800000uLL;
                      v192 = 1;
                      BYTE1(v220) = 1;
                    }
                    else
                    {
                      v192 = BYTE1(v220);
                    }
                    LOBYTE(v191) = *(_BYTE *)(v5 + 12) & 1;
                    if ( !(unsigned __int8)CcCopyWriteEx(v181, &FileOffset, v180, v191, v190, *((_QWORD *)v4 + 19)) )
                      NtfsRaiseStatusInternal(v5, 3221225688LL, 0LL, 0LL, 2495500LL);
                    v193 = *(_DWORD *)(v5 + 24);
                    if ( v193 < 0 )
                    {
                      if ( NtfsStatusDebugFlags
                        && (unsigned int)v193 < 0xFFFFFFED
                        && v193 != -1073741802
                        && (unsigned int)(v193 + 2147483643) > 1
                        && v193 != -1073741807
                        && v193 != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal(v5, v193, 0x261410u);
                      }
                      NtfsRaiseStatusInternal(v5, *(unsigned int *)(v5 + 24), 0LL, 0LL, 2495504LL);
                    }
                    if ( v192 )
                    {
                      *(_QWORD *)(v5 + 16) &= ~0x800000uLL;
                      BYTE1(v220) = 0;
                    }
                    *((_DWORD *)v4 + 12) = 0;
                    *((_QWORD *)v4 + 7) = v180;
                    IoAtEof = 0;
                    v219 = 0;
                  }
                  if ( (*(_DWORD *)(*((_QWORD *)P + 24) + 4LL) & 0x4000000) != 0 && v180 >= 0x10000 )
                  {
                    *(_OWORD *)Irp = 0LL;
                    CcFlushCache(
                      (PSECTION_OBJECT_POINTERS)(*((_QWORD *)P + 36) + 16LL),
                      &FileOffset,
                      v180,
                      (PIO_STATUS_BLOCK)Irp);
                    v194 = *(_DWORD *)(v5 + 24);
                    if ( v194 < 0 )
                    {
                      if ( NtfsStatusDebugFlags
                        && (unsigned int)v194 < 0xFFFFFFED
                        && v194 != -1073741802
                        && (unsigned int)(v194 + 2147483643) > 1
                        && v194 != -1073741807
                        && v194 != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal(v5, v194, 0x261467u);
                      }
                      NtfsRaiseStatusInternal(v5, *(unsigned int *)(v5 + 24), 0LL, 0LL, 2495591LL);
                    }
                    if ( SLODWORD(Irp[0]) < 0 )
                    {
                      v212 = LODWORD(Irp[0]);
                      if ( NtfsStatusDebugFlags
                        && ((LODWORD(Irp[0]) - 294) & 0xFFFFFFFA) != 0
                        && LODWORD(Irp[0]) < 0xFFFFFFED
                        && LODWORD(Irp[0]) != -1073741802
                        && (unsigned int)(LODWORD(Irp[0]) + 2147483643) > 1
                        && LODWORD(Irp[0]) != -1073741807
                        && LODWORD(Irp[0]) != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal(v5, (unsigned int)Irp[0], 0x26146Bu);
                        v212 = LODWORD(Irp[0]);
                      }
                      NtfsRaiseStatusInternal(v5, v212, 0LL, 0LL, 2495595LL);
                    }
                  }
                  goto LABEL_444;
                }
                if ( (v216 & 0x10000) != 0 || (v216 & 0x2000) == 0 && IoGetIoPriorityHint(v4) < IoPriorityNormal )
                  v155 = 2;
                else
                  v155 = 0;
                BYTE2(v216) = v155 | BYTE2(v216) & 0xFD;
                NtfsAcquireExclusiveScbEx(v5, (__int64)P, 2 * (BYTE2(v216) & 2));
                v157 = BYTE1(v216) | 8;
                BYTE1(v216) |= 8u;
                v158 = P;
                if ( (*((_DWORD *)P + 50) & 0x20) == 0 )
                {
                  NtfsUpdateScbFromAttribute(v5, P, 0LL, v156);
                  v158 = P;
                  v157 = BYTE1(v216);
                }
                if ( (*((_DWORD *)v158 + 50) & 8) != 0 )
                {
                  if ( (*(_DWORD *)(v5 + 12) & 8) != 0 || (v159 = 0, (v157 & 0x40) != 0) )
                    v159 = 1;
                  IoAtEof = NtfsResidentWrite(
                              v5,
                              (__int64)v4,
                              (__int64)v158,
                              FileOffset.LowPart,
                              BytesToWrite[0],
                              (__int64)&v216,
                              v218,
                              v159);
                  v219 = IoAtEof;
                  goto LABEL_444;
                }
                NtfsReleaseFcbEx(v5, *((_QWORD *)v158 + 23), 0);
                BYTE1(v216) &= ~8u;
              }
              if ( (v216 & 2) != 0 )
              {
                v160 = *(_DWORD *)(v230 + 364);
                v161 = BytesToWrite[0];
                Length = -v160 & (v160 + BytesToWrite[0] - 1);
                if ( (*(_DWORD *)(v5 + 12) & 0x800) != 0
                  || ((v160 - 1) & FileOffset.LowPart) == 0
                  && (Length == BytesToWrite[0] || *(__int64 *)v222 >= *((_QWORD *)P + 5)) )
                {
                  if ( (*(_DWORD *)(v230 + 8204) & 2) != 0 && IoGetIoPriorityHint(v4) > IoPriorityLow )
                  {
                    if ( (v163 = *((_DWORD *)P + 64), v163 == 128) && !*((_WORD *)P + 132) || v163 == 160 )
                    {
                      v164 = *(_DWORD *)(v227 + 8);
                      if ( v164 != 2 && v164 != 6 )
                        NtfsHeatLogIo(v4);
                    }
                  }
                  if ( (_BYTE)v218 && (*(_DWORD *)(v5 + 12) & 0x800) == 0 )
                  {
                    v165 = (char *)P + 464;
                    if ( *((_QWORD *)P + 5) > *((_QWORD *)P + 58) )
                      v165 = (char *)P + 40;
                    v241 = (__int64)v165;
                    if ( (v216 & 0x100) == 0
                      || (v166 = *(LARGE_INTEGER *)((char *)P + 32), FileOffset.QuadPart <= v166.QuadPart) )
                    {
                      v166 = FileOffset;
                    }
                    if ( v166.QuadPart > *(_QWORD *)v165 && !(unsigned __int8)NtfsZeroData(v5, P, FileObject) )
                      NtfsRaiseStatusInternal(v5, 3221225688LL, 0LL, 0LL, 2494804LL);
                  }
                  if ( (*((_DWORD *)P + 128) & 8) != 0 )
                  {
                    NtfsNonCachedUsaWrite(v5, (__int64)v4, (__int64)P, FileOffset, Length);
                  }
                  else
                  {
                    if ( (v216 & 0x10000) == 0 )
                    {
                      if ( (v216 & 0x100) != 0 )
                      {
                        if ( (v216 & 0x200) != 0 )
                        {
                          if ( (v216 & 0x10) != 0 )
                            v167 = (struct _KTHREAD *)*((_QWORD *)P + 2);
                          else
                            v167 = 0LL;
                          NtfsSetIoContextAsync(v5, (__int64)P, v221, v229, v167, (v216 & 0x20) != 0);
                        }
                        else
                        {
                          if ( (v216 & 0x10) != 0 )
                            v168 = (struct _KTHREAD *)*((_QWORD *)P + 2);
                          else
                            v168 = 0LL;
                          NtfsSetIoContextAsync(
                            v5,
                            (__int64)P,
                            *(_DWORD *)(*(_QWORD *)v233 + 8LL),
                            v229,
                            v168,
                            (v216 & 0x20) != 0);
                        }
                      }
                      else
                      {
                        NtfsSetIoContextAsync(
                          v5,
                          (__int64)P,
                          *(_DWORD *)(*(_QWORD *)v233 + 8LL),
                          v229,
                          *((struct _KTHREAD **)P + 2),
                          (v216 & 0x20) != 0);
                      }
                    }
                    if ( *(_QWORD *)(v227 + 224) )
                    {
                      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v227 + 104) + 8LL));
                      v169 = *(_QWORD *)(v227 + 224);
                      *(_QWORD *)(v227 + 224) = 0LL;
                      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v227 + 104) + 8LL));
                      LOBYTE(v170) = 1;
                      LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v230 + 232), v169, v170, 0LL);
                      v161 = BytesToWrite[0];
                    }
                    v171 = NtfsNonCachedIo(v5, v4, (int)P, Length, v235);
                    IoAtEof = v171;
                    v219 = v171;
                    if ( v171 == 259 )
                    {
                      if ( (v216 & 0x1000) != 0 )
                        *(_DWORD *)(*(_QWORD *)(v5 + 144) + 4LL) &= ~2u;
                      *(_QWORD *)(v5 + 208) = 0LL;
                      LOBYTE(v216) = v216 & 0xEF;
                      v4 = 0LL;
                      v242 = 0LL;
                      goto LABEL_943;
                    }
                    if ( v171 >= 0 )
                      *(_BYTE *)(*(_QWORD *)(v5 + 208) + 3LL) |= 1u;
                  }
                  BYTE1(v216) |= 0x80u;
                  IoAtEof = *((_DWORD *)v4 + 12);
                  v219 = IoAtEof;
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
                    v172 = FsRtlNormalizeNtstatus(IoAtEof, -1073741591);
                    ExRaiseStatus(v172);
                  }
                  v83 = v221;
                  if ( v221 )
                    *((_QWORD *)v4 + 7) = v221;
                  else
                    *((_QWORD *)v4 + 7) = v161;
LABEL_445:
                  v84 = *(_QWORD *)v222;
                  if ( v4 )
                  {
                    if ( (v216 & 0x2000) != 0 && (v216 & 0x100) == 0 )
                    {
                      v85 = 0LL;
                      if ( (IoAtEof & 0xC0000000) != 0xC0000000 )
                        v85 = *((_QWORD *)v4 + 7);
                      *((_QWORD *)v249 + 13) = FileOffset.QuadPart + v85;
                    }
                    *((_DWORD *)v4 + 12) = IoAtEof;
                    if ( IoAtEof >= 0 && (v216 & 0x200) != 0 )
                      *((_QWORD *)v4 + 7) = v83;
                    if ( (v216 & 1) != 0 )
                      NtfsPostWriteProcessing(
                        v5,
                        *(_DWORD **)(v5 + 208),
                        (__int64)v4,
                        (__int64)P,
                        *((_QWORD *)P + 5),
                        v84,
                        &v216,
                        v218);
                    else
                      NtfsPostWriteProcessing(
                        v5,
                        *(_DWORD **)(v5 + 208),
                        (__int64)v4,
                        (__int64)P,
                        v84,
                        v84,
                        &v216,
                        v218);
                    if ( IoAtEof >= 0 )
                    {
                      LOBYTE(v218) = 0;
                      if ( v229 )
                      {
                        if ( (*(_DWORD *)(v229 + 8) & 0x4000) == 0 )
                        {
                          SetFlagInterlocked((unsigned int *)(v229 + 8), 0x4000u);
                          v195 = *(_QWORD *)(v229 + 128);
                          if ( v195 )
                          {
                            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)P + 67, v195, 0LL) )
                            {
                              *(_QWORD *)(v229 + 128) = 0LL;
                              if ( qword_140099988 )
                              {
                                qword_140099988(*((_QWORD *)P + 67));
                                _InterlockedAdd64((volatile signed __int64 *)(v230 + 8776), 1uLL);
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( P != *(PVOID *)(*((_QWORD *)P + 24) + 64LL) )
                      NtfsCleanupTransaction(v5, IoAtEof, 0);
                  }
LABEL_943:
                  if ( *(_QWORD *)v234 )
                    TxfDereferenceTxfVscb(*(PVOID *)v234);
                  if ( !(_BYTE)v218 || IoAtEof == 259 )
                    goto LABEL_996;
                  if ( (v216 & 0x10) != 0 )
                  {
                    if ( (v216 & 0x20) != 0 )
                    {
                      ExAcquireSharedStarveExclusive(*(PERESOURCE *)(v227 + 112), 0);
                      if ( (*(_DWORD *)(v5 + 12) & 0x80000010) != 0 )
                        v196 = *(_QWORD *)(v5 + 208);
                      else
                        v196 = 0LL;
                      NtfsReleasePagingRefCount(v196, *(_QWORD *)(v227 + 104), 0LL);
                      LOBYTE(v216) = v216 & 0xDF;
                    }
                    v197 = 0;
                    v198 = (_QWORD *)(v5 + 48);
                    while ( *v198 && *v198 != v227 )
                    {
                      ++v197;
                      ++v198;
                      if ( v197 >= 2 )
                        goto LABEL_959;
                    }
                    *(_QWORD *)(v5 + 8LL * v197 + 48) = v227;
LABEL_959:
                    LOBYTE(v216) = v216 & 0xEF;
                  }
                  if ( (v216 & 0x100) != 0 )
                    goto LABEL_996;
                  if ( *((_QWORD *)P + 58) > *((_QWORD *)P + 4) )
                  {
                    if ( (v216 & 0x800) != 0
                      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)P + 23) + 104LL) + 64LL)) )
                    {
                      NtfsReleaseFcbEx(v5, *((_QWORD *)P + 23), 0);
                      BYTE1(v216) &= ~8u;
                    }
                    NtfsAcquireExclusiveFcb(v5, v227, (__int64)P, 4);
                    v199 = P;
                    v200 = *((_QWORD *)P + 4);
                    if ( *((_QWORD *)P + 58) > v200 && (*((_BYTE *)P + 460) || (*((_DWORD *)P + 128) & 1) != 0) )
                    {
                      *((_QWORD *)P + 58) = v200;
                      v199 = P;
                    }
                    NtfsReleaseFcbEx(v5, v199[23], 0);
                  }
                  FsRtlAcquireHeaderMutex((char *)P + 120, (char *)P + 160);
                  v201 = *(_DWORD *)(v5 + 12);
                  v202 = (char *)P;
                  if ( (v201 & 0x20000) != 0 )
                  {
                    v203 = *(LARGE_INTEGER **)v233;
                    if ( *((_QWORD *)P + 4) == *(_QWORD *)(*(_QWORD *)v233 + 24LL) )
                    {
                      *(_DWORD *)(v5 + 12) = v201 & 0xFFFDFFFF;
                      v203[3].QuadPart = -1LL;
                      v202 = (char *)P;
                    }
                  }
                  if ( *((_QWORD *)v202 + 5) <= *((_QWORD *)v202 + 4) )
                  {
LABEL_993:
                    v208 = *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL);
                    if ( v208 )
                    {
                      *(_QWORD *)(v208 + 8) = *((_QWORD *)v202 + 4);
                      v202 = (char *)P;
                    }
                    FsRtlReleaseHeaderMutex(v202 + 120, v202 + 160);
LABEL_996:
                    if ( (v216 & 0x10) != 0 )
                    {
                      if ( v5 && *(_DWORD *)(v5 + 28) )
                      {
                        if ( (v216 & 0x20) != 0 )
                        {
                          ExAcquireSharedStarveExclusive(*(PERESOURCE *)(v227 + 112), 0);
                          if ( (*(_DWORD *)(v5 + 12) & 0x80000010) != 0 )
                            v209 = *(_QWORD *)(v5 + 208);
                          else
                            v209 = 0LL;
                          NtfsReleasePagingRefCount(v209, *(_QWORD *)(v227 + 104), 0LL);
                          LOBYTE(v216) = v216 & 0xDF;
                        }
                        v210 = 0;
                        v211 = (_QWORD *)(v5 + 48);
                        while ( *v211 && *v211 != v227 )
                        {
                          ++v210;
                          ++v211;
                          if ( v210 >= 2 )
                            goto LABEL_1011;
                        }
                        *(_QWORD *)(v5 + 8LL * v210 + 48) = v227;
                      }
                      else
                      {
                        NtfsReleasePaging(v5, *(_DWORD **)v238, (__int64)P, (v216 & 0x20) != 0);
                        LOBYTE(v216) = v216 & 0xDF;
                      }
                    }
LABEL_1011:
                    if ( BYTE1(v220) )
                      *(_QWORD *)(v5 + 16) &= ~0x800000uLL;
                    if ( v4 )
                    {
                      if ( (v216 & 0x800) != 0 )
                        NtfsReleaseFcbEx(v5, *((_QWORD *)P + 23), 0);
                      if ( (v216 & 0x1000) != 0 )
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
                  if ( _bittest((const signed __int32 *)v202 + 50, 9u) )
                    v202 = (char *)P;
                  v204 = *((_DWORD *)v202 + 50);
                  if ( (v204 & 0x20000) != 0 )
                  {
                    v205 = *((_QWORD *)v202 + 4);
                    v206 = *((_QWORD *)v202 + 58);
                    if ( v206 < v205 )
                    {
                      if ( (v204 & 0x200) == 0 )
                      {
LABEL_990:
                        v207 = *((_QWORD *)v202 + 4);
LABEL_991:
                        *((_QWORD *)v202 + 58) = v207;
                        v202 = (char *)P;
                        goto LABEL_992;
                      }
LABEL_989:
                      v202 = (char *)P;
                      goto LABEL_990;
                    }
                    if ( *((_QWORD *)v202 + 5) > v205 )
                    {
                      if ( !*(_QWORD *)(*((_QWORD *)v202 + 36) + 16LL) || v205 == 0x7FFFFFFFFFFFFFFFLL )
                      {
                        if ( (v204 & 0x200) == 0 || v206 == v205 )
                          goto LABEL_990;
                        goto LABEL_989;
                      }
                      if ( (__int64)((v205 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v206 )
                      {
                        if ( (v204 & 0x200) != 0 )
                          v202 = (char *)P;
                        v207 = (*((_QWORD *)v202 + 4) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                        goto LABEL_991;
                      }
                    }
                  }
LABEL_992:
                  *((_QWORD *)v202 + 5) = *((_QWORD *)v202 + 4);
                  v202 = (char *)P;
                  goto LABEL_993;
                }
                IoAtEof = -1073741822;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_443;
                v82 = 2494687;
                goto LABEL_442;
              }
              goto LABEL_867;
            }
            if ( (*((_BYTE *)P + 4) & 0x20) != 0 )
            {
              v150 = *((_QWORD *)P + 66);
              if ( v150 )
              {
                if ( (*(_DWORD *)(v150 + 24) & 0x800) != 0 )
                {
                  v151 = BytesToWrite[0];
                  if ( (v6 & 4) != 0 )
                  {
LABEL_790:
                    if ( IoAtEof < 0 )
                      goto LABEL_444;
                    if ( (v6 & 8) == 0 )
                      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TxfFlushUndoPriorToDiskWrite)(
                        v5,
                        FileObject,
                        (LARGE_INTEGER)FileOffset.QuadPart,
                        v151);
                    goto LABEL_793;
                  }
                  BYTE1(v231) = 0;
                  v152.QuadPart = 0LL;
                  v248.QuadPart = 0LL;
                  v153 = BytesToWrite[0];
                  v253 = BytesToWrite[0];
                  if ( (v216 & 0x400) != 0 )
                  {
                    v154 = *(_QWORD *)(v5 + 144);
                    if ( *(_BYTE *)(v154 + 32) == 4 )
                    {
                      v152.QuadPart = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v154 + 112) + 184LL) + 24LL)
                                    + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v154 + 112) + 184LL) + 8LL);
                      v248 = v152;
                    }
                  }
                  if ( v152.QuadPart < *((_QWORD *)P + 4) )
                    v152 = *(LARGE_INTEGER *)((char *)P + 32);
                  v248 = v152;
                  if ( BytesToWrite[0] + FileOffset.QuadPart > v152.QuadPart )
                  {
                    if ( FileOffset.QuadPart >= v152.QuadPart )
                    {
                      BYTE1(v231) = 1;
                      goto LABEL_790;
                    }
                    v153 = v152.QuadPart - FileOffset.QuadPart;
                    v253 = v152.QuadPart - FileOffset.QuadPart;
                  }
                  IoAtEof = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                              v5,
                              FileObject,
                              *(_QWORD *)v234,
                              (LARGE_INTEGER)FileOffset.QuadPart,
                              v153,
                              v4,
                              1,
                              0);
                  v219 = IoAtEof;
                }
              }
            }
            v151 = BytesToWrite[0];
            goto LABEL_790;
          }
        }
      }
      LODWORD(v124) = BytesToWrite[0];
      goto LABEL_652;
    }
    if ( !*((_BYTE *)P + 460) || *((_QWORD *)P + 35) )
    {
      if ( (*((_DWORD *)P + 50) & 0x10) == 0
        || (v103 = *((_QWORD *)P + 23), (v104 = *(_QWORD *)(v103 + 328)) != 0) && *(_QWORD *)(v104 + 24)
        || (*(_DWORD *)(v103 + 4) & 0x20020100) != 0x20000000 )
      {
        LOBYTE(v216) = v216 & 0xEF | (16 * (NtfsAcquirePagingResourceSharedStarveExclusive(v5, P, 0LL) & 1));
        if ( (v216 & 0x10) == 0 )
        {
LABEL_578:
          if ( (v216 & 0x10) == 0 )
          {
            LOBYTE(v216) = v216 & 0xBF;
            IoAtEof = -1073741740;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_443;
            v82 = 2493513;
            goto LABEL_442;
          }
          *(_QWORD *)(v5 + 16) |= 0x400000uLL;
          if ( (v216 & 0x40) != 0 && (!*((_BYTE *)P + 460) || *((_QWORD *)P + 35)) )
          {
            if ( (*((_DWORD *)P + 50) & 0x10) == 0
              || (v109 = *((_QWORD *)P + 23), (v110 = *(_QWORD *)(v109 + 328)) != 0) && *(_QWORD *)(v110 + 24)
              || (v111 = *(_DWORD *)(v109 + 4), (v111 & 0x20100) != 0)
              || (v111 & 0x20000000) == 0
              && ((v111 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v109)) )
            {
              ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*((_QWORD *)P + 23) + 112LL));
              LOBYTE(v216) = v216 & 0x3F | 0x80;
            }
          }
          goto LABEL_592;
        }
        v105 = P;
        if ( !*((_BYTE *)P + 460) || *((_QWORD *)P + 35) )
        {
          if ( (*((_DWORD *)P + 50) & 0x10) == 0 )
            goto LABEL_578;
          v105 = P;
          v106 = *((_QWORD *)P + 23);
          v107 = *(_QWORD *)(v106 + 328);
          if ( v107 )
          {
            if ( *(_QWORD *)(v107 + 24) )
              goto LABEL_578;
          }
          v108 = *(_DWORD *)(v106 + 4);
          if ( (v108 & 0x20100) != 0 )
            goto LABEL_578;
          if ( (v108 & 0x20000000) == 0 )
          {
            if ( (v108 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(*((_QWORD *)P + 23)) )
              goto LABEL_578;
            v105 = P;
          }
        }
        if ( *(_WORD *)v105 != 1794 )
          v105 = (PVOID)*((_QWORD *)v105 + 23);
        ExReleaseResourceLite(*((PERESOURCE *)v105 + 14));
      }
    }
    LOBYTE(v216) = v216 & 0xEF | (16 * (NtfsAcquirePagingResourceExclusive(v5, P, 0LL) & 1)) | 0x40;
    goto LABEL_578;
  }
  if ( (*(_DWORD *)(v230 + 4) & 2) == 0 && (*(_DWORD *)(v230 + 24) & 0x40000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_88;
    v24 = 2492587;
    goto LABEL_87;
  }
  if ( (*(_DWORD *)(v230 + 4) & 2) != 0 || (*(_BYTE *)(*(_QWORD *)v233 + 2LL) & 0x10) != 0 || FileOffset.QuadPart < 0 )
  {
    v50 = *(LARGE_INTEGER *)v222;
    goto LABEL_274;
  }
  v50 = *(LARGE_INTEGER *)v222;
  if ( FileOffset.QuadPart >= *((_QWORD *)P + 4) || *(__int64 *)v222 <= (unsigned int)(16 * *(_DWORD *)(v230 + 364)) )
  {
LABEL_274:
    v53 = v229;
    if ( (*(_DWORD *)(v229 + 4) & 0x100) != 0 )
      goto LABEL_283;
    if ( FileOffset.QuadPart < 0 || (v54 = *(LARGE_INTEGER *)((char *)P + 32), v54.QuadPart <= FileOffset.QuadPart) )
    {
      v56 = *(_QWORD *)(v5 + 208);
      if ( v56 && (*(_DWORD *)(v5 + 12) & 0x80000010) != 0 )
        *(_QWORD *)(v56 + 80) = 3LL;
      NtfsPreWriteReturn(v5, P, *(_QWORD *)v234, &v216);
      goto LABEL_121;
    }
    if ( v54.QuadPart >= v50.QuadPart )
LABEL_283:
      v55 = BytesToWrite[0];
    else
      v55 = v54.LowPart - FileOffset.LowPart;
    if ( (v216 & 0x10000) == 0 )
    {
      NtfsSetIoContextAsync(v5, (__int64)P, v55, v229, 0LL, 0);
      v53 = v229;
    }
    v57 = NtfsVolumeDasdIo(v5, (_DWORD)v4, (_DWORD)P, v53, FileOffset.QuadPart, v55);
    v58 = FileObject;
    if ( v57 >= 0 )
      NtfsUpdateFileTimestampsForModification(FileObject, v227, v229);
    if ( (v216 & 0x2000) != 0 && (v216 & 0x100) == 0 && v57 >= 0 )
      *((_QWORD *)v58 + 13) = FileOffset.QuadPart + *((_QWORD *)v4 + 7);
    NtfsPreWriteReturn(v5, P, *(_QWORD *)v234, &v216);
    if ( (v216 & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags
        && v57
        && v57 != 294
        && (unsigned int)(v57 - 298) > 1
        && (unsigned int)v57 < 0xFFFFFFED
        && v57 != -1073741802
        && (unsigned int)(v57 + 2147483643) > 1
        && v57 != -1073741807
        && v57 != 259
        && v57 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(v5, v57, 0x260932u);
      }
      NtfsExtendedCompleteRequestInternal(v5, (__int64)v4, v57, v4 != 0LL, v57 >= 0);
    }
    return (unsigned int)v57;
  }
  NtfsPreWriteReturn(v5, P, *(_QWORD *)v234, &v216);
  if ( (*(_DWORD *)(v5 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
  {
    v51 = *(_QWORD *)(v230 + 248);
    v52 = *(_WORD *)(v51 + 6);
    if ( v52 > 0x40u || (v52 & 1) != 0 )
      v52 = 0;
    McTemplateU0ppwwii_EtwWriteTransfer(
      (unsigned int)&NtfsLog_Context,
      (unsigned int)&write_c2239,
      (unsigned int)KeGetCurrentThread(),
      v230,
      *(_WORD *)(v230 + 7872) >> 1,
      *(_QWORD *)(v230 + 7880),
      v52 >> 1,
      v51 + 32,
      v50.QuadPart,
      16 * *(_BYTE *)(v230 + 364));
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(v5, 0xC0000022, 0x2608CBu);
  NtfsExtendedCompleteRequestInternal(v5, (__int64)v4, -1073741790, v4 != 0LL, 0);
  return 3221225506LL;
}
