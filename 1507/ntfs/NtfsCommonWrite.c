/*
 * XREFs of NtfsCommonWrite @ 0x1C0015A30
 * Callers:
 *     NtfsFspDispatch @ 0x1C0003E20 (NtfsFspDispatch.c)
 *     NtfsFsdWrite @ 0x1C00155C0 (NtfsFsdWrite.c)
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C00038CC (NtfsGetIoAtEof.c)
 *     NtfsAcquireResourceShared @ 0x1C0003DEC (NtfsAcquireResourceShared.c)
 *     NtfsFreeIoContext @ 0x1C0004AF8 (NtfsFreeIoContext.c)
 *     NtfsMapUserBuffer @ 0x1C0006C18 (NtfsMapUserBuffer.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPrePostIrpInternal @ 0x1C0007234 (NtfsPrePostIrpInternal.c)
 *     NtfsNonCachedIo @ 0x1C0009D00 (NtfsNonCachedIo.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0014504 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C0014B14 (NtfsAddAllocationForNonResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0014CD8 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsNonCachedUsaWrite @ 0x1C00151FC (NtfsNonCachedUsaWrite.c)
 *     NtfsPostWriteProcessing @ 0x1C0015390 (NtfsPostWriteProcessing.c)
 *     NtfsEnforceReservation @ 0x1C0019DC8 (NtfsEnforceReservation.c)
 *     NtfsReserveClusters @ 0x1C001A478 (NtfsReserveClusters.c)
 *     NtfsLockFsRtlHeader @ 0x1C001ADB0 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001ADE0 (NtfsUnlockFsRtlHeader.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C001DF00 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsResidentWrite @ 0x1C001F028 (NtfsResidentWrite.c)
 *     NtfsSetIoContextAsync @ 0x1C00200F8 (NtfsSetIoContextAsync.c)
 *     NtfsCacheCoherencyFlush @ 0x1C002059C (NtfsCacheCoherencyFlush.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memcmp @ 0x1C0025E40 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0034A5C (NtfsCleanupAlignedMdlContext.c)
 *     NtfsVolumeDasdIo @ 0x1C0037338 (NtfsVolumeDasdIo.c)
 *     NtfsHeatLogIo @ 0x1C003B910 (NtfsHeatLogIo.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     TxfCurrentWritableVersion @ 0x1C0040788 (TxfCurrentWritableVersion.c)
 *     TxfLogPriorToWrite @ 0x1C00461E0 (TxfLogPriorToWrite.c)
 *     NtfsPreWriteReturn @ 0x1C004A918 (NtfsPreWriteReturn.c)
 *     TxfIsFileObjectWritable @ 0x1C004A944 (TxfIsFileObjectWritable.c)
 *     WPP_SF_xxP @ 0x1C004A9A4 (WPP_SF_xxP.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C009CA78 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00BF4E0 (NtfsUpdateBackingFileObject.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CF610 (NtfsCommitCurrentTransaction.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D1F10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00D82C0 (NtfsReleaseSharedResources.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E5508 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00F2D2C (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsZeroData @ 0x1C00FEBE8 (NtfsZeroData.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     TxfDereferenceTxfVscb @ 0x1C01AF668 (TxfDereferenceTxfVscb.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C01C3E2C (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C01D60DC (TxfSetupTransactionContextFromFcb.c)
 */

__int64 __fastcall NtfsCommonWrite(char *a1, _QWORD *a2)
{
  _QWORD *v2; // r13
  char *v3; // rsi
  int v4; // ebx
  PFILE_OBJECT v5; // r12
  char *v6; // rdi
  __int64 v7; // r9
  __int64 v8; // rcx
  int v9; // edx
  int v10; // r11d
  _DWORD *v11; // rcx
  int v12; // r8d
  int v13; // ebx
  unsigned int v14; // ebx
  int v16; // eax
  char v17; // r14
  char v18; // r15
  char v19; // r15
  unsigned __int8 v20; // r14
  bool v21; // al
  char v22; // r15
  unsigned int *v23; // r8
  _DWORD *v24; // r10
  LARGE_INTEGER *v25; // r9
  LARGE_INTEGER v26; // rdx
  __int64 LowPart; // rcx
  __int64 v28; // rax
  int v29; // eax
  int v30; // ebx
  bool v31; // sf
  __int64 v32; // r8
  __int64 v33; // rax
  __int64 v34; // rax
  int v35; // eax
  PVOID v36; // rdi
  __int64 v37; // rcx
  char v38; // bl
  BOOLEAN v39; // bl
  ULONG v40; // eax
  __int64 v41; // rcx
  char v42; // dl
  unsigned int *v43; // r8
  int v44; // ecx
  _QWORD *v45; // rcx
  ULONG CurrentProcessorNumber; // eax
  unsigned __int64 v47; // rax
  PSLIST_ENTRY v48; // rax
  __int64 v49; // rcx
  _DWORD *v50; // rcx
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v52; // rdx
  PVOID v53; // rbx
  __int64 v54; // rax
  __int64 v55; // r8
  int v56; // eax
  LONGLONG v57; // rcx
  char v58; // al
  __int64 v59; // rdx
  __int64 *v60; // r9
  __int64 v61; // rcx
  char v62; // cl
  char v63; // cl
  char v64; // cl
  char v65; // cl
  char v66; // r8
  int v67; // edx
  __int64 v68; // rcx
  __int64 v69; // rax
  PERESOURCE *v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rax
  int v73; // eax
  BOOLEAN v74; // al
  _WORD *v75; // r9
  char v76; // al
  int *v77; // r11
  __int64 v78; // rbx
  char v79; // r8
  __int64 v80; // rcx
  __int64 v81; // rax
  int v82; // ecx
  int v83; // eax
  signed int v84; // r12d
  unsigned int *v85; // r12
  char *v86; // r15
  volatile signed __int32 *v87; // r14
  __int64 v88; // r13
  char v89; // al
  __int64 v90; // rcx
  unsigned int v91; // r8d
  unsigned int v92; // eax
  PFILE_OBJECT v93; // rcx
  int v94; // eax
  __int64 *v95; // r12
  unsigned int *v96; // r13
  __int64 v97; // rcx
  __int64 v98; // rax
  __int64 v99; // rcx
  __int64 v100; // rax
  int v101; // eax
  int v102; // eax
  signed int v103; // r12d
  _BYTE *v104; // rdx
  int *v106; // rsi
  __int64 v107; // rdx
  int v108; // eax
  char v109; // r14
  LARGE_INTEGER v110; // r8
  int v111; // eax
  char *v112; // rsi
  char v113; // al
  __int64 v114; // r9
  __int64 v115; // r14
  __int64 QuadPart; // rcx
  LARGE_INTEGER v117; // rdx
  LARGE_INTEGER *v118; // rsi
  __int64 v119; // r14
  __int64 v120; // rdx
  LARGE_INTEGER v121; // rax
  __int64 v122; // rcx
  char v123; // r14
  struct _ERESOURCE *v124; // rcx
  char v125; // r14
  struct _ERESOURCE *v126; // rcx
  _DWORD *v127; // rcx
  char **v128; // rax
  char *v129; // rax
  NTSTATUS v130; // eax
  __int64 v131; // rax
  __int64 v132; // rcx
  char v133; // al
  FILE_LOCK *v134; // rcx
  __int64 v135; // r8
  ULONG v136; // r12d
  _QWORD *v137; // rdx
  char v138; // cl
  char v139; // r14
  PFILE_OBJECT v140; // r12
  _QWORD *v141; // rdx
  __int64 v142; // rax
  ULONG v143; // edx
  LONGLONG v144; // r10
  __int64 v145; // rax
  char v146; // cl
  char v147; // r14
  char v148; // al
  int v149; // edx
  ULONG v150; // ebx
  int v151; // eax
  LONGLONG *v152; // rdx
  LARGE_INTEGER *p_FileOffset; // rcx
  int v154; // eax
  bool v155; // al
  __int64 v156; // rdx
  _BOOL8 v157; // r9
  __int64 v158; // r8
  __int64 v159; // r12
  __int64 v160; // rbx
  __int64 v161; // r8
  int v162; // r12d
  NTSTATUS v163; // ebx
  NTSTATUS v164; // eax
  PFILE_OBJECT v165; // r12
  struct _CC_FILE_SIZES *v166; // rdx
  char v167; // cl
  __int64 v168; // rax
  int v169; // edx
  __int64 v170; // rax
  _QWORD *v171; // rcx
  __int128 v172; // xmm2
  _FILE_OBJECT *v173; // rcx
  __int64 v174; // rdx
  struct _CC_FILE_SIZES *p_FileSizes; // rdx
  _QWORD *v176; // rdx
  PVOID v177; // rax
  int v178; // eax
  int v179; // eax
  char v180; // r14
  __int64 v181; // rcx
  int v182; // ecx
  __int64 v183; // r10
  PVOID v184; // rcx
  __int64 v185; // rdx
  ULONG v186; // edx
  __int64 v187; // rdx
  __int64 v188; // rcx
  int v189; // r12d
  __int64 v190; // rcx
  int v191; // eax
  signed __int64 v192; // rdx
  int *v193; // r14
  int v194; // edx
  int v195; // edx
  unsigned int v196; // eax
  _QWORD *v197; // rcx
  __int64 v198; // rax
  int v199; // ecx
  __int64 v200; // r8
  __int64 v201; // rsi
  __int64 v202; // r8
  unsigned int v203; // eax
  _QWORD *v204; // rcx
  int v205; // edi
  int v206; // ecx
  signed __int32 v207[8]; // [rsp+0h] [rbp-288h] BYREF
  ULONG BytesToWrite[2]; // [rsp+20h] [rbp-268h]
  BOOLEAN Retrying[8]; // [rsp+28h] [rbp-260h]
  char v210[8]; // [rsp+30h] [rbp-258h]
  char v211[8]; // [rsp+38h] [rbp-250h]
  int v212; // [rsp+40h] [rbp-248h]
  int v213; // [rsp+44h] [rbp-244h] BYREF
  char P[4]; // [rsp+48h] [rbp-240h] BYREF
  int P_4; // [rsp+4Ch] [rbp-23Ch]
  PVOID Context1; // [rsp+50h] [rbp-238h]
  int v217; // [rsp+58h] [rbp-230h]
  ULONG Length; // [rsp+5Ch] [rbp-22Ch]
  int v219; // [rsp+60h] [rbp-228h]
  PVOID Context2; // [rsp+68h] [rbp-220h]
  int v221; // [rsp+70h] [rbp-218h]
  int v222[2]; // [rsp+78h] [rbp-210h]
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-208h] BYREF
  ULONG v224; // [rsp+88h] [rbp-200h]
  PFILE_OBJECT NewFileObject; // [rsp+90h] [rbp-1F8h]
  int v226[2]; // [rsp+98h] [rbp-1F0h]
  char v227; // [rsp+A0h] [rbp-1E8h]
  char v228; // [rsp+A1h] [rbp-1E7h]
  int v229[2]; // [rsp+A8h] [rbp-1E0h]
  int v230[2]; // [rsp+B0h] [rbp-1D8h]
  ULONG v231[2]; // [rsp+B8h] [rbp-1D0h]
  PFILE_OBJECT FileObject; // [rsp+C0h] [rbp-1C8h]
  __int64 v233; // [rsp+C8h] [rbp-1C0h]
  int v234[2]; // [rsp+D0h] [rbp-1B8h]
  __int64 v235; // [rsp+D8h] [rbp-1B0h]
  char v236; // [rsp+E0h] [rbp-1A8h]
  int v237; // [rsp+E4h] [rbp-1A4h]
  __int64 v238; // [rsp+E8h] [rbp-1A0h]
  __int64 v239; // [rsp+F0h] [rbp-198h]
  unsigned int v240; // [rsp+F8h] [rbp-190h]
  DWORD v241; // [rsp+FCh] [rbp-18Ch]
  int v242; // [rsp+100h] [rbp-188h]
  __int64 v243; // [rsp+108h] [rbp-180h]
  int v244[2]; // [rsp+110h] [rbp-178h]
  _BYTE *v245; // [rsp+118h] [rbp-170h]
  __int64 v246; // [rsp+120h] [rbp-168h]
  int v247; // [rsp+12Ch] [rbp-15Ch]
  size_t Size; // [rsp+130h] [rbp-158h]
  _DWORD *v249; // [rsp+138h] [rbp-150h]
  LONGLONG *v250; // [rsp+140h] [rbp-148h]
  unsigned int v251; // [rsp+148h] [rbp-140h]
  LARGE_INTEGER v252; // [rsp+150h] [rbp-138h]
  _QWORD *v253; // [rsp+158h] [rbp-130h]
  __int64 v254; // [rsp+160h] [rbp-128h]
  _WORD *v255; // [rsp+168h] [rbp-120h]
  __int64 v256; // [rsp+170h] [rbp-118h]
  PFILE_OBJECT v257; // [rsp+178h] [rbp-110h]
  LONGLONG v258; // [rsp+180h] [rbp-108h]
  PFILE_OBJECT v259; // [rsp+188h] [rbp-100h]
  PVOID v260; // [rsp+190h] [rbp-F8h]
  __int64 v261; // [rsp+198h] [rbp-F0h]
  _SLIST_ENTRY *v262; // [rsp+1A0h] [rbp-E8h]
  LARGE_INTEGER *v263; // [rsp+1B0h] [rbp-D8h]
  BOOL v264; // [rsp+1B8h] [rbp-D0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+1C0h] [rbp-C8h] BYREF
  int v266; // [rsp+1D0h] [rbp-B8h] BYREF
  __int64 v267; // [rsp+1D8h] [rbp-B0h]
  __int64 v268; // [rsp+1E0h] [rbp-A8h]
  __int64 v269; // [rsp+1E8h] [rbp-A0h]
  __int64 v270; // [rsp+1F0h] [rbp-98h]
  __int64 v271; // [rsp+1F8h] [rbp-90h]
  __int64 v272; // [rsp+200h] [rbp-88h]
  __int64 v273; // [rsp+208h] [rbp-80h]
  __int64 v274; // [rsp+210h] [rbp-78h]
  __int64 v275; // [rsp+218h] [rbp-70h]
  __int64 v276; // [rsp+220h] [rbp-68h]
  _CC_FILE_SIZES FileSizes; // [rsp+228h] [rbp-60h] BYREF
  __int128 v278; // [rsp+240h] [rbp-48h] BYREF
  LARGE_INTEGER ValidDataLength; // [rsp+250h] [rbp-38h]

  v2 = a2;
  v3 = a1;
  Context1 = a1;
  Context2 = a2;
  v266 = 0;
  v267 = 0LL;
  v268 = 0LL;
  v269 = 0LL;
  v270 = 0LL;
  v271 = 0LL;
  v272 = 0LL;
  v273 = 0LL;
  v274 = 0LL;
  v275 = 0LL;
  v241 = 0;
  v247 = 0;
  v240 = 0;
  P[0] = 0;
  LOBYTE(v219) = 0;
  *(_QWORD *)v244 = 0LL;
  LOBYTE(v221) = 0;
  v213 = 0;
  v4 = 0;
  v243 = a2[23];
  v254 = v243;
  v5 = *(PFILE_OBJECT *)(v243 + 48);
  NewFileObject = v5;
  FileObject = v5;
  v257 = v5;
  v6 = (char *)*((_QWORD *)v5 + 3);
  *(_QWORD *)v222 = v6;
  if ( !v6 )
    goto LABEL_989;
  v253 = v6 + 176;
  v7 = *((_QWORD *)v6 + 22);
  v261 = v7;
  v233 = v7;
  v8 = *((_QWORD *)v5 + 4);
  v239 = v8;
  *(_QWORD *)v234 = v6 + 168;
  v235 = *((_QWORD *)v6 + 21);
  v9 = *(_DWORD *)(v7 + 4);
  if ( (v9 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v9 & 2) == 0) )
  {
    NtfsRaiseStatusInternal((_DWORD)v3, -1073741202, 0, 0, 0LL);
    __debugbreak();
  }
  if ( !v239 )
  {
    v10 = 5;
    v237 = 5;
    goto LABEL_11;
  }
  v10 = *(unsigned __int8 *)(v239 + 88);
  v237 = v10;
  if ( ((v10 - 2) & 0xFFFFFFFC) != 0 || v10 == 3 )
  {
LABEL_989:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context1, 3221225488LL, 2491054LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context1, (__int64)Context2, -1073741808, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2491055LL);
    return 3221225488LL;
  }
LABEL_11:
  *(_QWORD *)v229 = v3 + 104;
  v11 = (_DWORD *)*((_QWORD *)v3 + 13);
  v12 = v11[4];
  if ( v12 < 0 && (*((_DWORD *)v6 + 46) & 0x2000) == 0 && v6 != *(char **)(v233 + 64) && (v11[99] & 0x80u) == 0 )
  {
    P_4 = v11[4];
    v13 = v12;
    if ( (v11[1] & 0x1000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context1, (unsigned int)v12, 2491077LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (__int64)Context2, v13, 1u, v13 >= 0);
      v14 = P_4;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)P_4, 2491078LL);
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v12, 2491086LL);
      if ( v13 == -1073741608 || v13 == -1073741432 || v13 == -1073741400 )
        P_4 = -1073741823;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context1, (unsigned int)P_4, 2491095LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (__int64)Context2, P_4, 1u, P_4 >= 0);
      v14 = P_4;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)P_4, 2491096LL);
        return (unsigned int)P_4;
      }
    }
    return v14;
  }
  if ( (v9 & 0xA000021) != 1 )
  {
    v2[7] = 0LL;
    v16 = *(_DWORD *)(v7 + 4);
    if ( (v16 & 0x20) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context1, 3221225865LL, 2491132LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (__int64)Context2, -1073741431, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 2491133LL);
      return 3221225865LL;
    }
    if ( (v16 & 0x8000000) != 0 || (v16 & 1) == 0 && v10 != 4 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context1, 3221226094LL, 2491144LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (__int64)Context2, -1073741202, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2491145LL);
      return 3221226094LL;
    }
    if ( (v16 & 0x2000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context1, 3221225634LL, 2491154LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (__int64)Context2, -1073741662, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2491155LL);
      return 3221225634LL;
    }
  }
  v238 = (__int64)(v6 + 496);
  if ( (*((_DWORD *)v6 + 124) & 0x1000000) != 0 )
  {
    v2[7] = 0LL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context1, 3221225480LL, 2491171LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context1, (__int64)Context2, -1073741816, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 2491172LL);
    return 3221225480LL;
  }
  *(_QWORD *)v226 = v3 + 8;
  v17 = v3[8];
  v18 = (v213 ^ (32 * ((v2[2] & 2) != 0))) & 0x20 ^ v213;
  v19 = (v18 ^ (2 * (v2[2] & 1))) & 2 ^ v18;
  v249 = (_DWORD *)((char *)v5 + 80);
  v20 = (((v17 & 1) << 6) ^ (8 * ((*((_BYTE *)v5 + 80) & 2) != 0))) & 8 ^ ((v17 & 1) << 6);
  BYTE1(v213) = v20;
  v21 = v3 == *((char **)v3 + 13) && *(_BYTE *)IoGetTopLevelIrp();
  v22 = (v19 ^ (8 * v21)) & 8 ^ v19;
  LOBYTE(v213) = v22;
  if ( v239 && (*(_DWORD *)(v239 + 4) & 0x2000) != 0 && (v22 & 0x20) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context1, 3221225485LL, 2491218LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context1, (__int64)Context2, -1073741811, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2491219LL);
    return 3221225485LL;
  }
  if ( (v20 & 0x40) != 0 || (v22 & 0x20) == 0 )
  {
    v24 = (_DWORD *)v238;
  }
  else
  {
    if ( **(char ***)v229 == v3 && *((_QWORD *)IoGetTopLevelIrp() + 3) == 3LL )
    {
      v23 = *(unsigned int **)v226;
      v24 = (_DWORD *)v238;
      if ( *((__int16 *)v6 + 222) < 0 )
      {
        v20 |= 0x40u;
        BYTE1(v213) = v20;
        **(_DWORD **)v226 |= 1u;
      }
      goto LABEL_82;
    }
    v24 = (_DWORD *)v238;
    if ( (*(_DWORD *)v238 & 8) != 0
      || *((__int16 *)v6 + 222) < 0
      || (v20 = BYTE1(v213),
          v22 = v213,
          v5 = FileObject,
          v6 = *(char **)v222,
          v3 = (char *)Context1,
          v2 = Context2,
          NewFileObject = FileObject,
          NtfsDebugForceSynchronous) )
    {
      v20 |= 0x40u;
      BYTE1(v213) = v20;
      v23 = *(unsigned int **)v226;
      **(_DWORD **)v226 |= 1u;
      goto LABEL_82;
    }
  }
  v23 = *(unsigned int **)v226;
LABEL_82:
  v25 = (LARGE_INTEGER *)v243;
  if ( (*v23 & 0x20000) != 0
    && *((_QWORD *)v6 + 4) < (signed __int64)(*(_QWORD *)(v243 + 24) + *(unsigned int *)(v243 + 8)) )
  {
    *v23 &= ~0x20000u;
    v25[3].QuadPart = -1LL;
  }
  v26 = v25[3];
  FileOffset = v26;
  LowPart = v25[1].LowPart;
  Length = LowPart;
  v224 = LowPart;
  v246 = LowPart;
  if ( 0x7FFFFFFFFFFFFFFFLL - v26.QuadPart < LowPart && v26.QuadPart >= 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context1, 3221225485LL, 2491303LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context1, (__int64)Context2, -1073741811, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2491304LL);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  *(_QWORD *)v230 = LowPart + v26.QuadPart;
  if ( !(_DWORD)LowPart )
  {
    v2[7] = 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context1, (__int64)Context2, 0, 1u, 1);
    return 0LL;
  }
  Size = (size_t)(v6 + 512);
  if ( !*((_QWORD *)v6 + 64) )
    goto LABEL_165;
  v231[0] = 0;
  P_4 = 0;
  if ( (*v24 & 0x200040) != 0 )
  {
    if ( (v22 & 0x20) == 0 )
    {
      LowPart = v239;
      if ( v239 )
      {
        v28 = *(_QWORD *)(v239 + 80);
        if ( v28 )
        {
          if ( (*(_DWORD *)(v28 + 4) & 2) == 0 )
          {
            v29 = TxfSetupTransactionContextFromCcb((_DWORD)v3, (_DWORD)v5, 1, 0, *(__int64 *)BytesToWrite);
            LowPart = 0LL;
            if ( v29 >= 0 )
              v29 = 0;
            P_4 = v29;
          }
        }
      }
    }
    NtfsPreWriteReturn(LowPart, v6, 0LL, &v213);
    v30 = P_4;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_106;
    v31 = P_4 < 0;
    if ( !P_4 )
    {
LABEL_107:
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (__int64)Context2, v30, 1u, !v31);
      return (unsigned int)v30;
    }
    v32 = 2491406LL;
    goto LABEL_105;
  }
  if ( *((_DWORD *)v6 + 60) != 128 )
    goto LABEL_165;
  LOBYTE(v212) = 0;
  if ( (v22 & 0x20) == 0 )
  {
    NtfsAcquireExclusiveScbEx((__int64)v3, (__int64)v6);
    v20 |= 2u;
    BYTE1(v213) = v20;
    v4 = 2;
    LowPart = v239;
    if ( v239 )
    {
      if ( *(_QWORD *)(v239 + 80) )
      {
        v231[0] = TxfSetupTransactionContextFromCcb((_DWORD)v3, (_DWORD)v5, 1, 0, *(__int64 *)BytesToWrite);
        P_4 = v231[0];
        if ( (v231[0] & 0x80000000) == 0 )
          v4 = 0;
      }
    }
    goto LABEL_142;
  }
  if ( !*((_QWORD *)v6 + 2)
    || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(**(_QWORD **)v234 + 104LL))
    || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(**(_QWORD **)v234 + 96LL) + 64LL)) )
  {
    goto LABEL_139;
  }
  if ( !v6[444] )
  {
    if ( (*((_DWORD *)v6 + 46) & 0x10) == 0
      || (LowPart = **(_QWORD **)v234, (v33 = *(_QWORD *)(**(_QWORD **)v234 + 296LL)) != 0) && *(_QWORD *)(v33 + 24)
      || (*(_DWORD *)(LowPart + 4) & 0x20020100) != 0x20000000 )
    {
      v22 ^= (v22 ^ ((unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(LowPart, v6, 0LL) << 6)) & 0x40;
      LOBYTE(v213) = v22;
      if ( (v22 & 0x40) == 0 )
      {
LABEL_134:
        LOBYTE(v213) = v22 & 0xEF;
        v2[7] = 0LL;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 2491522LL);
        NtfsPreWriteReturn(LowPart, *(_QWORD *)v222, 0LL, &v213);
        v36 = Context1;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context1, 3221225556LL, 2491525LL);
        NtfsExtendedCompleteRequestInternal((__int64)v36, (__int64)Context2, -1073741740, 1u, 0);
        return 3221225556LL;
      }
      if ( !v6[444] )
      {
        if ( (*((_DWORD *)v6 + 46) & 0x10) == 0 )
          goto LABEL_133;
        LowPart = **(_QWORD **)v234;
        v34 = *(_QWORD *)(**(_QWORD **)v234 + 296LL);
        if ( v34 )
        {
          if ( *(_QWORD *)(v34 + 24) )
            goto LABEL_133;
        }
        v35 = *(_DWORD *)(LowPart + 4);
        if ( (v35 & 0x20100) != 0
          || (v35 & 0x20000000) == 0 && ((v35 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState()) )
        {
          goto LABEL_133;
        }
      }
      NtfsReleasePagingResourcePriv(LowPart, (__int64)v6);
    }
  }
  v22 = (v22 ^ (NtfsAcquirePagingResourceExclusive(LowPart, (__int64)v6, 0) << 6)) & 0x40 ^ v22 | 0x10;
  LOBYTE(v213) = v22;
LABEL_133:
  if ( (v22 & 0x40) == 0 )
    goto LABEL_134;
LABEL_139:
  if ( *((_QWORD *)v5 + 5) == *((_QWORD *)v6 + 34) + 16LL )
  {
    v4 = TxfSetupTransactionContextFromFcb(v3, v235, v6, v3 + 360);
  }
  else
  {
    v231[0] = 0;
    P_4 = 0;
    LOBYTE(v212) = 1;
  }
LABEL_142:
  if ( *((_DWORD *)v3 + 5) )
    NtfsCheckpointCurrentTransaction(v3);
  if ( (v22 & 0x20) == 0
    && !(_BYTE)v212
    && (*((_DWORD *)v3 + 99) & 0x80008) == 0
    && !(unsigned __int8)TxfIsFileObjectWritable(v5, v6, v239) )
  {
    v2[7] = 0LL;
    v231[0] = -1072103423;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2491573LL);
    P_4 = -1072103423;
    LOBYTE(v212) = 1;
    v20 = BYTE1(v213);
    v22 = v213;
    v5 = FileObject;
    NewFileObject = FileObject;
    v6 = *(char **)v222;
    Length = v224;
    v3 = (char *)Context1;
    v2 = Context2;
  }
  if ( (v20 & 2) != 0 )
  {
    NtfsReleaseExclusiveFcbList((__int64)v3);
    v20 &= ~2u;
    BYTE1(v213) = v20;
  }
  if ( (v231[0] & 0x80000000) != 0 || (_BYTE)v212 )
  {
    NtfsPreWriteReturn(LowPart, v6, 0LL, &v213);
    v30 = P_4;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_106;
    v31 = P_4 < 0;
    if ( !P_4 )
      goto LABEL_107;
    v32 = 2491588LL;
LABEL_105:
    NtfsStatusTraceAndDebugInternal(Context1, (unsigned int)v30, v32);
LABEL_106:
    v31 = v30 < 0;
    goto LABEL_107;
  }
  if ( v4 && ((v4 & 4) == 0 || (v4 & 8) != 0) )
  {
    if ( (v4 & 1) != 0 )
    {
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (__int64)Context2, 0, 1u, 1);
      NtfsPreWriteReturn(v37, *(_QWORD *)v222, 0LL, &v213);
      return 0LL;
    }
  }
  else
  {
    LOBYTE(v23) = 1;
    *(_QWORD *)v244 = TxfCurrentWritableVersion(*(_QWORD *)Size, 0LL, v23);
    v20 |= 0x10u;
    BYTE1(v213) = v20;
  }
  v23 = *(unsigned int **)v226;
  LODWORD(LowPart) = Length;
LABEL_165:
  v245 = v6 + 444;
  if ( v6[444] || (v20 & 0x10) != 0 )
  {
    v20 |= 0x40u;
    BYTE1(v213) = v20;
    *v23 |= 1u;
  }
  LOBYTE(v212) = (v20 & 0x10) != 0;
  if ( (v20 & 0x10) != 0 && (*((_DWORD *)v3 + 1) & 8) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)v234 + 296LL) + 24LL) + 312LL));
    v20 = BYTE1(v213);
    v22 = v213;
    v5 = FileObject;
    NewFileObject = FileObject;
    v6 = *(char **)v222;
    LODWORD(LowPart) = v224;
    Length = v224;
    v3 = (char *)Context1;
    v2 = Context2;
  }
  LOBYTE(v217) = (v22 & 2) != 0;
  if ( (v22 & 2) == 0 && (*v23 & 8) == 0 && !CcCanIWrite(v5, LowPart, (*v23 & 0x41) == 1, (v3[4] & 8) != 0) )
  {
    v38 = (unsigned __int8)v3[4] >> 3;
    NtfsPrePostIrpInternal((__int64)v3, (__int64)v2, 1, 0, 1);
    *((_DWORD *)v3 + 1) |= 8u;
    v39 = v38 & 1;
    if ( !v39 && *(_QWORD *)(v233 + 8408) )
      *((LARGE_INTEGER *)v3 + 56) = KeQueryPerformanceCounter(0LL);
    if ( (_BYTE)v212 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)v234 + 296LL) + 24LL)
                                                      + 312LL));
      v5 = FileObject;
      v6 = *(char **)v222;
      v40 = v224;
      v3 = (char *)Context1;
      v2 = Context2;
    }
    else
    {
      v40 = Length;
    }
    CcDeferWrite(v5, NtfsAddToWorkque, v3, v2, v40, v39);
    NtfsPreWriteReturn(v41, v6, *(_QWORD *)v244, &v213);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 259LL, 2491771LL);
    return 259LL;
  }
  v42 = (v22 & 0x20) != 0;
  LOBYTE(v212) = v42;
  v43 = *(unsigned int **)v226;
  v44 = **(_DWORD **)v226 & 1;
  v231[0] = v44;
  if ( (**(_DWORD **)v226 & 0x80000010) != 0 )
  {
    v45 = (_QWORD *)(*((_QWORD *)v3 + 21) + 32LL);
    if ( *v45 )
    {
      NtfsCleanupAlignedMdlContext(v45);
      v42 = v212;
      v43 = *(unsigned int **)v226;
    }
    v44 = v231[0];
  }
  if ( !*((_QWORD *)v3 + 21) || (*v43 & 0x10) == 0 )
  {
    if ( v44 && v42 )
    {
      *((_QWORD *)v3 + 21) = &v266;
      *v43 = *v43 & 0x7FFFFFEF | 0x80000000;
    }
    else
    {
      *(_QWORD *)v231 = NtfsIoContextLookasideList;
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      if ( CurrentProcessorNumber >= NtfsNumberProcessors )
        CurrentProcessorNumber %= (unsigned int)NtfsNumberProcessors;
      v262 = (_SLIST_ENTRY *)CurrentProcessorNumber;
      v47 = *(_QWORD *)v231 + ((unsigned __int64)CurrentProcessorNumber << 7);
      *(_QWORD *)v231 = v47;
      ++*(_DWORD *)(v47 + 20);
      v48 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v47);
      if ( v48
        || (v49 = *(_QWORD *)v231,
            ++*(_DWORD *)(*(_QWORD *)v231 + 24LL),
            (v48 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v49 + 48))(
                                   *(unsigned int *)(v49 + 36),
                                   *(unsigned int *)(v49 + 44),
                                   *(unsigned int *)(v49 + 40))) != 0LL) )
      {
        v48->Next = v262;
        v48 = (PSLIST_ENTRY)((char *)v48 + 8);
      }
      *((_QWORD *)v3 + 21) = v48;
      **(_DWORD **)v226 = **(_DWORD **)v226 & 0x7FFFFFEF | 0x10;
    }
  }
  memset(*((void **)v3 + 21), 0, 0x50uLL);
  if ( (**(_DWORD **)v226 & 0x10) != 0 )
    **((_DWORD **)v3 + 21) |= 1u;
  if ( (_BYTE)v212 )
    **((_DWORD **)v3 + 21) |= 2u;
  KeInitializeEvent((PRKEVENT)(*((_QWORD *)v3 + 21) + 8LL), NotificationEvent, 0);
  if ( *(_QWORD *)(v233 + 8408) )
  {
    if ( (*((_DWORD *)v3 + 1) & 8) == 0
      || (PerformanceCounter = *(LARGE_INTEGER *)(v3 + 448), PerformanceCounter.QuadPart <= 0) )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
    }
    *(LARGE_INTEGER *)(*((_QWORD *)v3 + 21) + 72LL) = PerformanceCounter;
    v231[0] = 0;
    HIBYTE(v231[0]) = ((((v20 & 0x40) != 0) ^ (2 * ((**(_BYTE **)v226 & 8) != 0))) & 2 ^ ((v20 & 0x40) != 0)) & 0xF3 | ((unsigned __int8)v22 >> 2) & 8 | (4 * ((v22 & 0x22) == 0));
    v50 = (_DWORD *)*((_QWORD *)v3 + 21);
    *v50 |= v231[0];
  }
  if ( v237 == 4 )
  {
    if ( (*(_DWORD *)(v261 + 4) & 2) != 0 || (v50 = (_DWORD *)v243, (*(_BYTE *)(v243 + 2) & 0x10) != 0) )
    {
      v52 = FileOffset;
    }
    else
    {
      v52 = FileOffset;
      if ( FileOffset.QuadPart >= 0
        && FileOffset.QuadPart < *((_QWORD *)v6 + 4)
        && *(__int64 *)v230 > (unsigned int)(16 * *(_DWORD *)(v233 + 348)) )
      {
        NtfsPreWriteReturn(v243, v6, *(_QWORD *)v244, &v213);
        v53 = Context1;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context1, 3221225506LL, 2491850LL);
        NtfsExtendedCompleteRequestInternal((__int64)v53, (__int64)Context2, -1073741790, 1u, 0);
        return 3221225506LL;
      }
    }
    if ( (*(_DWORD *)(v239 + 4) & 0x100) != 0 )
      goto LABEL_223;
    if ( v52.QuadPart < 0 || (v54 = *((_QWORD *)v6 + 4), v54 <= v52.QuadPart) )
    {
      NtfsPreWriteReturn(v50, v6, *(_QWORD *)v244, &v213);
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (__int64)Context2, 0, 1u, 1);
      return 0LL;
    }
    if ( v54 >= *(__int64 *)v230 )
LABEL_223:
      v55 = Length;
    else
      v55 = (unsigned int)(v54 - v52.LowPart);
    if ( (v20 & 0x40) == 0 )
      NtfsSetIoContextAsync(v3, 0LL, v55, 0LL);
    *v249 |= 0x1000u;
    v56 = NtfsVolumeDasdIo((_DWORD)v3, (_DWORD)v2, (_DWORD)v6, v239, FileOffset.QuadPart, v55);
    v14 = v56;
    P_4 = v56;
    if ( (v20 & 8) != 0 && !(_BYTE)v212 && v56 >= 0 )
    {
      v57 = FileOffset.QuadPart + v2[7];
      *((_QWORD *)v5 + 13) = v57;
    }
    NtfsPreWriteReturn(v57, v6, *(_QWORD *)v244, &v213);
    if ( (v20 & 0x40) == 0 )
      return v14;
    v30 = P_4;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_106;
    v31 = P_4 < 0;
    if ( !P_4 )
      goto LABEL_107;
    v32 = 2491935LL;
    goto LABEL_105;
  }
  v58 = v212;
  if ( !(_BYTE)v212 )
  {
    v60 = *(__int64 **)v229;
    goto LABEL_301;
  }
  if ( (*(_DWORD *)v238 & 1) != 0 )
  {
    FileOffset.QuadPart += *(_QWORD *)(v233 + 1960);
    *(_QWORD *)v230 = FileOffset.QuadPart + *(unsigned int *)(v243 + 8);
  }
  v59 = *(_QWORD *)(v233 + 816) + 576LL * (KeGetCurrentProcessorNumberEx(0LL) % NtfsNumberProcessors);
  if ( (*(_DWORD *)(v235 + 4) & 0x100) == 0 )
  {
    v60 = *(__int64 **)v229;
    if ( *((_DWORD *)v6 + 60) == 128 )
    {
      ++*(_QWORD *)(v59 + 32);
      *(_QWORD *)(v59 + 40) += v246;
    }
    else
    {
      ++*(_QWORD *)(v59 + 400);
      *(_QWORD *)(v59 + 408) += v246;
    }
    goto LABEL_300;
  }
  v61 = v246;
  if ( v6 == *(char **)(v233 + 64) )
  {
    ++*(_QWORD *)(v59 + 432);
    *(_QWORD *)(v59 + 440) += v61;
  }
  else
  {
    ++*(_QWORD *)(v59 + 80);
    *(_QWORD *)(v59 + 88) += v61;
  }
  if ( v6 == *(char **)(v233 + 48) )
  {
    ++*(_QWORD *)(v59 + 128);
    *(_QWORD *)(v59 + 136) += v61;
    v60 = *(__int64 **)v229;
    if ( v3 == **(char ***)v229 )
    {
      ++*(_DWORD *)(v59 + 164);
LABEL_300:
      v58 = v212;
      goto LABEL_301;
    }
    if ( *(_QWORD *)(**(_QWORD **)v229 + 160LL) )
    {
      ++*(_DWORD *)(v59 + 160);
      goto LABEL_300;
    }
    ++*(_DWORD *)(v59 + 168);
    v62 = *(_BYTE *)(*v60 + 24);
    switch ( v62 )
    {
      case 0:
        ++*(_DWORD *)(v59 + 148);
        goto LABEL_300;
      case 4:
        ++*(_DWORD *)(v59 + 144);
        goto LABEL_300;
      case 6:
        ++*(_DWORD *)(v59 + 152);
        goto LABEL_300;
    }
    v58 = v212;
    if ( v62 == 9 )
      ++*(_DWORD *)(v59 + 156);
  }
  else
  {
    if ( v6 != *(char **)(v233 + 56) )
    {
      if ( v6 == *(char **)(v233 + 32) )
      {
        ++*(_QWORD *)(v59 + 240);
        *(_QWORD *)(v59 + 248) += v61;
      }
      else
      {
        if ( v6 == *(char **)(v233 + 72) )
        {
          ++*(_QWORD *)(v59 + 272);
          *(_QWORD *)(v59 + 280) += v61;
          v60 = *(__int64 **)v229;
          if ( v3 == **(char ***)v229 )
          {
            ++*(_DWORD *)(v59 + 292);
            goto LABEL_300;
          }
          if ( *(_QWORD *)(**(_QWORD **)v229 + 160LL) )
          {
            ++*(_DWORD *)(v59 + 288);
            goto LABEL_300;
          }
          ++*(_DWORD *)(v59 + 296);
          v64 = *(_BYTE *)(*v60 + 24);
          switch ( v64 )
          {
            case 0:
              ++*(_DWORD *)(v59 + 304);
              goto LABEL_300;
            case 4:
              ++*(_DWORD *)(v59 + 300);
              goto LABEL_300;
            case 6:
              ++*(_DWORD *)(v59 + 308);
              goto LABEL_300;
          }
          v58 = v212;
          if ( v64 == 9 )
            ++*(_DWORD *)(v59 + 312);
          goto LABEL_301;
        }
        if ( v6 == *(char **)(v233 + 192) )
        {
          ++*(_QWORD *)(v59 + 336);
          *(_QWORD *)(v59 + 344) += v61;
          v60 = *(__int64 **)v229;
          if ( v3 == **(char ***)v229 )
          {
            ++*(_DWORD *)(v59 + 356);
            goto LABEL_300;
          }
          if ( *(_QWORD *)(**(_QWORD **)v229 + 160LL) )
          {
            ++*(_DWORD *)(v59 + 352);
            goto LABEL_300;
          }
          ++*(_DWORD *)(v59 + 360);
          v65 = *(_BYTE *)(*v60 + 24);
          switch ( v65 )
          {
            case 0:
              ++*(_DWORD *)(v59 + 368);
              goto LABEL_300;
            case 4:
              ++*(_DWORD *)(v59 + 364);
              goto LABEL_300;
            case 6:
              ++*(_DWORD *)(v59 + 372);
              goto LABEL_300;
          }
          v58 = v212;
          if ( v65 == 9 )
            ++*(_DWORD *)(v59 + 376);
          goto LABEL_301;
        }
      }
      v60 = *(__int64 **)v229;
      goto LABEL_300;
    }
    ++*(_QWORD *)(v59 + 176);
    *(_QWORD *)(v59 + 184) += v61;
    v60 = *(__int64 **)v229;
    if ( v3 == **(char ***)v229 )
    {
      ++*(_DWORD *)(v59 + 212);
      goto LABEL_300;
    }
    if ( *(_QWORD *)(**(_QWORD **)v229 + 160LL) )
    {
      ++*(_DWORD *)(v59 + 208);
      goto LABEL_300;
    }
    ++*(_DWORD *)(v59 + 216);
    v63 = *(_BYTE *)(*v60 + 24);
    switch ( v63 )
    {
      case 0:
        ++*(_DWORD *)(v59 + 196);
        goto LABEL_300;
      case 4:
        ++*(_DWORD *)(v59 + 192);
        goto LABEL_300;
      case 6:
        ++*(_DWORD *)(v59 + 200);
        goto LABEL_300;
    }
    v58 = v212;
    if ( v63 == 9 )
      ++*(_DWORD *)(v59 + 204);
  }
LABEL_301:
  v66 = v217;
  if ( !v58 && (_BYTE)v217 )
  {
    v67 = 0;
  }
  else
  {
    v67 = 0;
    *((_DWORD *)v6 + 52) = 0;
  }
  P_4 = 0;
  if ( v58 )
  {
    if ( v239 && (*(_DWORD *)(v239 + 8) & 0x2000) != 0 )
      *((_DWORD *)v3 + 58) = *(_DWORD *)(v239 + 100);
    if ( v3 == (char *)*v60 )
    {
      if ( *(_BYTE *)IoGetTopLevelIrp() )
      {
        v95 = *(__int64 **)v234;
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(**(_QWORD **)v234 + 96LL) + 64LL))
          || *((_QWORD *)v6 + 2) && ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(**(_QWORD **)v234 + 104LL)) )
        {
          *(_BYTE *)IoGetTopLevelIrp() = 0;
        }
        goto LABEL_487;
      }
      v60 = *(__int64 **)v229;
    }
    v95 = *(__int64 **)v234;
    if ( (*(_DWORD *)(*v60 + 8) & 8) != 0 )
    {
      if ( (*(_DWORD *)v238 & 0x20) == 0 )
      {
        v96 = *(unsigned int **)v226;
        **(_DWORD **)v226 |= 8u;
        *(_BYTE *)(*((_QWORD *)v3 + 21) + 3LL) |= 2u;
LABEL_488:
        if ( !*((_QWORD *)v6 + 2)
          || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*v95 + 104))
          || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v95 + 96) + 64LL)) )
        {
          goto LABEL_511;
        }
        if ( !*v245 )
        {
          if ( (*((_DWORD *)v6 + 46) & 0x10) == 0
            || (v97 = **(_QWORD **)v234, (v98 = *(_QWORD *)(**(_QWORD **)v234 + 296LL)) != 0) && *(_QWORD *)(v98 + 24)
            || (*(_DWORD *)(v97 + 4) & 0x20020100) != 0x20000000 )
          {
            v22 ^= (v22 ^ ((unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(v97, v6, 0LL) << 6)) & 0x40;
            LOBYTE(v213) = v22;
            if ( (v22 & 0x40) == 0 )
              goto LABEL_508;
            if ( !*v245 )
            {
              if ( (*((_DWORD *)v6 + 46) & 0x10) == 0 )
                goto LABEL_507;
              v99 = **(_QWORD **)v234;
              v100 = *(_QWORD *)(**(_QWORD **)v234 + 296LL);
              if ( v100 )
              {
                if ( *(_QWORD *)(v100 + 24) )
                  goto LABEL_507;
              }
              v101 = *(_DWORD *)(v99 + 4);
              if ( (v101 & 0x20100) != 0
                || (v101 & 0x20000000) == 0
                && ((v101 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState()) )
              {
                goto LABEL_507;
              }
            }
            NtfsReleasePagingResourcePriv(v99, (__int64)v6);
          }
        }
        v22 = (v22 ^ (NtfsAcquirePagingResourceExclusive(v97, (__int64)v6, 0) << 6)) & 0x40 ^ v22 | 0x10;
        LOBYTE(v213) = v22;
LABEL_507:
        if ( (v22 & 0x40) == 0 )
        {
LABEL_508:
          LOBYTE(v213) = v22 & 0xEF;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 2492648LL);
          goto LABEL_510;
        }
LABEL_511:
        v102 = *(_DWORD *)v238;
        if ( (*(_DWORD *)v238 & 0x40) != 0 )
        {
          LOBYTE(v4) = (_BYTE)Context1;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context1, 3221225763LL, 2492658LL);
          v102 = NtfsRaiseStatusInternal((_DWORD)Context1, -1073741533, 0, 0, 2492658LL);
        }
        if ( (v102 & 0x10000) != 0 )
          v103 = -1073741202;
        else
          v103 = (v102 & 0x1000000) != 0 ? 0xC0000008 : 0;
        P_4 = v103;
        if ( v103 < 0 )
        {
          LOBYTE(v4) = P_4;
          v6 = (char *)Context1;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context1, (unsigned int)P_4, 2492665LL);
          NtfsRaiseStatusInternal((_DWORD)Context1, P_4, 0, 0, 2492665LL);
        }
        v104 = v245;
        if ( *((_DWORD *)v6 + 60) == 128 && (unsigned __int8)*(_WORD *)v245 && (unsigned __int8)*(_WORD *)v245 != 1 )
        {
          LOBYTE(v4) = (_BYTE)Context1;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context1, 3221225659LL, 2492671LL);
          NtfsRaiseStatusInternal((_DWORD)Context1, -1073741637, 0, 0, 2492671LL);
        }
        if ( (v20 & 0x40) == 0 && *((_DWORD *)v6 + 109) && *v104 )
        {
          v20 |= 0x40u;
          BYTE1(v213) = v20;
          *v96 |= 1u;
          *(_BYTE *)(*((_QWORD *)v3 + 21) + 3LL) |= 1u;
        }
        if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
        {
          *v96 |= 0x800u;
          *v96 &= ~8u;
          *(_BYTE *)(*((_QWORD *)v3 + 21) + 3LL) &= ~2u;
          v106 = (int *)v238;
          if ( (*(_DWORD *)v238 & 0x100) != 0 )
            *v249 |= 0x8000u;
          else
            *v249 &= ~0x8000u;
        }
        else
        {
          v107 = *(_QWORD *)v229;
          v108 = *(_DWORD *)(**(_QWORD **)v229 + 4LL);
          if ( (v108 & 2) != 0 )
          {
            v109 = v20 | 1;
          }
          else
          {
            *(_DWORD *)(**(_QWORD **)v229 + 4LL) = v108 | 2;
            v109 = v20 | 4;
          }
          BYTE1(v213) = v109;
          v106 = (int *)v238;
          if ( (*(_DWORD *)(*(_QWORD *)v107 + 4LL) & 0x1000000) != 0 )
            LOBYTE(v213) = v22 | 4;
        }
        FsRtlAcquireHeaderMutex(v6 + 104);
        _InterlockedIncrement((volatile signed __int32 *)v6 + 36);
        v110 = FileOffset;
        if ( (v213 & 0x100) != 0 )
        {
          v112 = *(char **)v222;
        }
        else
        {
          v111 = *v106;
          v112 = *(char **)v222;
          if ( (v111 & 0x20) == 0 && v246 + FileOffset.QuadPart > *(_QWORD *)(*(_QWORD *)v222 + 40LL) )
          {
            v113 = (v213 & 8) != 0 || (v213 & 4) == 0 && Context1 != **(PVOID **)v229;
            P_4 = NtfsGetIoAtEof((__int64)Context1, *(__int64 *)v222, FileOffset.QuadPart, v246, v113, P);
            if ( P_4 < 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)v6 + 36);
              FsRtlReleaseHeaderMutex(v6 + 104);
              v22 = v213;
              if ( (v213 & 4) == 0 )
                goto LABEL_378;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221226051LL, 2492850LL);
              P_4 = -1073741245;
LABEL_377:
              v22 = v213;
LABEL_378:
              v20 = BYTE1(v213);
              v6 = *(char **)v222;
              v3 = (char *)Context1;
              v2 = Context2;
              goto LABEL_379;
            }
            v110 = FileOffset;
          }
          if ( (*v96 & 0x800) != 0 )
          {
            v114 = *((_QWORD *)v112 + 5);
            v115 = -*(_DWORD *)(v233 + 360) & (unsigned __int64)(v114 + *(_DWORD *)(v233 + 360) - 1);
            if ( (v112[4] & 0x20) != 0 && (*((_DWORD *)v112 + 46) & 0x40000) != 0 )
            {
              QuadPart = *(_QWORD *)v230;
              if ( *(__int64 *)v230 > v114
                && v110.QuadPart < *((_QWORD *)v112 + 4)
                && *(__int64 *)v230 > (__int64)((v114 + 4095) & 0xFFFFFFFFFFFFF000uLL) )
              {
                _InterlockedIncrement((volatile signed __int32 *)v6 + 36);
                FsRtlReleaseHeaderMutex(v6 + 104);
                if ( (_BYTE)NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 2492911LL);
                  P_4 = -1073741740;
                  goto LABEL_377;
                }
                goto LABEL_510;
              }
            }
            else
            {
              if ( v110.QuadPart >= v114 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (*((_DWORD *)Context1 + 3) & 0x100000) == 0 )
                {
                  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))WPP_SF_xxP)(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    11LL,
                    (LARGE_INTEGER)v110.QuadPart,
                    (LARGE_INTEGER)v110.QuadPart,
                    v114,
                    v112);
                }
                P[0] = 0;
                v78 = 0LL;
                *((_QWORD *)Context2 + 7) = 0LL;
                goto LABEL_573;
              }
              QuadPart = *(_QWORD *)v230;
              if ( *(__int64 *)v230 > v115 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (*((_DWORD *)Context1 + 3) & 0x100000) == 0 )
                {
                  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))WPP_SF_xxP)(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    12LL,
                    (LARGE_INTEGER)v110.QuadPart,
                    *(_QWORD *)v230,
                    v115,
                    v112);
                  v110 = FileOffset;
                }
                QuadPart = v115;
                *(_QWORD *)v230 = v115;
                v224 = v115 - v110.LowPart;
              }
            }
LABEL_584:
            v250 = (LONGLONG *)(v112 + 24);
            v117 = *(LARGE_INTEGER *)(v112 + 24);
            if ( QuadPart > v117.QuadPart )
            {
              if ( v110.QuadPart >= v117.QuadPart )
              {
                v78 = 0LL;
                *((_QWORD *)Context2 + 7) = 0LL;
                *(_QWORD *)v230 = *((_QWORD *)v112 + 3);
                P[0] = 0;
LABEL_573:
                _InterlockedIncrement((volatile signed __int32 *)v6 + 36);
                FsRtlReleaseHeaderMutex(v6 + 104);
LABEL_574:
                P_4 = 0;
                v20 = BYTE1(v213);
                v22 = v213;
                v6 = *(char **)v222;
                v3 = (char *)Context1;
                v2 = Context2;
                goto LABEL_904;
              }
              v224 = v117.LowPart - v110.LowPart;
              QuadPart = v117.QuadPart;
              *(LARGE_INTEGER *)v230 = v117;
            }
            v118 = (LARGE_INTEGER *)(v112 + 32);
            v250 = (LONGLONG *)v118;
            v119 = *(_QWORD *)v229;
            if ( (v213 & 0x100) != 0 )
            {
              v120 = **(_QWORD **)v229;
              if ( (*(_DWORD *)(**(_QWORD **)v229 + 4LL) & 2) != 0 )
              {
                if ( *(_QWORD *)(v120 + 184) )
                  v118 = *(LARGE_INTEGER **)(v120 + 184);
                v250 = (LONGLONG *)v118;
              }
            }
            v121 = *v118;
            if ( QuadPart > v118->QuadPart )
            {
              if ( v121.QuadPart > v110.QuadPart )
                v241 = v121.LowPart - v110.LowPart;
              LOBYTE(v213) = v213 | 0x80;
            }
            _InterlockedIncrement((volatile signed __int32 *)v6 + 36);
            FsRtlReleaseHeaderMutex(v6 + 104);
            v6 = *(char **)v222;
            if ( (*(_BYTE *)(*(_QWORD *)v222 + 4LL) & 0x20) != 0
              && (*(_DWORD *)(*(_QWORD *)v222 + 184LL) & 0x40000) != 0
              && (v93 = (PFILE_OBJECT)*(unsigned int *)(**(_QWORD **)v234 + 4LL), ((unsigned int)v93 & 0x20100) == 0) )
            {
              if ( *(_QWORD *)Size && (v4 & 2) == 0 || (v122 = *(_QWORD *)(v235 + 296)) == 0 || !*(_QWORD *)(v122 + 24) )
              {
                v2 = Context2;
                if ( (*(_DWORD *)(*(_QWORD *)v119 + 4LL) & 4) == 0
                  || !*((_QWORD *)Context2 + 1)
                  || !(unsigned int)MmMdlPagesAreZero() )
                {
                  Length = v224;
                  v3 = (char *)Context1;
                  NtfsPostUsnChangeWithOverrideOption((_DWORD)Context1, (_DWORD)v6, FileOffset.QuadPart, v224, 0LL);
                  v93 = FileObject;
                  NewFileObject = FileObject;
LABEL_613:
                  v22 = v213;
                  v20 = BYTE1(v213);
                  goto LABEL_614;
                }
                NewFileObject = FileObject;
                v93 = (PFILE_OBJECT)v224;
                Length = v224;
LABEL_612:
                v3 = (char *)Context1;
                goto LABEL_613;
              }
              NewFileObject = FileObject;
              v93 = (PFILE_OBJECT)v224;
              Length = v224;
            }
            else
            {
              NewFileObject = FileObject;
              Length = v224;
            }
            v2 = Context2;
            goto LABEL_612;
          }
        }
        QuadPart = *(_QWORD *)v230;
        goto LABEL_584;
      }
      if ( (dword_1C0070F70 & 0x200000) != 0 )
      {
        v96 = *(unsigned int **)v226;
        **(_DWORD **)v226 |= 8u;
        *(_BYTE *)(*((_QWORD *)v3 + 21) + 3LL) |= 2u;
        goto LABEL_488;
      }
    }
LABEL_487:
    v96 = *(unsigned int **)v226;
    goto LABEL_488;
  }
  if ( v239 )
    *((_DWORD *)v3 + 58) = *(_DWORD *)(v239 + 100);
  if ( (v22 & 0x40) != 0 )
    goto LABEL_365;
  v68 = (v20 & 0x40) != 0 || (v20 & 8) == 0 && v66 && IoGetIoPriorityHint((PIRP)v2) < IoPriorityNormal;
  LOBYTE(v68) = (_BYTE)v68 << 7;
  v20 = v20 & 0x7F | v68;
  BYTE1(v213) = v20;
  if ( (**(_DWORD **)v226 & 0x100) != 0 || *v245 )
    goto LABEL_357;
  v68 = (unsigned __int8)v217;
  if ( v237 != 5 )
  {
    if ( !(_BYTE)v217 )
      goto LABEL_323;
    if ( (v20 & 0x10) == 0 && **((_QWORD **)v5 + 5) )
      goto LABEL_357;
  }
  if ( (_BYTE)v217 && (v20 & 0x10) == 0 )
    goto LABEL_324;
LABEL_323:
  if ( !*(_QWORD *)(*((_QWORD *)v5 + 5) + 8LL) )
  {
LABEL_357:
    v74 = NtfsAcquirePagingResourceExclusive(v68, (__int64)v6, v20 >> 7);
LABEL_358:
    v22 = (v22 ^ (v74 << 6)) & 0x40 ^ v22 | 0x10;
    LOBYTE(v213) = v22;
    goto LABEL_359;
  }
LABEL_324:
  if ( (_BYTE)v217 && (v20 & 0x10) != 0 && !*((_QWORD *)v6 + 33) )
    goto LABEL_357;
  if ( (*((_DWORD *)v6 + 46) & 0x10) != 0 )
  {
    v68 = **(_QWORD **)v234;
    v69 = *(_QWORD *)(**(_QWORD **)v234 + 296LL);
    if ( (!v69 || !*(_QWORD *)(v69 + 24)) && (*(_DWORD *)(v68 + 4) & 0x20020100) == 0x20000000 )
      goto LABEL_357;
  }
  LOBYTE(v217) = v20 >> 7;
  v70 = 0LL;
  if ( *(_WORD *)v6 == 1794 )
  {
    v70 = (PERESOURCE *)v6;
  }
  else if ( *((_QWORD *)v6 + 2) )
  {
    v70 = **(PERESOURCE ***)v234;
  }
  v22 ^= (v22 ^ (ExAcquireResourceSharedLite(v70[13], v20 >> 7) << 6)) & 0x40;
  LOBYTE(v213) = v22;
  if ( *v245 || v237 != 5 && (v22 & 2) != 0 && (v20 & 0x10) == 0 && **((_QWORD **)v5 + 5) )
    goto LABEL_354;
  v71 = (unsigned __int8)v22;
  LOBYTE(v71) = (v22 & 2) != 0;
  if ( ((v22 & 2) == 0 || (v20 & 0x10) != 0) && !*(_QWORD *)(*((_QWORD *)v5 + 5) + 8LL) )
    goto LABEL_354;
  if ( (v22 & 2) != 0 && (v20 & 0x10) != 0 && !*((_QWORD *)v6 + 33) )
    goto LABEL_354;
  if ( (v22 & 0x40) == 0 )
  {
LABEL_360:
    v22 &= ~0x10u;
    LOBYTE(v213) = v22;
    LOBYTE(v4) = (_BYTE)Context1;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context1, 3221225688LL, 2492101LL);
    NtfsRaiseStatusInternal((_DWORD)Context1, -1073741608, 0, 0, 2492101LL);
    goto LABEL_365;
  }
  if ( (*((_DWORD *)v6 + 46) & 0x10) != 0 )
  {
    v71 = **(_QWORD **)v234;
    v72 = *(_QWORD *)(**(_QWORD **)v234 + 296LL);
    if ( !v72 || !*(_QWORD *)(v72 + 24) )
    {
      v73 = *(_DWORD *)(v71 + 4);
      if ( (v73 & 0x20100) == 0
        && ((v73 & 0x20000000) != 0 || (v73 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState()) )
      {
LABEL_354:
        if ( (v22 & 0x40) != 0 )
        {
          NtfsReleasePagingResourcePriv(v71, (__int64)v6);
          v22 &= ~0x40u;
          LOBYTE(v213) = v22;
        }
        v74 = NtfsAcquirePagingResourceExclusive(v71, (__int64)v6, v217);
        goto LABEL_358;
      }
    }
  }
LABEL_359:
  if ( (v22 & 0x40) == 0 )
    goto LABEL_360;
  v67 = 0;
LABEL_365:
  v75 = v245;
  if ( *((_DWORD *)v6 + 60) == 128 )
  {
    if ( !(unsigned __int8)*(_WORD *)v245 || (v76 = v67, (unsigned __int8)*(_WORD *)v245 == 1) )
      v76 = 1;
    if ( !v76 )
    {
      LOBYTE(v4) = (_BYTE)Context1;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context1, 3221225659LL, 2492108LL);
      NtfsRaiseStatusInternal((_DWORD)Context1, -1073741637, 0, 0, 2492108LL);
    }
  }
  v77 = (int *)v238;
  if ( (*(_DWORD *)v238 & 0x4000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 2492126LL);
    P_4 = -1073741431;
    goto LABEL_377;
  }
  v79 = (v22 & 2) != 0;
  LOBYTE(v217) = v79;
  if ( (v22 & 2) != 0 && (v20 & 0x10) == 0 )
  {
    v80 = **(_QWORD **)v229;
    if ( v3 != **(char ***)v229 && (*v75 & 0x4000) != 0 && *(_BYTE *)(v80 + 24) == 13 )
    {
      v81 = *(_QWORD *)(v80 + 72);
      if ( v81 )
      {
        v276 = *(_QWORD *)(v81 + 184);
        v82 = v247;
        if ( *(_DWORD *)(v276 + 24) == 590047 )
          v82 = 2;
        v247 = v82;
      }
    }
    if ( v237 != 5 && **((_QWORD **)v5 + 5) && !*(_BYTE *)v75 )
    {
      if ( *((_DWORD *)v6 + 50) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226549LL, 2492201LL);
        P_4 = -1073740747;
        goto LABEL_377;
      }
      P_4 = NtfsCacheCoherencyFlush((_DWORD)v3, v67, (_DWORD)v6, FileOffset.LowPart, v246, 1, *((_DWORD *)v6 + 51) == 0);
      if ( P_4 < 0 )
        goto LABEL_379;
      if ( *((_QWORD *)NewFileObject + 6) )
        CcUninitializeCacheMap(NewFileObject, 0LL, 0LL);
      v77 = (int *)v238;
      v79 = v217;
    }
  }
  if ( v239 && (*(_DWORD *)(v239 + 4) & 0x8000) != 0 )
  {
    LOBYTE(v4) = (_BYTE)Context1;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context1, 3221225768LL, 2492265LL);
    NtfsRaiseStatusInternal((_DWORD)Context1, -1073741528, 0, 0, 2492265LL);
  }
  v83 = *v77;
  if ( (*v77 & 0x40) != 0 )
  {
    LOBYTE(v4) = (_BYTE)Context1;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context1, 3221225763LL, 2492274LL);
    v83 = NtfsRaiseStatusInternal((_DWORD)Context1, -1073741533, 0, 0, 2492274LL);
  }
  if ( (v83 & 0x10000) != 0 )
    v84 = -1073741202;
  else
    v84 = (v83 & 0x1000000) != 0 ? 0xC0000008 : 0;
  P_4 = v84;
  if ( v84 < 0 )
  {
    LOBYTE(v4) = P_4;
    v6 = (char *)Context1;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context1, (unsigned int)P_4, 2492281LL);
    NtfsRaiseStatusInternal((_DWORD)Context1, P_4, 0, 0, 2492281LL);
  }
  if ( (*v245 || (v20 & 0x10) != 0) && v79 )
  {
    v22 &= ~2u;
    LOBYTE(v213) = v22;
    *(_BYTE *)(*((_QWORD *)v3 + 21) + 3LL) |= 4u;
    if ( !*((_QWORD *)v6 + 33) )
    {
      NtfsLockFsRtlHeader(v3, v6);
      NtfsCreateInternalAttributeStream(v3, v6, 0LL, 0LL, 0LL, 0LL);
      NtfsUnlockFsRtlHeader(v3, v6);
    }
    v85 = *(unsigned int **)v226;
    if ( (v20 & 0x10) != 0 )
    {
      *v249 &= ~0x10u;
      *v85 &= ~8u;
      *(_BYTE *)(*((_QWORD *)v3 + 21) + 3LL) &= ~2u;
    }
    else
    {
      NewFileObject = (PFILE_OBJECT)*((_QWORD *)v6 + 33);
      FileObject = NewFileObject;
      *((_DWORD *)NewFileObject + 20) |= 0x10u;
      *v85 |= 8u;
      *(_BYTE *)(*((_QWORD *)v3 + 21) + 3LL) |= 2u;
    }
  }
  else
  {
    v85 = *(unsigned int **)v226;
  }
  if ( FileOffset.QuadPart < 0 )
  {
    v86 = v6 + 104;
    FsRtlAcquireHeaderMutex(v6 + 104);
    v87 = (volatile signed __int32 *)(v6 + 144);
    _InterlockedIncrement((volatile signed __int32 *)v6 + 36);
    LOBYTE(v219) = 1;
    v6 = *(char **)v222;
    v3 = (char *)Context1;
    v88 = v246;
    do
      P_4 = NtfsGetIoAtEof((__int64)v3, (__int64)v6, *((_QWORD *)v6 + 4), v88, 1, P);
    while ( !P[0] );
    *v85 |= 0x20000u;
    *(_QWORD *)(v243 + 24) = *((_QWORD *)v6 + 4);
    FileOffset = *(LARGE_INTEGER *)(v6 + 32);
    *(_QWORD *)v230 = FileOffset.QuadPart + v88;
    if ( FileOffset.QuadPart + v88 < FileOffset.QuadPart )
    {
      _InterlockedIncrement(v87);
      FsRtlReleaseHeaderMutex(v86);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2492401LL);
      goto LABEL_431;
    }
    v20 = BYTE1(v213);
    v22 = v213;
    NewFileObject = FileObject;
    Length = v224;
    v2 = Context2;
  }
  if ( *(__int64 *)v230 > *(_QWORD *)(*v253 + 7792LL) )
  {
    if ( (_BYTE)v219 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v6 + 36);
      FsRtlReleaseHeaderMutex(*(_QWORD *)v222 + 104LL);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2492416LL);
      P_4 = -1073741811;
      goto LABEL_377;
    }
LABEL_431:
    P_4 = -1073741811;
    goto LABEL_377;
  }
  if ( (_BYTE)v219 )
  {
    v90 = *((_QWORD *)v6 + 5);
    v256 = v90;
    v252 = *(LARGE_INTEGER *)(v6 + 32);
    goto LABEL_441;
  }
  v242 = *((_DWORD *)v6 + 36);
  _InterlockedOr(v207, 0);
  v20 = BYTE1(v213);
  v22 = v213;
  NewFileObject = FileObject;
  v6 = *(char **)v222;
  Length = v224;
  v89 = v242;
  v3 = (char *)Context1;
  v2 = Context2;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( (v89 & 1) != 0 )
      {
        FsRtlAcquireHeaderMutex(v6 + 104);
        _InterlockedIncrement((volatile signed __int32 *)v6 + 36);
        LOBYTE(v219) = 1;
        v20 = BYTE1(v213);
        v22 = v213;
        NewFileObject = FileObject;
        v6 = *(char **)v222;
        Length = v224;
        v3 = (char *)Context1;
        v2 = Context2;
      }
      v90 = *((_QWORD *)v6 + 5);
      v256 = v90;
      v252 = *(LARGE_INTEGER *)(v6 + 32);
      if ( (_BYTE)v219 )
        break;
      _InterlockedOr(v207, 0);
      v6 = *(char **)v222;
      if ( v242 == *(_DWORD *)(*(_QWORD *)v222 + 144LL) )
      {
        v20 = BYTE1(v213);
        v22 = v213;
        NewFileObject = FileObject;
        Length = v224;
        v90 = v256;
        v3 = (char *)Context1;
        v2 = Context2;
        break;
      }
      v89 = 1;
      v242 = 1;
      v20 = BYTE1(v213);
      v22 = v213;
      NewFileObject = FileObject;
      Length = v224;
      v3 = (char *)Context1;
      v2 = Context2;
    }
LABEL_441:
    if ( (*((_DWORD *)v3 + 2) & 0x20000) != 0 || *(__int64 *)v230 <= v90 )
      goto LABEL_464;
    if ( (_BYTE)v219 )
      break;
    v89 = 1;
    v242 = 1;
  }
  v91 = 0;
  v251 = 0;
  while ( v91 < 2 )
  {
    if ( *(_QWORD *)(*((_QWORD *)v3 + 13) + 8LL * v91 + 40) == *((_QWORD *)v6 + 21) )
      goto LABEL_462;
    v251 = ++v91;
  }
  if ( *(char **)(*((_QWORD *)v3 + 13) + 56LL) == v6 )
  {
LABEL_462:
    P[0] = 1;
LABEL_463:
    P_4 = 0;
    goto LABEL_464;
  }
  LOBYTE(v75) = 1;
  v92 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))FsRtlGetIoAtEof)(
          v6 + 104,
          (LARGE_INTEGER)FileOffset.QuadPart,
          Length,
          v75,
          P);
  v231[0] = v92;
  if ( !v92 )
  {
    if ( P[0] )
      *((_QWORD *)v3 + 7) = v6;
    goto LABEL_463;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v92, 3868206LL);
    v92 = v231[0];
  }
  P_4 = v92;
  v20 = BYTE1(v213);
  v22 = v213;
  NewFileObject = FileObject;
  v6 = *(char **)v222;
  Length = v224;
  v3 = (char *)Context1;
  v2 = Context2;
LABEL_464:
  if ( *(__int64 *)v230 > v252.QuadPart )
    v240 |= 2u;
  if ( FileOffset.QuadPart < v252.QuadPart )
    v240 |= 1u;
  if ( (_BYTE)v219 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v6 + 36);
    v6 = *(char **)v222;
    FsRtlReleaseHeaderMutex(*(_QWORD *)v222 + 104LL);
    v20 = BYTE1(v213);
    v22 = v213;
    NewFileObject = FileObject;
    Length = v224;
    v3 = (char *)Context1;
    v2 = Context2;
  }
  *(_QWORD *)v229 = v3 + 104;
  v93 = (PFILE_OBJECT)*((_QWORD *)v3 + 13);
  v94 = *((_DWORD *)v93 + 1);
  if ( (v94 & 2) == 0 )
  {
    *((_DWORD *)v93 + 1) = v94 | 2;
    v20 |= 4u;
    BYTE1(v213) = v20;
  }
LABEL_614:
  if ( (*((_DWORD *)v6 + 46) & 0x20) == 0 && *((_DWORD *)v6 + 60) != 160 )
  {
    NtfsAcquireResourceShared((__int64)v93, (__int64)v6, 1u);
    v123 = v20 | 2;
    BYTE1(v213) = v123;
    NtfsUpdateScbFromAttribute(v3, v6, 0LL);
    if ( *(_WORD *)v6 == 1794 )
      v124 = (struct _ERESOURCE *)(*((_QWORD *)v6 + 12) + 64LL);
    else
      v124 = (struct _ERESOURCE *)*((_QWORD *)v6 + 1);
    ExReleaseResourceLite(v124);
    v20 = v123 & 0xFD;
    BYTE1(v213) = v20;
  }
  if ( P[0] )
  {
    if ( (v20 & 0x40) == 0 && (v22 & 2) != 0 || v6[444] )
    {
      v20 |= 0x40u;
      BYTE1(v213) = v20;
      *((_DWORD *)v3 + 2) |= 1u;
      *(_BYTE *)(*((_QWORD *)v3 + 21) + 3LL) |= 1u;
    }
    if ( (*((_DWORD *)v6 + 46) & 0x20) == 0 )
    {
      NtfsAcquireResourceShared((__int64)v93, (__int64)v6, 1u);
      v125 = v20 | 2;
      BYTE1(v213) = v125;
      NtfsUpdateScbFromAttribute(v3, v6, 0LL);
      if ( *(_WORD *)v6 == 1794 )
        v126 = (struct _ERESOURCE *)(*((_QWORD *)v6 + 12) + 64LL);
      else
        v126 = (struct _ERESOURCE *)*((_QWORD *)v6 + 1);
      ExReleaseResourceLite(v126);
      v20 = v125 & 0xFD;
      BYTE1(v213) = v20;
    }
  }
  if ( (v22 & 0x20) == 0 && v237 == 2 )
  {
    v227 = 0;
    v228 = 0;
    if ( IoGetIoPriorityHint((PIRP)v2) >= IoPriorityNormal )
      v127 = (_DWORD *)(v233 + 5272);
    else
      v127 = (_DWORD *)(v233 + 5320);
    if ( *v127 < (unsigned int)dword_1C0071338 && !IoIsOperationSynchronous((PIRP)v2) )
      goto LABEL_641;
    v128 = *(char ***)v229;
    if ( (*((_DWORD *)v3 + 2) & 0x40) == 0 && v3 == **(char ***)v229 )
    {
      if ( *(_BYTE *)IoGetTopLevelIrp() )
      {
        **((_DWORD **)v3 + 21) |= 8u;
        v227 = 1;
      }
LABEL_641:
      v128 = *(char ***)v229;
    }
    if ( (v20 & 4) != 0 )
    {
      v129 = *v128;
      if ( v129 != v3 )
      {
        *((_DWORD *)v129 + 1) &= ~2u;
        v20 &= ~4u;
        BYTE1(v213) = v20;
        v228 = 1;
      }
    }
    v130 = FsRtlCheckOplock((POPLOCK)v6 + 11, (PIRP)v2, v3, NtfsOplockComplete, NtfsWriteOplockPrePostIrp);
    P_4 = v130;
    if ( v130 )
    {
      if ( v130 == 259 && v227 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 871LL, 2493305LL);
        P_4 = 871;
        v20 = BYTE1(v213);
        v22 = v213;
        v6 = *(char **)v222;
      }
      v20 &= ~2u;
      BYTE1(v213) = v20;
      v78 = 0LL;
      v2 = 0LL;
      Context2 = 0LL;
      v3 = 0LL;
      Context1 = 0LL;
      P[0] = 0;
      goto LABEL_904;
    }
    if ( v228 )
    {
      *(_DWORD *)(**(_QWORD **)v229 + 4LL) |= 2u;
      v20 |= 4u;
      BYTE1(v213) = v20;
    }
    if ( !v6[5] )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v6 + 22) + 4LL) & 0x4000005) == 1
        && *(_WORD *)v6 == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)v6 + 11) )
      {
        if ( *((_DWORD *)v6 + 109)
          || (v131 = *((_QWORD *)v6 + 68)) != 0 && *(_BYTE *)(v131 + 16)
          || (v132 = *((_QWORD *)v6 + 22), (*(_DWORD *)(v132 + 4) & 0x2000000) != 0)
          || (*((_DWORD *)v6 + 124) & 0x4000000) != 0
          || *((_QWORD *)v6 + 64)
          || *(_QWORD *)(v132 + 40) )
        {
          v133 = 2;
        }
        else
        {
          v133 = 1;
        }
      }
      else
      {
        v133 = 0;
      }
      v6[5] = v133;
    }
    v134 = (FILE_LOCK *)*((_QWORD *)v6 + 68);
    if ( v134 )
    {
      if ( !FsRtlCheckLockForWriteAccess(v134, (PIRP)v2) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 2493347LL);
          P_4 = -1073741740;
          goto LABEL_377;
        }
LABEL_510:
        P_4 = -1073741740;
        goto LABEL_377;
      }
    }
  }
  v135 = v240;
  if ( v240 )
  {
    v136 = Length;
    NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, (_DWORD)v6, FileOffset.QuadPart, Length, 0LL);
    *((_DWORD *)v3 + 1) &= ~0x2000u;
    while ( 1 )
    {
      v137 = v3 + 112;
      if ( (_QWORD *)*v137 == v137 )
        break;
      NtfsReleaseFcb((__int64)v3, *v137 - 72LL);
    }
  }
  else
  {
    v136 = Length;
  }
  if ( !P[0] || (*((_DWORD *)v3 + 2) & 0x800) != 0 )
    goto LABEL_705;
  if ( *(__int64 *)v230 > *((_QWORD *)v6 + 3)
    || (*((_DWORD *)v6 + 46) & 8) != 0 && *(__int64 *)v230 > *((_QWORD *)v6 + 4) )
  {
    v138 = (v20 & 0x40) != 0 || (v20 & 8) == 0 && (v22 & 2) != 0 && IoGetIoPriorityHint((PIRP)v2) < IoPriorityNormal;
    v139 = v20 & 0x7F | (v138 << 7);
    BYTE1(v213) = v139;
    NtfsAcquireExclusiveScbEx((__int64)v3, (__int64)v6);
    v20 = v139 | 2;
    BYTE1(v213) = v20;
  }
  if ( *(__int64 *)v230 <= *((_QWORD *)v6 + 3)
    && ((v22 & 0x20) != 0 || (*((_DWORD *)v6 + 46) & 8) == 0 || *(__int64 *)v230 <= *((_QWORD *)v6 + 4)) )
  {
LABEL_705:
    v140 = NewFileObject;
  }
  else
  {
    if ( (*((_DWORD *)v6 + 46) & 8) != 0
      && (*(_DWORD *)Retrying = v136,
          !NtfsAddAllocationForResidentWrite(
             (__int64)v3,
             (__int64)v2,
             v135,
             (__int64)v6,
             FileOffset.QuadPart,
             *(SIZE_T *)Retrying,
             (v22 & 2) != 0,
             (v20 & 0x10) != 0)) )
    {
      v140 = NewFileObject;
    }
    else
    {
      v140 = NewFileObject;
      if ( *(__int64 *)v230 > *((_QWORD *)v6 + 3) )
        NtfsAddAllocationForNonResidentWrite(
          (int)v3,
          (__int64)NewFileObject,
          (__int64)v6,
          v239,
          FileOffset.QuadPart,
          *(unsigned __int64 *)v230);
    }
    NtfsCheckpointCurrentTransaction(v3);
    *((_DWORD *)v3 + 1) &= ~0x2000u;
    while ( 1 )
    {
      v141 = v3 + 112;
      if ( (_QWORD *)*v141 == v141 )
        break;
      NtfsReleaseFcb((__int64)v3, *v141 - 72LL);
    }
    if ( *((_QWORD *)v3 + 4) )
      NtfsReleaseSharedResources(v3);
    v20 &= ~2u;
    BYTE1(v213) = v20;
  }
  if ( (v20 & 0x10) != 0 && (v22 & 2) != 0 )
  {
    if ( (v6[4] & 0x20) != 0 )
    {
      v142 = *((_QWORD *)v6 + 64);
      if ( v142 )
      {
        if ( (*(_DWORD *)(v142 + 24) & 0x800) != 0 && (v4 & 4) == 0 )
        {
          v236 = 0;
          v75 = 0LL;
          v255 = 0LL;
          v143 = Length;
          v144 = Length;
          v258 = Length;
          if ( (v20 & 1) != 0 )
          {
            v145 = *((_QWORD *)v3 + 13);
            if ( *(_BYTE *)(v145 + 24) == 4 )
            {
              v75 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v145 + 72) + 184LL) + 24LL)
                            + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v145 + 72) + 184LL) + 8LL));
              v255 = v75;
            }
          }
          if ( (__int64)v75 < *((_QWORD *)v6 + 4) )
            v75 = (_WORD *)*((_QWORD *)v6 + 4);
          v255 = v75;
          if ( Length + FileOffset.QuadPart > (__int64)v75 )
          {
            if ( FileOffset.QuadPart >= (__int64)v75 )
            {
              v236 = 1;
              goto LABEL_723;
            }
            v144 = (LONGLONG)v75 - FileOffset.QuadPart;
            v258 = (LONGLONG)v75 - FileOffset.QuadPart;
          }
          P_4 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                  v3,
                  v140,
                  *(_QWORD *)v244,
                  (LARGE_INTEGER)FileOffset.QuadPart,
                  v144,
                  v2,
                  1,
                  0);
        }
      }
    }
    v143 = Length;
LABEL_723:
    if ( P_4 >= 0 )
    {
      if ( (v4 & 8) == 0 )
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TxfFlushUndoPriorToDiskWrite)(
          v3,
          v140,
          (LARGE_INTEGER)FileOffset.QuadPart,
          v143);
      goto LABEL_726;
    }
LABEL_379:
    v78 = 0LL;
    goto LABEL_904;
  }
LABEL_726:
  if ( (*((_DWORD *)v6 + 46) & 8) == 0 && (*((_DWORD *)v6 + 124) & 0x4000) == 0 )
  {
LABEL_743:
    if ( (v22 & 2) == 0 )
      goto LABEL_798;
    v149 = *(_DWORD *)(v233 + 348);
    v150 = Length;
    v231[0] = -v149 & (v149 + Length - 1);
    if ( (*((_DWORD *)v3 + 2) & 0x800) == 0
      && (((v149 - 1) & FileOffset.LowPart) != 0
       || (-v149 & (v149 + Length - 1)) != Length && *(__int64 *)v230 < *((_QWORD *)v6 + 5)) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225474LL, 2493782LL);
      P_4 = -1073741822;
      goto LABEL_377;
    }
    if ( (*(_DWORD *)(v233 + 8164) & 2) != 0 && IoGetIoPriorityHint((PIRP)v2) > IoPriorityLow )
    {
      if ( (v151 = *((_DWORD *)v6 + 60), v151 == 128) && !*((_WORD *)v6 + 124) || v151 == 160 )
      {
        if ( ((*(_DWORD *)(v235 + 8) - 2) & 0xFFFFFFFB) != 0 )
          NtfsHeatLogIo(v2);
      }
    }
    if ( P[0] && (*((_DWORD *)v3 + 2) & 0x800) == 0 )
    {
      v152 = (LONGLONG *)(v6 + 448);
      if ( *((_QWORD *)v6 + 5) > *((_QWORD *)v6 + 56) )
        v152 = (LONGLONG *)(v6 + 40);
      v250 = v152;
      if ( (v22 & 0x20) == 0 || (p_FileOffset = (LARGE_INTEGER *)(v6 + 32), FileOffset.QuadPart <= *((_QWORD *)v6 + 4)) )
        p_FileOffset = &FileOffset;
      v263 = p_FileOffset;
      if ( p_FileOffset->QuadPart > *v152 )
      {
        *(_QWORD *)BytesToWrite = p_FileOffset->QuadPart - *v152;
        if ( !(unsigned __int8)NtfsZeroData(v3, v6, v140) )
        {
          v150 = (unsigned int)Context1;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context1, 3221225688LL, 2493887LL);
          NtfsRaiseStatusInternal(v150, -1073741608, 0, 0, 2493887LL);
        }
      }
    }
    v154 = *((_DWORD *)v6 + 124);
    if ( (v154 & 8) != 0 )
    {
      NtfsNonCachedUsaWrite((__int64)v3, v2, (__int64)v6, FileOffset, v231[0]);
      goto LABEL_791;
    }
    if ( (v20 & 0x40) != 0 )
    {
LABEL_785:
      v159 = v235;
      if ( *(_QWORD *)(v235 + 208) )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v235 + 96) + 8LL));
        v160 = *(_QWORD *)(v159 + 208);
        *(_QWORD *)(v159 + 208) = 0LL;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v159 + 96) + 8LL));
        LOBYTE(v161) = 1;
        LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v233 + 216), v160, v161, 0LL);
        v150 = Length;
      }
      P_4 = NtfsNonCachedIo((__int64)v3, v2, (__int64)v6, FileOffset.QuadPart, v231[0], v247);
      if ( P_4 == 259 )
      {
        if ( (v20 & 4) != 0 )
          *(_DWORD *)(*((_QWORD *)v3 + 13) + 4LL) &= ~2u;
        v78 = 0LL;
        *((_QWORD *)v3 + 21) = 0LL;
        v22 &= ~0x40u;
        LOBYTE(v213) = v22;
        v2 = 0LL;
        Context2 = 0LL;
        goto LABEL_938;
      }
LABEL_791:
      v20 |= 0x20u;
      BYTE1(v213) = v20;
      v162 = *((_DWORD *)v2 + 12);
      P_4 = v162;
      if ( v162 < 0 )
      {
        *((_DWORD *)v3 + 4) = v162;
        v163 = P_4;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context1, (unsigned int)P_4, 2494098LL);
        v164 = FsRtlNormalizeNtstatus(v163, -1073741591);
        ExRaiseStatus(v164);
      }
      if ( v241 )
        v2[7] = v241;
      else
        v2[7] = v150;
      goto LABEL_379;
    }
    v155 = (v154 & 0x400000) != 0;
    if ( (v22 & 0x20) != 0 )
    {
      if ( v22 < 0 )
      {
        if ( (v22 & 0x40) != 0 )
          v156 = *((_QWORD *)v6 + 2);
        else
          v156 = 0LL;
        v157 = v155;
        v158 = v241;
        goto LABEL_784;
      }
      if ( (v22 & 0x40) != 0 )
        v156 = *((_QWORD *)v6 + 2);
      else
        v156 = 0LL;
    }
    else
    {
      v156 = *((_QWORD *)v6 + 2);
    }
    v157 = v155;
    v158 = *(unsigned int *)(v243 + 8);
LABEL_784:
    NtfsSetIoContextAsync(v3, v156, v158, v157);
    goto LABEL_785;
  }
  if ( (v22 & 2) != 0 )
  {
    v146 = (v20 & 0x40) != 0 || (v20 & 8) == 0 && IoGetIoPriorityHint((PIRP)v2) < IoPriorityNormal;
    v147 = v20 & 0x7F | (v146 << 7);
    BYTE1(v213) = v147;
    NtfsAcquireExclusiveScbEx((__int64)v3, (__int64)v6);
    v20 = v147 | 2;
    BYTE1(v213) = v20;
    if ( (*((_DWORD *)v6 + 46) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(v3, v6, 0LL);
    if ( (*((_DWORD *)v6 + 46) & 8) != 0 )
    {
      if ( (*((_DWORD *)v3 + 2) & 8) != 0 || (v20 & 0x10) != 0 )
      {
        v78 = 0LL;
        v148 = 1;
      }
      else
      {
        v78 = 0LL;
        v148 = 0;
      }
      P_4 = NtfsResidentWrite((_DWORD)v3, Length, (__int64)&v213, P[0], v148);
      goto LABEL_904;
    }
    NtfsReleaseFcb((__int64)v3, *((_QWORD *)v6 + 21));
    v20 &= ~2u;
    BYTE1(v213) = v20;
    goto LABEL_743;
  }
LABEL_798:
  if ( (*((_DWORD *)v6 + 46) & 8) == 0 )
  {
    v20 ^= (v20 ^ (32 * ((v3[8] & 8) != 0))) & 0x20;
    BYTE1(v213) = v20;
  }
  v165 = NewFileObject;
  if ( !*((_QWORD *)NewFileObject + 6) )
  {
    if ( !P[0] )
      NtfsLockFsRtlHeader(v3, v6);
    v166 = (struct _CC_FILE_SIZES *)(v6 + 24);
    if ( *((_QWORD *)v6 + 4) > *((_QWORD *)v6 + 3) )
    {
      v6 = (char *)(v235 + 8);
      NtfsAttachCorruption_BadFRS((_DWORD)v3, 2, 2494171, (_DWORD)v75, v235 + 8, v235);
      NtfsAttachRepairInfoPriv(v3, 256LL, 0LL, 0xA700260EDBLL);
      v4 = (int)Context1;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context1, 3221225730LL, 2494171LL);
      NtfsRaiseStatusInternal(v4, -1073741566, (_DWORD)v6, v235, 2494171LL);
    }
    CcInitializeCacheMap(v165, v166, 0, &Callbacks, v6);
    if ( NtfsDiskAccountingEnabled )
      CcSetAdditionalCacheAttributesEx(v165, 16LL);
    NtfsUpdateBackingFileObject(v165, ChangeSharedCacheMap);
    if ( !P[0] )
      NtfsUnlockFsRtlHeader(v3, v6);
    CcSetReadAheadGranularity(v165, 0x10000u);
    CcSetParallelFlushFile(v165, 1u);
  }
  if ( (v20 & 0x10) == 0 || (v4 & 4) != 0 )
  {
    v78 = 0LL;
  }
  else
  {
    v167 = v6[4] & 0x20;
    if ( v167 && (v168 = *((_QWORD *)v6 + 64)) != 0 && (*(_DWORD *)(v168 + 24) & 0x800) != 0 )
    {
      v169 = 1;
      v78 = 0LL;
    }
    else
    {
      v78 = 0LL;
      v169 = 0;
    }
    if ( (v3[25] & 2) != 0 || v167 && (v170 = *((_QWORD *)v6 + 64)) != 0 && (*(_DWORD *)(v170 + 24) & 0x800) != 0 )
      v171 = 0LL;
    else
      v171 = v2;
    P_4 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
            v3,
            v165,
            *(_QWORD *)v244,
            (LARGE_INTEGER)FileOffset.QuadPart,
            Length,
            v171,
            v169,
            0);
    if ( P_4 < 0 )
      goto LABEL_904;
    v165 = NewFileObject;
  }
  if ( (v22 & 0x10) != 0 && (*((_DWORD *)v3 + 2) & 0x100) == 0 && !v6[444] )
  {
    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*((_QWORD *)v6 + 21) + 104LL));
    v22 &= ~0x10u;
    LOBYTE(v213) = v22;
  }
  if ( P[0] )
  {
    v172 = *(_OWORD *)(v6 + 24);
    *(_OWORD *)&FileSizes.AllocationSize.LowPart = v172;
    FileSizes.ValidDataLength.QuadPart = *((_QWORD *)v6 + 5);
    if ( *(__int64 *)v230 > *((_QWORD *)v6 + 4) )
    {
      FileSizes.FileSize.QuadPart = *(_QWORD *)v230;
      *((_DWORD *)v257 + 20) |= 0x2000u;
      v172 = *(_OWORD *)&FileSizes.AllocationSize.LowPart;
    }
    v173 = v165;
    v259 = v165;
    if ( *((_QWORD *)v165 + 5) != *((_QWORD *)v6 + 34) + 16LL )
    {
      NtfsCreateInternalAttributeStream(v3, v6, 0LL, 0LL, 0LL, 0LL);
      v173 = (_FILE_OBJECT *)*((_QWORD *)v6 + 33);
      v259 = v173;
      v172 = *(_OWORD *)&FileSizes.AllocationSize.LowPart;
    }
    if ( *(_QWORD *)(*((_QWORD *)v6 + 34) + 24LL) )
    {
      if ( (*((_DWORD *)v6 + 124) & 1) != 0 )
      {
        v278 = v172;
        ValidDataLength = FileSizes.ValidDataLength;
        v174 = *((_QWORD *)v6 + 22);
        *(_QWORD *)&v278 = v172 - *(_QWORD *)(v174 + 1960);
        *((_QWORD *)&v278 + 1) = *((_QWORD *)&v172 + 1) - *(_QWORD *)(v174 + 1960);
        p_FileSizes = (struct _CC_FILE_SIZES *)&v278;
      }
      else
      {
        p_FileSizes = &FileSizes;
      }
      CcSetFileSizesEx(v173, p_FileSizes);
    }
    if ( (v20 & 4) != 0 )
      *(_QWORD *)(*((_QWORD *)v3 + 13) + 184LL) = &FileSizes.FileSize;
    v176 = v6 + 448;
    if ( *((_QWORD *)v6 + 5) > *((_QWORD *)v6 + 56) )
      v176 = v6 + 40;
    v253 = v176;
    v250 = v176;
    if ( FileOffset.QuadPart > *v176 )
    {
      if ( FileOffset.QuadPart - *v176 > 4096 && Length <= 8 )
      {
        Size = Length;
        v177 = NtfsMapUserBuffer((__int64)v2, 16);
        v178 = memcmp(v177, &NtfsLarge0, Size);
        v264 = v178 == 0;
        if ( !v178 )
        {
          LOBYTE(v213) = v22 | 1;
          v2[7] = Size;
          goto LABEL_574;
        }
        v176 = v253;
      }
      *(_QWORD *)BytesToWrite = FileOffset.QuadPart - *v176;
      if ( !(unsigned __int8)NtfsZeroData(v3, v6, v165) )
      {
        v78 = (__int64)Context1;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context1, 3221225688LL, 2494428LL);
        NtfsRaiseStatusInternal(v78, -1073741608, 0, 0, 2494428LL);
      }
    }
  }
  if ( *((_DWORD *)v6 + 109) )
  {
    v179 = *((_DWORD *)v6 + 124);
    if ( (v179 & 0x40000) == 0 )
    {
      if ( (v179 & 0x2000) == 0 )
      {
        NtfsAcquireExclusiveScbEx((__int64)v3, (__int64)v6);
        v180 = v20 | 2;
        BYTE1(v213) = v180;
        P_4 = NtfsEnforceReservation(v181, v6);
        if ( P_4 < 0 )
        {
          v78 = (unsigned int)P_4;
          v6 = (char *)Context1;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context1, (unsigned int)P_4, 2494462LL);
          NtfsRaiseStatusInternal((_DWORD)v6, v78, 0, 0, 2494462LL);
        }
        NtfsReleaseFcb((__int64)v3, *((_QWORD *)v6 + 21));
        v20 = v180 & 0xFD;
        BYTE1(v213) = v20;
      }
      if ( !(unsigned __int8)NtfsReserveClusters((_DWORD)v3, (_DWORD)v6, 0) )
      {
        v78 = (__int64)Context1;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context1, 3221225599LL, 2494471LL);
        NtfsRaiseStatusInternal(v78, -1073741697, 0, 0, 2494471LL);
      }
    }
  }
  if ( (v3[25] & 2) != 0 )
  {
    CcPrepareMdlWrite(v165, &FileOffset, Length, (PMDL *)v2 + 1, (PIO_STATUS_BLOCK)v2 + 3);
    P_4 = *((_DWORD *)v2 + 12);
    v78 = 0LL;
    v186 = Length;
  }
  else
  {
    v182 = 16;
    if ( (v2[2] & 2) != 0 )
      v182 = 32;
    v183 = v2[1];
    if ( v183 )
    {
      if ( (*(_BYTE *)(v183 + 10) & 5) != 0 )
        v184 = *(PVOID *)(v183 + 24);
      else
        v184 = MmMapLockedPagesSpecifyCache((PMDL)v183, 0, MmCached, 0LL, v78, v182 | 0x40000000u);
      if ( !v184 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787469LL);
        ExRaiseStatus(-1073741670);
      }
    }
    else
    {
      v184 = (PVOID)v2[14];
    }
    v260 = v184;
    if ( (*((_DWORD *)v165 + 20) & 0x10) != 0 )
    {
      *((_DWORD *)v3 + 3) |= 0x800000u;
      LOBYTE(v221) = 1;
    }
    if ( !(unsigned __int8)CcCopyWriteEx(v165, &FileOffset, Length, v3[8] & 1, v184, v2[19]) )
    {
      v78 = (__int64)Context1;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context1, 3221225688LL, 2494508LL);
      NtfsRaiseStatusInternal(v78, -1073741608, 0, 0, 2494508LL);
    }
    v185 = *((unsigned int *)v3 + 4);
    if ( (int)v185 < 0 )
    {
      v78 = (__int64)Context1;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context1, v185, 2494512LL);
      NtfsRaiseStatusInternal(v78, *((_DWORD *)v3 + 4), 0, 0, 2494512LL);
    }
    if ( (_BYTE)v221 )
    {
      *((_DWORD *)v3 + 3) &= ~0x800000u;
      LOBYTE(v221) = 0;
    }
    *((_DWORD *)v2 + 12) = v78;
    v186 = Length;
    v2[7] = Length;
    P_4 = v78;
  }
  if ( (*(_DWORD *)(*((_QWORD *)v6 + 22) + 4LL) & 0x4000000) != 0 && v186 >= 0x10000 )
  {
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*((_QWORD *)v6 + 34) + 16LL), &FileOffset, v186, &IoStatus);
    v187 = *((unsigned int *)v3 + 4);
    if ( (int)v187 < 0 )
    {
      v78 = (__int64)Context1;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context1, v187, 2494600LL);
      NtfsRaiseStatusInternal(v78, *((_DWORD *)v3 + 4), 0, 0, 2494600LL);
    }
    if ( IoStatus.Status < 0 )
    {
      v78 = (__int64)Context1;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context1, (unsigned int)IoStatus.Status, 2494604LL);
      NtfsRaiseStatusInternal(v78, IoStatus.Status, 0, 0, 2494604LL);
    }
  }
LABEL_904:
  if ( v2 )
  {
    if ( (v20 & 8) != 0 && (v22 & 0x20) == 0 )
    {
      v188 = v78;
      if ( (P_4 & 0xC0000000) != 0xC0000000 )
        v188 = v2[7];
      *((_QWORD *)v257 + 13) = FileOffset.QuadPart + v188;
    }
    v189 = P_4;
    *((_DWORD *)v2 + 12) = P_4;
    if ( v189 >= 0 && v22 < 0 )
      v2[7] = v241;
    v211[0] = P[0];
    *(_QWORD *)v210 = &v213;
    *(_QWORD *)Retrying = *(_QWORD *)v230;
    if ( (v22 & 1) != 0 )
      *(_QWORD *)BytesToWrite = *((_QWORD *)v6 + 5);
    else
      *(_QWORD *)BytesToWrite = *(_QWORD *)v230;
    NtfsPostWriteProcessing(
      (__int64)v3,
      *((_DWORD **)v3 + 21),
      (__int64)v2,
      (__int64)v6,
      *(LARGE_INTEGER *)BytesToWrite,
      *(__int64 *)Retrying,
      *(_BYTE **)v210,
      v211[0]);
    if ( P_4 >= 0 )
    {
      P[0] = 0;
      v190 = v239;
      if ( v239 )
      {
        v191 = *(_DWORD *)(v239 + 8);
        if ( (v191 & 0x4000) == 0 )
        {
          *(_DWORD *)(v239 + 8) = v191 | 0x4000;
          v192 = *(_QWORD *)(v190 + 128);
          if ( v192 )
          {
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)v6 + 65, v192, 0LL) )
            {
              *(_QWORD *)(v190 + 128) = v78;
              if ( qword_1C0071040 )
                qword_1C0071040(*((_QWORD *)v6 + 65));
            }
            v6 = *(char **)v222;
            v3 = (char *)Context1;
            v2 = Context2;
          }
        }
      }
    }
    if ( v6 != *(char **)(*((_QWORD *)v6 + 22) + 64LL) )
    {
      v193 = (int *)*((_QWORD *)v3 + 13);
      if ( v3 != (char *)v193 && v3[24] == 3 )
        v193 = (int *)v3;
      v194 = v193[4];
      if ( v194 < 0 )
        NtfsRaiseStatusInternal((_DWORD)v3, v194, 0, 0, v78);
      if ( P_4 < 0 && v193[5] )
        NtfsRaiseStatusInternal((_DWORD)v3, P_4, 0, 0, v78);
      if ( *((_DWORD *)v3 + 54) || *((_DWORD *)v3 + 55) )
      {
        NtfsWriteUsnJournalChanges(v3);
        NtfsCommitCurrentTransaction(v3);
        v195 = v193[4];
        if ( v195 < 0 )
          NtfsRaiseStatusInternal((_DWORD)v3, v195, 0, 0, v78);
      }
    }
    v22 = v213;
    v20 = BYTE1(v213);
  }
LABEL_938:
  if ( *(_QWORD *)v244 )
    TxfDereferenceTxfVscb(v244[0]);
  if ( P[0] && P_4 != 259 )
  {
    if ( (v22 & 0x40) != 0 )
    {
      v196 = v78;
      v197 = v3 + 40;
      while ( *v197 && *v197 != v235 )
      {
        ++v196;
        ++v197;
        if ( v196 >= 2 )
          goto LABEL_949;
      }
      *(_QWORD *)&v3[8 * v196 + 40] = v235;
LABEL_949:
      v22 &= ~0x40u;
      LOBYTE(v213) = v22;
    }
    if ( (v22 & 0x20) == 0 )
    {
      if ( *((_QWORD *)v6 + 56) > *((_QWORD *)v6 + 4) )
      {
        if ( (v20 & 2) != 0
          && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)v6 + 21) + 96LL) + 64LL)) )
        {
          NtfsReleaseFcb((__int64)v3, *((_QWORD *)v6 + 21));
          BYTE1(v213) = v20 & 0xFD;
        }
        NtfsAcquireExclusiveFcb((__int64)v3, v235, (__int64)v6, 4);
        v198 = *((_QWORD *)v6 + 4);
        if ( *((_QWORD *)v6 + 56) > v198 )
          *((_QWORD *)v6 + 56) = v198;
        NtfsReleaseFcb((__int64)v3, *((_QWORD *)v6 + 21));
      }
      FsRtlAcquireHeaderMutex(v6 + 104);
      _InterlockedIncrement((volatile signed __int32 *)v6 + 36);
      v199 = *((_DWORD *)Context1 + 2);
      if ( (v199 & 0x20000) != 0 )
      {
        v200 = v243;
        if ( *((_QWORD *)v6 + 4) == *(_QWORD *)(v243 + 24) )
        {
          *((_DWORD *)Context1 + 2) = v199 & 0xFFFDFFFF;
          *(_QWORD *)(v200 + 24) = -1LL;
        }
      }
      v201 = *(_QWORD *)v222;
      if ( *(_QWORD *)(*(_QWORD *)v222 + 40LL) > *((_QWORD *)v6 + 4) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2494803LL);
        *(_QWORD *)(v201 + 40) = *((_QWORD *)v6 + 4);
      }
      v202 = *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL);
      if ( v202 )
        *(_QWORD *)(v202 + 8) = *((_QWORD *)v6 + 4);
      _InterlockedIncrement((volatile signed __int32 *)v6 + 36);
      FsRtlReleaseHeaderMutex(v6 + 104);
      v20 = BYTE1(v213);
      v22 = v213;
      v6 = *(char **)v222;
      v3 = (char *)Context1;
      v2 = Context2;
    }
  }
  if ( (v22 & 0x40) != 0 )
  {
    if ( v3 && *((_DWORD *)v3 + 5) )
    {
      v203 = v78;
      v204 = v3 + 40;
      while ( *v204 && *v204 != v235 )
      {
        ++v203;
        ++v204;
        if ( v203 >= 2 )
          goto LABEL_978;
      }
      *(_QWORD *)&v3[8 * v203 + 40] = v235;
    }
    else
    {
      ExReleaseResourceLite(*((PERESOURCE *)v6 + 2));
    }
  }
LABEL_978:
  if ( (_BYTE)v221 )
    *((_DWORD *)v3 + 3) &= ~0x800000u;
  if ( v2 )
  {
    if ( (v20 & 2) != 0 )
      NtfsReleaseFcb((__int64)v3, *((_QWORD *)v6 + 21));
    if ( (v20 & 4) != 0 )
    {
      *(_QWORD *)(*((_QWORD *)v3 + 13) + 184LL) = v78;
      *(_DWORD *)(*((_QWORD *)v3 + 13) + 4LL) &= ~2u;
    }
  }
  v205 = P_4;
  if ( (_BYTE)NtfsStatusDebugFlags && P_4 )
    NtfsStatusTraceAndDebugInternal(Context1, (unsigned int)P_4, 2494914LL);
  v206 = v78;
  LOBYTE(v206) = v205 >= 0;
  NtfsExtendedCompleteRequestInternal((__int64)Context1, (__int64)Context2, v205, Context2 != 0LL, v206);
  return (unsigned int)v205;
}
