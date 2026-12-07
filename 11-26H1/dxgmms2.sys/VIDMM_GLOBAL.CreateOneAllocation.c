/*
 * XREFs of ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KW4_DXGK_PAGESIZE@@2KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEBVDXGADAPTERALLOCATION@@PEAX77KE7PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAVVIDMM_FENCE_STORAGE_PAGE@@PEAPEAUVIDMM_GLOBAL_ALLOC@@PEAE@Z
 * Callers:
 *     ?CreateContextAllocation@VIDMM_GLOBAL@@QEAAJU_DXGK_CREATECONTEXTALLOCATIONFLAGS@@IPEAVDXGDEVICE@@PEAVDXGCONTEXT@@PEAX_KKW4_DXGK_PAGESIZE@@5KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@PEAPEAUVIDMM_CONTEXT_ALLOC@@@Z
 *     ?CreateVidMmObjects@VIDMM_PAGE_TABLE_BASE@@QEAAJPEAVCVirtualAddressAllocator@@II@Z
 *     ?OpenFenceStorageSlot@VIDMM_FENCE_STORAGE_PAGE@@UEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     AddDmaBufferToPool
 *     VidMmCreateAllocation
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ??_GVIDMM_GLOBAL_ALLOC@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AdapterId@VIDMM_GLOBAL@@QEBAKXZ
 *     ?AllocateCrossAdapterDataDpc@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?CommitGlobalBackingStore@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@PEAVVIDMM_PROCESS@@PEAXPEAE@Z
 *     ?DestroyCrossAdapterAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_CROSSADAPTER_ALLOC@@@Z
 *     ?FreeCrossAdapterDataDpc@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Is64KPagesEnabled@VIDMM_GLOBAL@@QEAA_NI@Z
 *     ?ReleaseReference@VIDMM_FLIP_QUEUE_REFERENCES@@QEAAXI@Z
 *     ?SysMmAllocateLogicalMemory@@YAJPEAUSYSMM_ADAPTER@@_KPEBXPEAPEAX@Z
 *     ?UncommitGlobalBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?VidMmCheckAllSegmentsAllFlags@@YA_NPEBUVIDMM_PHYSICAL_ADAPTER@@IU_DXGK_SEGMENTFLAGS@@@Z
 *     ?VidMmCheckAnySegmentAllFlags@@YA_NPEBUVIDMM_PHYSICAL_ADAPTER@@IU_DXGK_SEGMENTFLAGS@@@Z
 *     ?VidMmCheckForCpuVisibleMemorySegment@@YA_NPEBUVIDMM_PHYSICAL_ADAPTER@@I@Z
 *     ?VidMmConvertSegmentPreferences@@YAXPEBVVIDMM_GLOBAL@@U_D3DDDI_SEGMENTPREFERENCE@@PEAUVIDMM_SEGMENT_PREFERENCES@@@Z
 *     ?VidMmGetAllocationHint@@YAPEBU_DXGK_ALLOCATIONUSAGEHINT@@PEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmGetMostPreferredSegment@@YAPEAUVIDMM_SEGMENT_BASE@@PEAUVIDMM_PHYSICAL_ADAPTER@@UVIDMM_SEGMENT_PREFERENCES@@PEA_N2@Z
 *     ?VidMmiSelectAllocationHeap@@YAPEAVVIDMM_HEAP_INTERFACE@@PEAVVIDMM_PROCESS@@PEBUVIDMM_GLOBAL_ALLOC@@K@Z
 *     ?VidMmVerifyBudgetGroups@@YA_NPEBUVIDMM_PHYSICAL_ADAPTER@@IPEBUVIDMM_SEGMENT_BASE@@PEAU_VIDMM_VERIFY_BUDGET_GROUPS@@@Z
 *     ?VidMmVerifyPreferredSegmentIsSubset@@YA_NPEBUVIDMM_PHYSICAL_ADAPTER@@UVIDMM_SEGMENT_PREFERENCES@@I@Z
 *     ?VidMmVerifySupportedSegmentSetAndAdjustFlags@@YA_NPEBUVIDMM_PHYSICAL_ADAPTER@@IPEAU_DXGK_ALLOCATIONINFOFLAGS_WDDM2_0@@_K2_NPEAU_VIDMM_VERIFY_SUPPORTED_SEGMENT@@@Z
 *     _guard_dispatch_icall
 *     CheckPartitionSegmentSupport
 *     DxgkLogInternalTriageEvent
 *     Feature_631TieAllocationPriorityBugFix__private_IsEnabledDeviceUsageNoInline
 *     Feature_GraphicsKernel_Ic2609DFixes__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_GraphicsKernel_CarveoutPromotionFix__private_IsEnabledDeviceUsageNoInline
 *     GetBucketIdForAllocationSizePow2
 *     McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtphtp_EtwWriteTransfer
 *     memset
 *     VidSchCreateSyncObject
 *     VidSchDestroySyncObject
 */

// write access to const memory has been detected, the output may be wrong!
__int64 VIDMM_GLOBAL::CreateOneAllocation(
        __int64 a1,
        struct VIDMM_DEVICE *a2,
        unsigned int a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned int a6,
        int a7,
        int a8,
        unsigned int a9,
        unsigned int a10,
        ...)
{
  char v10; // r12
  int v13; // r14d
  int v14; // r14d
  int v15; // r14d
  int v16; // ebx
  struct DXGPROCESS *Current; // r13
  bool v18; // r14
  struct VIDMM_DEVICE *v19; // rax
  int v20; // eax
  int v21; // ecx
  __int64 v22; // rax
  __int64 v23; // rcx
  int SyncObject; // r13d
  __int64 v25; // r10
  char v26; // r11
  __int64 v27; // rax
  _QWORD *v28; // rax
  _QWORD *v29; // rax
  __int64 v30; // r8
  __int64 v31; // rax
  const wchar_t *v32; // r9
  __int64 CurrentProcess; // rax
  int v34; // r14d
  unsigned __int64 v35; // r15
  struct VIDMM_PHYSICAL_ADAPTER *v36; // r10
  int v37; // eax
  unsigned int v38; // edx
  unsigned __int64 v39; // rcx
  __int64 v40; // rbx
  unsigned __int64 v41; // r14
  unsigned int v42; // r9d
  __int64 v43; // rdx
  int v44; // r8d
  unsigned __int64 v45; // rdi
  struct VIDMM_CROSSADAPTER_ALLOC **v46; // r10
  __int64 v47; // r8
  int v48; // ecx
  int v49; // ecx
  char v50; // al
  int v51; // eax
  int v52; // edx
  __int64 v53; // rcx
  __int64 v54; // r8
  const wchar_t *v55; // r9
  struct VIDMM_CROSSADAPTER_ALLOC *v56; // rax
  bool v57; // dl
  __int64 v58; // rcx
  __int64 v59; // r8
  char *v60; // rax
  _QWORD *v61; // rax
  PVOID v62; // rax
  __int64 v63; // rcx
  __int64 v64; // r8
  const wchar_t *v65; // r9
  __int64 v66; // rax
  VIDMM_GLOBAL *v67; // rcx
  __int64 v68; // r9
  VIDMM_GLOBAL *v69; // r9
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // r13
  _QWORD *v73; // r10
  __int64 v74; // r8
  __int64 v75; // rax
  __int64 v76; // rcx
  volatile signed __int32 *v77; // rcx
  __int64 v78; // rcx
  struct VIDMM_CROSSADAPTER_ALLOC *v79; // rax
  int v80; // r11d
  __int64 v81; // rdx
  unsigned __int64 v82; // rcx
  __int64 v83; // rcx
  __int64 v84; // r8
  __int64 v85; // rax
  const wchar_t *v86; // r9
  unsigned __int64 v87; // r10
  unsigned int v88; // eax
  __int64 v89; // rcx
  __int64 v90; // r8
  __int64 v91; // r15
  char *v92; // r14
  struct VIDMM_PHYSICAL_ADAPTER *v93; // rdi
  __int64 v94; // rax
  __int64 i; // rbx
  struct _VIDSCH_SYNC_OBJECT *v96; // rcx
  int *v97; // rcx
  KSPIN_LOCK *v98; // rdx
  VIDMM_GLOBAL *v99; // rcx
  unsigned int v101; // eax
  __int64 v102; // rdi
  __int64 v103; // rcx
  __int64 v104; // r8
  __int64 v105; // rdi
  __int64 v106; // rcx
  __int64 v107; // r8
  int v108; // ecx
  __int64 v109; // r11
  _DWORD *v110; // rax
  unsigned int v111; // r10d
  unsigned int v112; // ecx
  unsigned int v113; // ecx
  int v114; // r9d
  int v115; // eax
  __int64 v116; // r11
  unsigned int v117; // edx
  __int64 v118; // r10
  unsigned int v119; // edx
  unsigned int v120; // edi
  __int64 v121; // rax
  struct VIDMM_HEAP_INTERFACE *v122; // rax
  unsigned __int64 v123; // rdi
  bool v124; // al
  __int64 v125; // rax
  __int64 v126; // rcx
  char v127; // r11
  unsigned __int8 v128; // al
  unsigned int v129; // ecx
  unsigned __int8 v130; // al
  __int64 v131; // rax
  __int64 v132; // rdi
  unsigned __int8 v133; // di
  __int64 v134; // r9
  unsigned __int64 v135; // rcx
  unsigned __int64 v136; // rcx
  int v137; // ecx
  int v138; // eax
  _DWORD *v139; // rax
  unsigned __int64 v140; // rcx
  _BOOL8 v141; // r10
  _BOOL8 v142; // r9
  _DWORD *v143; // rax
  __int64 v144; // r9
  __int64 v145; // rdx
  int v146; // ecx
  __int64 v147; // rcx
  void *v148; // r9
  int v149; // eax
  int v150; // ecx
  __int64 v151; // rax
  int v152; // edi
  const struct VIDMM_SEGMENT_BASE *MostPreferredSegment; // r8
  int v154; // ecx
  unsigned __int64 v155; // rdi
  __int64 v156; // rcx
  __int64 v157; // r8
  __int64 v158; // rcx
  bool v159; // zf
  unsigned int v160; // eax
  __int64 v161; // rcx
  int v162; // ecx
  int v163; // eax
  const struct _DXGK_ALLOCATIONUSAGEHINT *AllocationHint; // rax
  __int64 v165; // rdx
  char v166; // r13
  unsigned int v167; // ebx
  char v168; // bl
  UINT Value; // ecx
  __int64 v170; // rsi
  HANDLE CurrentProcessId; // rax
  __int64 v172; // r8
  __int64 BucketIdForAllocationSizePow2; // rdx
  __int64 v174; // r8
  __int64 v175; // r8
  int *v176; // r9
  __int64 v177; // rcx
  __int64 v178; // r8
  unsigned __int64 v179; // [rsp+28h] [rbp-168h]
  int v180; // [rsp+48h] [rbp-148h]
  __int64 v181; // [rsp+60h] [rbp-130h]
  __int64 v182; // [rsp+68h] [rbp-128h]
  int v183; // [rsp+88h] [rbp-108h]
  char v184; // [rsp+110h] [rbp-80h]
  char v185; // [rsp+110h] [rbp-80h]
  struct VIDMM_PHYSICAL_ADAPTER *v186; // [rsp+118h] [rbp-78h]
  char *P; // [rsp+120h] [rbp-70h]
  unsigned int v188; // [rsp+128h] [rbp-68h]
  unsigned __int8 v189; // [rsp+12Ch] [rbp-64h]
  int v190; // [rsp+130h] [rbp-60h]
  int v191; // [rsp+134h] [rbp-5Ch]
  bool v192; // [rsp+138h] [rbp-58h]
  UINT Version; // [rsp+138h] [rbp-58h]
  int v194; // [rsp+13Ch] [rbp-54h]
  char v195; // [rsp+13Ch] [rbp-54h]
  int v196; // [rsp+140h] [rbp-50h]
  D3DDDIFORMAT Format; // [rsp+140h] [rbp-50h]
  unsigned int v198; // [rsp+148h] [rbp-48h]
  unsigned __int64 v199; // [rsp+148h] [rbp-48h]
  UINT ByteOffset; // [rsp+148h] [rbp-48h]
  struct DXGPROCESS *v201; // [rsp+150h] [rbp-40h]
  __int64 v202; // [rsp+150h] [rbp-40h]
  __int64 v203; // [rsp+150h] [rbp-40h]
  int v204; // [rsp+15Ch] [rbp-34h]
  UINT SwizzledFormat; // [rsp+160h] [rbp-30h] BYREF
  struct VIDMM_PROCESS *v206; // [rsp+168h] [rbp-28h]
  unsigned __int64 v207; // [rsp+170h] [rbp-20h] BYREF
  unsigned int v208; // [rsp+178h] [rbp-18h]
  int v209; // [rsp+17Ch] [rbp-14h]
  unsigned int v210[2]; // [rsp+180h] [rbp-10h]
  __int64 v211; // [rsp+188h] [rbp-8h]
  unsigned __int64 v212; // [rsp+190h] [rbp+0h]
  _DWORD *v213; // [rsp+198h] [rbp+8h]
  __int64 v214; // [rsp+1A0h] [rbp+10h]
  __int64 v215; // [rsp+1A8h] [rbp+18h]
  _QWORD *v216; // [rsp+1B0h] [rbp+20h]
  struct VIDMM_CROSSADAPTER_ALLOC *v217; // [rsp+1B8h] [rbp+28h]
  _QWORD v218[16]; // [rsp+1C0h] [rbp+30h] BYREF
  UINT Pitch; // [rsp+250h] [rbp+C0h]
  UINT Height; // [rsp+268h] [rbp+D8h]
  __int64 v224; // [rsp+2A0h] [rbp+110h] BYREF
  va_list va; // [rsp+2A0h] [rbp+110h]
  __int64 v226; // [rsp+2A8h] [rbp+118h]
  __int64 v227; // [rsp+2B0h] [rbp+120h] BYREF
  va_list va1; // [rsp+2B0h] [rbp+120h]
  __int64 v229; // [rsp+2B8h] [rbp+128h]
  __int64 v230; // [rsp+2C0h] [rbp+130h]
  void *v231; // [rsp+2C8h] [rbp+138h]
  void *v232; // [rsp+2D0h] [rbp+140h]
  __int64 v233; // [rsp+2D8h] [rbp+148h]
  __int64 v234; // [rsp+2E0h] [rbp+150h]
  __int64 v235; // [rsp+2E8h] [rbp+158h]
  __int64 v236; // [rsp+2F0h] [rbp+160h]
  __int64 v237; // [rsp+2F8h] [rbp+168h]
  struct VIDMM_CROSSADAPTER_ALLOC **v238; // [rsp+300h] [rbp+170h]
  __int64 v239; // [rsp+308h] [rbp+178h]
  _QWORD *v240; // [rsp+310h] [rbp+180h]
  unsigned __int8 *v241; // [rsp+318h] [rbp+188h]
  va_list va2; // [rsp+320h] [rbp+190h] BYREF

  va_start(va2, a10);
  va_start(va1, a10);
  va_start(va, a10);
  v224 = va_arg(va1, _QWORD);
  v226 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v227 = va_arg(va2, _QWORD);
  v229 = va_arg(va2, _QWORD);
  v230 = va_arg(va2, _QWORD);
  v231 = va_arg(va2, void *);
  v232 = va_arg(va2, void *);
  v233 = va_arg(va2, _QWORD);
  v234 = va_arg(va2, _QWORD);
  v235 = va_arg(va2, _QWORD);
  v236 = va_arg(va2, _QWORD);
  v237 = va_arg(va2, _QWORD);
  v238 = va_arg(va2, struct VIDMM_CROSSADAPTER_ALLOC **);
  v239 = va_arg(va2, _QWORD);
  v240 = va_arg(va2, _QWORD *);
  v241 = va_arg(va2, unsigned __int8 *);
  v10 = v227;
  if ( (*(_BYTE *)(a1 + 41081) & 0x20) != 0 )
  {
    if ( (v227 & 0x8000) != 0 )
    {
      v13 = a6;
    }
    else
    {
      v13 = 4096 << a7;
    }
    v188 = v13;
    v14 = -1;
    if ( (v227 & 0x8000) == 0 )
    {
      v14 = a8;
    }
    v194 = v14;
    v15 = -1;
    if ( (v227 & 0x8000) == 0 )
    {
      v15 = a7;
    }
    v196 = v15;
  }
  else
  {
    v196 = -1;
    v194 = -1;
    v188 = a6;
  }
  v16 = v227;
  Current = DXGPROCESS::GetCurrent();
  v201 = Current;
  v18 = v239 && (*(_DWORD *)(v239 + 160) & 1) == 0;
  v19 = a2;
  if ( a2 )
  {
    goto LABEL_16;
  }
  if ( !Current )
  {
    WdLogSingleEntry0(1LL);
    v31 = 2907LL;
    v32 = L"pVidMmProcess is not present";
    goto LABEL_508;
  }
  v19 = (struct VIDMM_DEVICE *)*((_QWORD *)Current + 8);
  if ( v19 )
  {
LABEL_16:
    v206 = (struct VIDMM_PROCESS *)*((_QWORD *)v19 + 1);
  }
  else
  {
    v206 = 0LL;
  }
  v159 = (unsigned int)Feature_631TieAllocationPriorityBugFix__private_IsEnabledDeviceUsageNoInline() == 0;
  v20 = v234;
  if ( !v159 && (unsigned int)v234 <= 2 )
  {
    v20 = 2;
  }
  v209 = v20;
  if ( Current && (v21 = *((_DWORD *)Current + 102), (v21 & 0x100) != 0) )
  {
    v184 = 1;
    if ( (v21 & 0x400) == 0 && !v236 && (v10 & 1) != 0 )
    {
      v16 &= ~0x8000u;
      LODWORD(v227) = v16;
    }
  }
  else
  {
    v184 = 0;
  }
  v214 = 0LL;
  v215 = 0LL;
  if ( g_Feature_IntelligentCarveout )
  {
    v214 = *((_QWORD *)v206 + 45);
  }
  else
  {
    v215 = *((_QWORD *)v206 + 42);
  }
  v22 = *(_QWORD *)(a1 + 40328);
  v23 = 0LL;
  if ( *(_DWORD *)(a1 + 6952) != 1 )
  {
    v23 = a3;
  }
  *(_QWORD *)v210 = v23;
  SyncObject = 0;
  v207 = 0LL;
  v186 = *(struct VIDMM_PHYSICAL_ADAPTER **)(v22 + 8 * v23);
  v213 = (_DWORD *)*((_QWORD *)v186 + 72);
  VidMmConvertSegmentPreferences(
    (const struct VIDMM_GLOBAL *)a1,
    (struct _D3DDDI_SEGMENTPREFERENCE)v226,
    (struct VIDMM_SEGMENT_PREFERENCES *)&v207);
  if ( g_IsInternalReleaseOrDbg != (_BYTE)v25 )
  {
    v27 = WdLogNewEntry5_WdTrace();
    v25 = 0LL;
    *(_QWORD *)(v27 + 24) = a2;
    WdLogGlobalForLineNumber = 2978;
    if ( g_IsInternalReleaseOrDbg )
    {
      v28 = (_QWORD *)WdLogNewEntry5_WdTrace();
      v28[4] = v188;
      v28[5] = a9;
      v28[6] = a10;
      v28[3] = a4;
      WdLogGlobalForLineNumber = 2983;
      v29 = (_QWORD *)WdLogNewEntry5_WdTrace();
      v25 = 0LL;
      v29[3] = (unsigned int)v207;
      v29[4] = HIDWORD(v207);
      v29[5] = (unsigned int)v16;
      v29[6] = v230;
      WdLogGlobalForLineNumber = 2988;
    }
    v26 = 2;
  }
  *v240 = v25;
  if ( *(_DWORD *)(a1 + 40) < 0x5023u && (v16 & 0x40000) != 0 )
  {
    WdLogSingleEntry0(1LL);
    v31 = 3003LL;
    v32 = L"CpuVisibleOnDemand flag set, but on this driver is supposed to be reserved";
LABEL_508:
    WdLogGlobalForLineNumber = v31;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, v30, (__int64)v32, v31, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  if ( (v16 & 0x20000) != 0 )
  {
    if ( ((unsigned __int8)v16 & (unsigned __int8)v26) != 0
      || (v16 & 4) != 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 24) + 444LL) & 8) == 0
      || (v16 & 0x100000) != 0
      || (v16 & 0x80000) != 0
      || (v16 & 8) != 0
      || (v16 & 0x10) != 0
      || (v16 & 0x20) != 0 )
    {
      WdLogSingleEntry0(1LL);
      v31 = 3023LL;
      v32 = L"HardwareProtected allocations cannot be used with PermanentSysMem, Cached, CrossAdapter, CrossAdapterPrimary"
             ", Protected, ExistingSysMem, ExistingKernelSysMem";
      goto LABEL_508;
    }
    v16 &= 0xFFFBFFFE;
    LODWORD(v227) = v16;
  }
  if ( (v16 & 1) != 0 && (v16 & 0x40000) == 0 || (v189 = v25, (v16 & 0x10) != 0) )
  {
    v189 = 1;
  }
  if ( v18 || (v16 & 8) != 0 || (v16 & 0x20000) != 0 )
  {
    v189 = v25;
  }
  if ( (*((_DWORD *)v206 + 38) & 0x40) == 0 )
  {
    CurrentProcess = PsGetCurrentProcess();
    if ( !PsGetProcessWow64Process(CurrentProcess)
      && (v16 & 0x20000000) == 0
      && (v16 & 0x40000000) == 0
      && v16 >= 0
      && (v16 & 0x10000000) == 0
      && (v16 & 8) == 0
      && (v16 & 0x400000) == 0
      && (v16 & 0x20000) == 0
      && !v18
      && !v236
      && !v237 )
    {
      v16 &= ~0x40000u;
      v189 = 1;
      LODWORD(v227) = v16;
    }
  }
  v34 = ((unsigned int)v16 >> 13) & 1;
  if ( v34 && (*(_BYTE *)(a1 + 41081) & 8) == 0 )
  {
    WdLogSingleEntry0(1LL);
    v31 = 3097LL;
    v32 = L"Drivers must support MapAperture2 to set the MapApertureCpuVisible flag";
    goto LABEL_508;
  }
  v35 = v207;
  if ( !VidMmVerifyPreferredSegmentIsSubset((__int64)v186, v207, a9) )
  {
    WdLogSingleEntry0(1LL);
    v31 = 3107LL;
    v32 = L"Specified preferred segment is invalid. It must be a subset of the supported read segment set";
    goto LABEL_508;
  }
  if ( !dword_14008C640 || (v16 & 1) != 0 )
  {
    v38 = a9;
    v36 = v186;
  }
  else
  {
    v36 = v186;
    if ( (v207 & 0x1F) != 0 )
    {
      v38 = 1 << ((v207 & 0x1F) - 1);
      a9 = v38;
    }
    else
    {
      v37 = *((_DWORD *)v186 + 21) & a9;
      if ( !v37 )
      {
        v37 = a9;
      }
      v38 = v37;
      a9 = v37;
    }
  }
  v39 = a4;
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    v31 = 3148LL;
    v32 = L"Can't create an allocation of zero size";
    goto LABEL_508;
  }
  if ( v34 )
  {
    if ( *(int *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL) + 3116LL) < 2900 )
    {
      WdLogSingleEntry0(1LL);
      v31 = 3158LL;
      v32 = L"LinkInstanced/MapApertureCpuVisible flag is not supported in WDDM v2.x/<2.9, respectively";
      goto LABEL_508;
    }
    v39 = a4;
  }
  if ( (v16 & 0x1000) != 0 )
  {
    WdLogSingleEntry0(1LL);
    v31 = 3165LL;
    v32 = L"PhysicallyContiguous flag is not not currently supported";
    goto LABEL_508;
  }
  if ( (v38 & *((_DWORD *)v36 + 19)) == 0 )
  {
    WdLogSingleEntry0(1LL);
    v31 = 3178LL;
LABEL_97:
    v32 = L"Specified segment set references invalid segment";
    goto LABEL_508;
  }
  if ( !v237 && (v38 & *((_DWORD *)v36 + 20)) == 0 )
  {
    WdLogSingleEntry0(1LL);
    v31 = 3191LL;
    goto LABEL_97;
  }
  SwizzledFormat = 0;
  LODWORD(v224) = 0;
  if ( !VidMmVerifySupportedSegmentSetAndAdjustFlags(
          v36,
          v38,
          (struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0 *)va1,
          v39,
          a5,
          v236 != 0,
          (struct _VIDMM_VERIFY_SUPPORTED_SEGMENT *)va) )
  {
    WdLogSingleEntry0(1LL);
    v31 = 3208LL;
    v32 = L"VidMmVerifySupportedSegmentSetAndAdjustFlags failed";
    goto LABEL_508;
  }
  v40 = (unsigned int)v227;
  if ( (v227 & 0x40000) != 0 )
  {
    if ( (v227 & 1) == 0 )
    {
      WdLogSingleEntry0(1LL);
      v31 = 3220LL;
      v32 = L"CpuVisibleOnDemand must also be set in combination with CpuVisible";
      goto LABEL_508;
    }
    if ( (v227 & 2) != 0 || (v227 & 0x20) != 0 || (v227 & 0x10) != 0 )
    {
      WdLogSingleEntry0(1LL);
      v31 = 3232LL;
      v32 = L"PermanentSysMem, ExistingKernelSysMem, and ExistingSysMem cannot be used with CpuVisibleOnDemand";
      goto LABEL_508;
    }
  }
  v41 = (unsigned int)v224;
  v42 = a10;
  v212 = a5 & -(__int64)((v224 & 4) != 0);
  if ( a10 )
  {
    if ( (a10 & *((_DWORD *)v186 + 20)) == 0 )
    {
      WdLogSingleEntry0(1LL);
      v31 = 3258LL;
      v32 = L"EvictionSegmentSet must be a valid set of driver segments";
      goto LABEL_508;
    }
    if ( (~*((_DWORD *)v186 + 25) & a10) != 0 )
    {
      WdLogSingleEntry0(1LL);
      v31 = 3269LL;
      v32 = L"EvictionSegmentSet may only contain system memory segments";
      goto LABEL_508;
    }
    if ( VidMmCheckAnySegmentAllFlags(v186, a10, (struct _DXGK_SEGMENTFLAGS)32) )
    {
      WdLogSingleEntry0(1LL);
      v31 = 3284LL;
      v32 = L"Can't use a segment requiring pitch alignment for paging";
      goto LABEL_508;
    }
    v42 = a10;
  }
  if ( (v40 & 2) != 0 )
  {
    if ( (v40 & 1) == 0 )
    {
      WdLogSingleEntry0(1LL);
      v31 = 3301LL;
      v32 = L"Need to specify the CpuVisible flags in combination with PermanentSysMem";
      goto LABEL_508;
    }
    if ( (v40 & 0x20000000) != 0 || (int)v40 < 0 || (v40 & 0x40000000) != 0 )
    {
      WdLogSingleEntry0(1LL);
      v31 = 3312LL;
      v32 = L"Shareable, ManagedPrimary and Primary can't be specified in combination with PermanentSysMem";
      goto LABEL_508;
    }
  }
  v43 = a1;
  if ( (v40 & 4) != 0 && (v40 & 0x800000) == 0 && *(_BYTE *)(a1 + 7042) )
  {
    if ( !VidMmCheckAllSegmentsAllFlags(v186, v42, (struct _DXGK_SEGMENTFLAGS)16) )
    {
      WdLogSingleEntry0((unsigned int)(v44 - 15));
      v31 = 3348LL;
      v32 = L"Cached allocations must only support cache coherent segments on adapters which have cache coherent aperture "
             "segments available";
      goto LABEL_508;
    }
    v43 = a1;
  }
  if ( (v40 & 0x20000000) != 0 && ((v40 & 2) != 0 || (v40 & 8) != 0 || (v40 & 0x20) != 0 || (v40 & 0x40000000) != 0) )
  {
    WdLogSingleEntry0(1LL);
    v31 = 3367LL;
    v32 = L"PermanentSysMem, Protected, ExistingKernelSysMem, or Primary flags can't be specified with Shareable";
    goto LABEL_508;
  }
  v45 = (unsigned int)v229;
  if ( (v229 & 1) != 0 && ((v41 & 1) == 0 || (v40 & 0x20000000) == 0) )
  {
    WdLogSingleEntry0(1LL);
    v31 = 3376LL;
    v32 = L"ShareBackingStoreWithKmd flag should be set only for shared aperture only allocations";
    goto LABEL_508;
  }
  if ( (v40 & 0x100000) != 0 )
  {
    if ( (v40 & 0x20000000) == 0 || (v46 = v238) == 0LL || (v41 & 1) == 0 )
    {
      WdLogSingleEntry0(1LL);
      v31 = 3389LL;
      v32 = L"Cross adapter allocations must be shareable and support system memory only and SharedResource must be provided";
      goto LABEL_508;
    }
  }
  else
  {
    v46 = v238;
  }
  v47 = v236;
  v204 = 512;
  if ( v236 && ((v40 & 2) != 0 || (v40 & 0x100) != 0 || (v40 & 0x200) != 0 || (v40 & 0x40000000) != 0) )
  {
    WdLogSingleEntry0(1LL);
    v31 = 3409LL;
    v32 = L"PermanentSysMem, Overlay, Capture, or Primary flags can't be specified for context allocations";
    goto LABEL_508;
  }
  if ( (((unsigned int)v40 >> 26) & 1) != 0 )
  {
    if ( (v40 & 8) == 0 )
    {
      WdLogSingleEntry0(1LL);
      v31 = 3425LL;
      v32 = L"Protected flag must be specified with CddBitmap";
      goto LABEL_508;
    }
  }
  else if ( (v40 & 8) == 0 )
  {
    goto LABEL_167;
  }
  if ( (v40 & 1) != 0 && (((unsigned int)v40 >> 26) & 1) == 0 && !v236
    || (v40 & 2) != 0
    || (v40 & 0x20000000) != 0
    || (v40 & 0x10) != 0
    || (v40 & 0x20) != 0
    || (int)v40 < 0
    || (v40 & 0x40000000) != 0 )
  {
    WdLogSingleEntry0(1LL);
    v31 = 3456LL;
    v32 = L"CpuVisible, PermanentSysMem, Shareable, ExistingSysMem, ExistingKernelSysMem, ManagedPrimary or Primary flags "
           "can't be specified with Protected";
    goto LABEL_508;
  }
LABEL_167:
  if ( (v40 & 0x10) != 0 && ((v40 & 2) != 0 || (v40 & 0x20) != 0 || (v40 & 0x80000000) != 0 || (v40 & 0x40000000) != 0) )
  {
    WdLogSingleEntry0(1LL);
    v31 = 3476LL;
    v32 = L"PermanentSysMem, ExistingKernelSysMem, ManagedPrimary or Primary flags can't be specified with ExistingSysMem";
    goto LABEL_508;
  }
  if ( (v40 & 0x20) != 0
    && ((v40 & 2) != 0
     || (v40 & 0x20000000) != 0
     || (v40 & 0x10) != 0
     || (v40 & 0x80000000) != 0
     || (v40 & 0x40000000) != 0) )
  {
    WdLogSingleEntry0(1LL);
    v31 = 3498LL;
    v32 = L"PermanentSysMem, Shareable, ExistingSysMem, ManagedPrimary or Primary flags can't be specified with ExistingKernelSysMem";
    goto LABEL_508;
  }
  if ( (v40 & 0x80000000) != 0 )
  {
    if ( (v40 & 2) != 0
      || (v40 & 4) != 0 && (v48 = *(_DWORD *)(*(_QWORD *)(v43 + 24) + 444LL), (v48 & 0x10) == 0) && (v48 & 8) == 0
      || (v40 & 0x10) != 0
      || (v40 & 0x20) != 0
      || (v40 & 0x40000000) != 0 )
    {
      WdLogSingleEntry0(1LL);
      v31 = 3520LL;
      v32 = L"PermanentSysMem, Cached, ExistingSysMem, ExistingKernelSysMem and Primary flags can't be specified with ManagedPrimary";
      goto LABEL_508;
    }
  }
  else if ( (v40 & 0x40000000) != 0 )
  {
    if ( (v40 & 2) != 0
      || (v40 & 4) != 0 && (v49 = *(_DWORD *)(*(_QWORD *)(v43 + 24) + 444LL), (v49 & 0x10) == 0) && (v49 & 8) == 0
      || (v40 & 0x10) != 0
      || (v40 & 0x20) != 0
      || (int)v40 < 0 )
    {
      WdLogSingleEntry0(1LL);
      v31 = 3542LL;
      v32 = L"PermanentSysMem, Cached, ExistingSysMem, ExistingKernelSysMem and ManagedPrimary flags can't be specified with Primary";
      goto LABEL_508;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v43 + 24) + 2580LL) & 0x200) == 0 )
    {
      v40 = (unsigned int)v40 | 1;
    }
    v50 = v189;
    if ( (v40 & 1) != 0 )
    {
      v50 = 1;
    }
    LODWORD(v40) = v40 | 0x20000000;
    v189 = v50;
  }
  if ( (v40 & 0x10000000) != 0 )
  {
    v51 = v40 & 0xEFFF7FBF;
    v52 = *(_DWORD *)(*(_QWORD *)(v43 + 24) + 444LL);
    if ( (v52 & 8) != 0 || (v52 & 0x10) != 0 )
    {
      v51 = v40 & 0xEFFF7FBB;
    }
    if ( v51 )
    {
      WdLogSingleEntry0(1LL);
      v31 = 3584LL;
      v32 = L"PagingBuffer can't be combined with any other flags";
      goto LABEL_508;
    }
    if ( (~*((_DWORD *)v186 + 25) & a9) != 0 )
    {
      WdLogSingleEntry0(1LL);
      v31 = 3594LL;
      v32 = L"Paging buffer can only be allocated from an aperture segment";
      goto LABEL_508;
    }
  }
  if ( (v40 & 0x400000) != 0 )
  {
    if ( (v40 & 0x20000000) == 0 )
    {
      WdLogSingleEntry0(1LL);
      v31 = 3610LL;
      v32 = L"SectionSupplied should always be Shareable resource";
      goto LABEL_508;
    }
    if ( !v231 )
    {
      WdLogSingleEntry0(1LL);
      v31 = 3620LL;
      v32 = L"SectionSupplied resource does not supply the section";
      goto LABEL_508;
    }
  }
  if ( (v40 & 0x4000) != 0 )
  {
    if ( (v40 & 1) == 0 )
    {
      WdLogSingleEntry0(1LL);
      v31 = 3632LL;
      v32 = L"History buffers must specify the CpuVisible flag";
      goto LABEL_508;
    }
    if ( (v40 & 2) != 0
      || (v40 & 8) != 0
      || (v40 & 0x10) != 0
      || (v40 & 0x20) != 0
      || (v40 & 0x40) != 0
      || (v40 & 0x100) != 0
      || (v40 & 0x200) != 0
      || (v40 & 0x40000) != 0 )
    {
      WdLogSingleEntry1(1LL, v40);
      v55 = L"History buffer specifies invalid flag combination. Flags=%d";
      WdLogGlobalForLineNumber = 3648;
LABEL_228:
      DxgkLogInternalTriageEvent(v53, 0x40000LL, v54, (__int64)v55, v40, 0LL, 0LL, 0LL);
      return 3221225485LL;
    }
  }
  if ( v46 )
  {
    v56 = *v46;
  }
  else
  {
    v56 = 0LL;
  }
  v217 = v56;
  if ( (VIDMM_GLOBAL::_Config & 2) != 0 )
  {
    if ( DXGPROCESS::GetCurrent() && (*((_DWORD *)DXGPROCESS::GetCurrent() + 102) & 4) != 0 && (v40 & 0x10000000) == 0 )
    {
      v47 = v236;
      if ( (v40 & 0x40000000) == 0 )
      {
        LODWORD(v40) = v40 | 0x8000000;
      }
    }
    else
    {
      v47 = v236;
    }
  }
  LOBYTE(v224) = 0;
  LOBYTE(v227) = 0;
  v192 = 0;
  v191 = 0;
  v190 = 0;
  if ( v184 )
  {
    v191 = 0;
    v190 = 0;
    if ( !v47 )
    {
      v191 = 1;
      if ( (v40 & 0x10) != 0 )
      {
        v189 = 0;
        v190 = 1;
      }
      else
      {
        v190 = 0;
        if ( (v40 & 1) != 0 )
        {
          if ( (v40 & 0x8000) != 0 && (*((_DWORD *)v201 + 102) & 0x400) == 0 )
          {
            WdLogSingleEntry0(1LL);
            v31 = 3700LL;
            v32 = L"Cpu visible paravirtualized allocations cannot be places to aperture segment";
            goto LABEL_508;
          }
          v57 = (*((_DWORD *)v201 + 102) & 0x400) != 0;
          v191 = 1;
          v192 = v57;
          v190 = 0;
          LOBYTE(v227) = (*((_DWORD *)v201 + 102) & 0x400) == 0;
          LOBYTE(v224) = !v57;
          if ( (v40 & 0x20000000) != 0 )
          {
            LOBYTE(v224) = 1;
            LOBYTE(v227) = !v57;
            v191 = 1;
            v190 = 0;
            v192 = v57;
          }
        }
      }
    }
  }
  if ( *(int *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL) + 3116LL) >= 3000
    && (v40 & 1) != 0
    && (v41 & 2) == 0
    && !v237
    && (v40 & 0x40000000) == 0 )
  {
    WdLogSingleEntry1(1LL, v40);
    v55 = L"CPUVisible allocations must include an aperture segment in the supported segment set";
    WdLogGlobalForLineNumber = 3747;
    goto LABEL_228;
  }
  if ( v232 && (v232 != (void *)((unsigned __int64)v232 & 0xFFFFFFFFFFFFF000uLL) || (a4 & 0xFFF) != 0) )
  {
    WdLogSingleEntry2(1LL, (__int64)v232, a4);
    WdLogGlobalForLineNumber = 3765;
    DxgkLogInternalTriageEvent(
      v58,
      0x40000LL,
      v59,
      (__int64)L"Existing sysmem pointer must be paged aligned and a multiple of page in size. pExistingSysMem=0x%.16x, Size=%I64u",
      (__int64)v232,
      a4,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v211 = 0LL;
  v60 = (char *)operator new(0x190uLL, 0x31306956u, POOL_FLAG_PAGED);
  P = v60;
  if ( !v60 )
  {
    goto LABEL_506;
  }
  *((_QWORD *)v60 + 18) = 0LL;
  *((_QWORD *)v60 + 19) = 0LL;
  *((_DWORD *)v60 + 44) = 76;
  *((_QWORD *)v60 + 20) = 0LL;
  *((_DWORD *)v60 + 42) = 0;
  *((_QWORD *)v60 + 24) = 0LL;
  *((_QWORD *)v60 + 25) = 0LL;
  *((_DWORD *)v60 + 43) = 13;
  *((_DWORD *)v60 + 52) = 0;
  *((_DWORD *)v60 + 53) = 76;
  *((_QWORD *)v60 + 27) = 0LL;
  *((_QWORD *)v60 + 40) = 0LL;
  *((_QWORD *)v60 + 41) = 0LL;
  *((_DWORD *)v60 + 84) = 0;
  *((_DWORD *)v60 + 85) = 76;
  *(_OWORD *)(v60 + 376) = 0LL;
  v61 = v60 + 96;
  v61[1] = v61;
  *v61 = v61;
  v62 = operator new(0x38uLL, 0x32346956u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)P + 49) = v62;
  if ( !v62 )
  {
    _InterlockedAdd(&dword_14008C888, 1u);
    WdLogSingleEntry0(6LL);
    v65 = L"Couldn't allocate memory for VIDMM_GLOBAL_ALLOC_NONPAGED";
    v66 = 3795LL;
    goto LABEL_262;
  }
  v69 = (VIDMM_GLOBAL *)a1;
  if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 744LL) + 65LL) || (v40 & 0x80000) != 0 )
  {
    v72 = (__int64)P;
    *(_QWORD *)(*((_QWORD *)P + 49) + 24LL) = operator new[](0xCuLL, 0x33306956u, POOL_FLAG_NON_PAGED);
    v77 = *(volatile signed __int32 **)(*((_QWORD *)P + 49) + 24LL);
    if ( !v77 )
    {
      _InterlockedAdd(&dword_14008C75C, 1u);
      WdLogSingleEntry0(6LL);
      v65 = L"Couldn't allocate displaying reference array for allocation";
      v66 = 3877LL;
      goto LABEL_262;
    }
    _InterlockedAdd(v77, 1u);
    v69 = (VIDMM_GLOBAL *)a1;
    *(_DWORD *)(*(_QWORD *)(*((_QWORD *)P + 49) + 24LL) + 4LL) = -((v40 & 0x100000) == 0);
  }
  else
  {
    if ( (v40 & 0x40000000) != 0 || (int)v40 < 0 )
    {
      if ( !a2 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 3806;
        DxgkLogInternalTriageEvent(v70, 0x40000LL, v71, (__int64)L"pVidMmDevice is not present", 3806LL, 0LL, 0LL, 0LL);
        goto LABEL_313;
      }
      v72 = (__int64)P;
      *(_QWORD *)(*((_QWORD *)P + 49) + 32LL) = operator new(0xB0uLL, 0x33306956u, POOL_FLAG_NON_PAGED);
      if ( *(_QWORD *)(*((_QWORD *)P + 49) + 32LL) )
      {
        v208 = 0;
        v202 = 16LL;
        v198 = 1000 * (v210[0] + 1);
        v216 = P + 392;
        while ( 1 )
        {
          memset(v218, 0, 0x50uLL);
          v73 = v216;
          v74 = v208;
          HIDWORD(v218[0]) |= 0x83u;
          v75 = *v216;
          LODWORD(v218[0]) = 5;
          v76 = *(_QWORD *)(v75 + 32);
          v218[1] = v198 * v208 + 100LL;
          *(_QWORD *)(v202 + v76) = v218[1];
          *(_QWORD *)(*(_QWORD *)(*v73 + 32LL) + 32LL) = v72;
          SyncObject = VidSchCreateSyncObject(
                         *(_QWORD *)(*(_QWORD *)(a1 + 16) + 744LL),
                         0LL,
                         (int *)v218,
                         (unsigned int)((_DWORD)v74 != 1) + 7,
                         0LL,
                         0LL,
                         v210[0],
                         (__int64 *)(*(_QWORD *)(*v73 + 32LL) + 8 * v74),
                         0LL,
                         0LL,
                         0LL,
                         a2,
                         v181,
                         v182);
          if ( SyncObject < 0 )
          {
            goto LABEL_313;
          }
          v202 += 8LL;
          v72 = (__int64)P;
          if ( (int)++v208 >= 2 )
          {
            v69 = (VIDMM_GLOBAL *)a1;
            goto LABEL_279;
          }
        }
      }
      _InterlockedAdd(&dword_14008C75C, 1u);
      WdLogSingleEntry0(6LL);
      v65 = L"Couldn't allocate flip fence state for allocation";
      v66 = 3817LL;
LABEL_262:
      WdLogGlobalForLineNumber = v66;
      DxgkLogInternalTriageEvent(v63, 262145LL, v64, (__int64)v65, v66, 0LL, 0LL, 0LL);
      SyncObject = -1073741801;
LABEL_313:
      v91 = a1;
LABEL_314:
      v92 = P;
LABEL_315:
      v93 = v186;
LABEL_316:
      if ( (*((_DWORD *)v92 + 8) & 0x20) != 0 )
      {
        VIDMM_GLOBAL::UncommitGlobalBackingStore((VIDMM_GLOBAL *)v91, (struct VIDMM_GLOBAL_ALLOC *)v92, 1, v68);
      }
      v94 = *((_QWORD *)v92 + 49);
      if ( v94 )
      {
        if ( *(_QWORD *)(v94 + 32) )
        {
          for ( i = 0LL; i < 16; i += 8LL )
          {
            v96 = *(struct _VIDSCH_SYNC_OBJECT **)(i + *(_QWORD *)(*((_QWORD *)v92 + 49) + 32LL));
            if ( v96 )
            {
              VidSchDestroySyncObject(v96);
            }
          }
          operator delete(*(void **)(*((_QWORD *)v92 + 49) + 32LL));
        }
        v97 = *(int **)(*((_QWORD *)v92 + 49) + 24LL);
        if ( v97 )
        {
          VIDMM_FLIP_QUEUE_REFERENCES::ReleaseReference(v97);
        }
        operator delete(*((void **)v92 + 49));
      }
      v98 = (KSPIN_LOCK *)*((_QWORD *)v92 + 45);
      if ( !v98 )
      {
        goto LABEL_331;
      }
      VIDMM_GLOBAL::FreeCrossAdapterDataDpc(v67, v98, (struct VIDMM_GLOBAL_ALLOC *)v92);
      v99 = (VIDMM_GLOBAL *)(unsigned int)_InterlockedDecrement(*((volatile signed __int32 **)v92 + 45));
      if ( !(_DWORD)v99 )
      {
        VIDMM_GLOBAL::DestroyCrossAdapterAllocation(v99, *((struct VIDMM_CROSSADAPTER_ALLOC **)v92 + 45));
        *v238 = 0LL;
LABEL_331:
        if ( *(_QWORD *)v92 )
        {
          (*(void (__fastcall **)(struct VIDMM_PHYSICAL_ADAPTER *))(*(_QWORD *)v93 + 40LL))(v93);
          *(_QWORD *)v92 = 0LL;
        }
        VIDMM_GLOBAL_ALLOC::`scalar deleting destructor'((VIDMM_GLOBAL_ALLOC *)v92);
        return (unsigned int)SyncObject;
      }
      if ( (int)v99 >= 0 )
      {
        goto LABEL_331;
      }
      v176 = (int *)*((_QWORD *)v92 + 45);
      v177 = *v176;
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 66LL, (__int64)v176, v177, 0LL);
      WdLogGlobalForLineNumber = 217;
LABEL_506:
      _InterlockedAdd(&dword_14008C764, 1u);
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 3783;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        v178,
        (__int64)L"Couldn't allocate memory for VIDMM_GLOBAL_ALLOC",
        3783LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    v72 = (__int64)P;
  }
LABEL_279:
  v78 = v230;
  if ( v230 )
  {
    if ( (*(_DWORD *)(v230 + 4) & 0x8000) != 0 )
    {
      *(_DWORD *)(v72 + 24) |= 0x40u;
    }
    if ( (*(_DWORD *)(v78 + 4) & 0x10000) != 0 )
    {
      *(_DWORD *)(v72 + 28) |= 4u;
      *(_DWORD *)(v72 + 24) |= 0x100000u;
    }
    if ( (*(_DWORD *)(v78 + 4) & 0x8000000) != 0 )
    {
      *(_DWORD *)(v72 + 24) |= 0x80u;
    }
  }
  v79 = v217;
  *(_QWORD *)(v72 + 360) = v217;
  if ( v79 )
  {
    _InterlockedAdd((volatile signed __int32 *)v79, 1u);
    SyncObject = VIDMM_GLOBAL::AllocateCrossAdapterDataDpc(v69, v79, (struct VIDMM_GLOBAL_ALLOC *)v72);
    if ( SyncObject < 0 )
    {
      goto LABEL_313;
    }
    v72 = (__int64)P;
  }
  if ( g_Feature_IntelligentCarveout )
  {
    v185 = *(_BYTE *)(*(_QWORD *)(v214 + 40) + 120LL) & 1;
    if ( !v185 || v232 || v231 )
    {
      v80 = 4096;
    }
    else
    {
      v80 = 0x10000;
    }
  }
  else
  {
    v80 = 4096;
    v185 = *(_BYTE *)(v215 + 72) & 1;
    if ( v185 )
    {
      v80 = 0x10000;
    }
  }
  v81 = (unsigned int)(v80 - 1);
  v82 = ~v81 & (v81 + a4);
  v199 = v82;
  if ( a4 > v82 )
  {
    WdLogSingleEntry1(1LL, a4);
    v85 = a4;
    v86 = L"Overflow rounding allocation size (0x%08X) to next page boundary";
    WdLogGlobalForLineNumber = 3965;
LABEL_300:
    DxgkLogInternalTriageEvent(v83, 0x40000LL, v84, (__int64)v86, v85, 0LL, 0LL, 0LL);
LABEL_301:
    SyncObject = -1073741811;
    goto LABEL_313;
  }
  v87 = ~v81 & (v212 + v81);
  v203 = v87;
  if ( v212 > v87 )
  {
    WdLogSingleEntry1(1LL, v212);
    v85 = v212;
    v86 = L"Overflow rounding allocation pitch aligned size (0x%08X) to next page boundary";
    WdLogGlobalForLineNumber = 3979;
    goto LABEL_300;
  }
  if ( v82 > 0xFFFF0000 && (*(_DWORD *)(v72 + 28) & 4) == 0 )
  {
    WdLogSingleEntry0(1LL);
    v85 = 3987LL;
    v86 = L"Can't create an allocation that uses more than 4GB-64kB of system memory";
    WdLogGlobalForLineNumber = 3987;
    goto LABEL_300;
  }
  if ( (*(_BYTE *)(a1 + 41081) & 0x20) == 0 || (v40 & 0x8000) != 0 )
  {
    if ( v188 )
    {
      if ( v188 > (~(v80 - 1) & (v80 - 1 + v188)) )
      {
        WdLogSingleEntry1(1LL, v188);
        WdLogGlobalForLineNumber = 4008;
        DxgkLogInternalTriageEvent(
          v89,
          0x40000LL,
          v90,
          (__int64)L"Overflow rounding allocation alignment (0x%08X) to next page boundary",
          v188,
          0LL,
          0LL,
          0LL);
        SyncObject = -1073741811;
        goto LABEL_313;
      }
      v88 = ~(v80 - 1) & (v80 - 1 + v188);
    }
    else
    {
      v88 = v80;
    }
    v188 = v88;
    if ( v88 + v82 < v82 || v88 + v87 < v87 )
    {
      WdLogSingleEntry4(1LL, v82, v87, v82, v88);
      WdLogGlobalForLineNumber = 4026;
      DxgkLogInternalTriageEvent(
        v188,
        0x40000LL,
        v175,
        (__int64)L"Overflow adding alignment to allocation size, Size=%d, PitchAlignedSize=%d, SystemMemorySize=%d, Alignment=%d",
        v199,
        v203,
        v199,
        v188);
      goto LABEL_301;
    }
  }
  if ( (v45 & 0x80u) != 0LL )
  {
    if ( !g_Feature_IntelligentCarveout )
    {
      v91 = a1;
      v105 = (v45 >> 7) & 1;
      WdLogSingleEntry2(1LL, v105, ((unsigned __int64)*(unsigned __int8 *)(a1 + 41082) >> 3) & 1);
      v179 = ((unsigned __int64)*(unsigned __int8 *)(a1 + 41082) >> 3) & 1;
      WdLogGlobalForLineNumber = 4077;
      DxgkLogInternalTriageEvent(
        v106,
        0x40000LL,
        v107,
        (__int64)L"Attempting to set reserved flag bit (SysMemPaging)",
        v105,
        v179,
        0LL,
        0LL);
      SyncObject = -1073741811;
      goto LABEL_314;
    }
    v101 = *((_DWORD *)v186 + 471);
    if ( (v101 & 1) == 0 )
    {
      v102 = (v45 >> 7) & 1;
      WdLogSingleEntry2(1LL, v102, v101);
      WdLogGlobalForLineNumber = 4048;
      DxgkLogInternalTriageEvent(
        v103,
        0x40000LL,
        v104,
        (__int64)L"Driver is specifying sysmem paging flag, but sysmem paging is not supported by the physical adapter",
        v102,
        *((unsigned int *)v186 + 471),
        0LL,
        0LL);
      goto LABEL_301;
    }
    if ( (v40 & 1) != 0 && (v101 & 2) == 0 )
    {
      WdLogSingleEntry0(1LL);
      v85 = 4058LL;
      v86 = L"SysMemPaging cannot be combined with CpuVisible";
      WdLogGlobalForLineNumber = 4058;
      goto LABEL_300;
    }
  }
  if ( (v40 & 0x10000000) != 0 )
  {
    LODWORD(v40) = v40 | 8;
  }
  if ( (v40 & 0x20000000) == 0 || (v40 & 0x10) != 0 )
  {
    v108 = 0;
  }
  else
  {
    v108 = 1024;
  }
  v109 = v230;
  *(_DWORD *)(v72 + 28) = v108 | *(_DWORD *)(v72 + 28) & 0xFFFFFBFF;
  v110 = *(_DWORD **)(v72 + 392);
  *(_DWORD *)(v72 + 76) = 0;
  *v110 = v40;
  *(_DWORD *)(*(_QWORD *)(v72 + 392) + 4LL) = v45;
  LODWORD(v110) = *(_DWORD *)(v72 + 24) & 0xFFFFFFFD;
  *(_DWORD *)(v72 + 72) = 0;
  *(_DWORD *)(v72 + 128) = 0;
  *(_QWORD *)(v72 + 8) = v109;
  LODWORD(v110) = ((unsigned int)v110 | (2 * (v41 & 1))) ^ (((unsigned int)v110 | (2 * (v41 & 1))) ^ ((unsigned int)v41 >> 1)) & 1;
  v111 = (unsigned int)v110 ^ ((unsigned int)v110 ^ (v189 << 28)) & 0x10000000;
  v112 = *(_DWORD *)(v72 + 28) & 0xFFFFFF4F | (32 * ((unsigned __int8)v227 | (4 * v190)));
  *(_DWORD *)(v72 + 24) = v111;
  v113 = (16 * (v191 & 0xFFFFFFF1 | (4 * v192))) | v112 & 0xFFFFFFBF;
  v114 = v113 ^ ((unsigned __int16)v113 ^ (unsigned __int16)((_WORD)v45 << 14)) & 0x4000;
  *(_DWORD *)(v72 + 28) = v114;
  if ( v109 && (*(_DWORD *)(v109 + 4) & 0x10000000) != 0 )
  {
    v115 = 0x8000;
  }
  else
  {
    v115 = 0;
  }
  v116 = v237;
  v117 = v111 & 0xFFFFFFFB | (v237 != 0 ? 4 : 0);
  v118 = v236;
  v119 = (v236 != 0 ? 0x1000000 : 0) | v117 & 0xFEFFFFFF;
  v120 = (v115 | v114 & 0xFFFF7FFF) ^ ((v115 | v114 & 0xFFFF7FFF) ^ ((_DWORD)v45 << 11)) & 0x20000;
  *(_DWORD *)(v72 + 24) = v119;
  *(_DWORD *)(v72 + 28) = v120;
  if ( v116 )
  {
    *(_QWORD *)(v72 + 64) = v116;
  }
  else if ( v118 )
  {
    *(_QWORD *)(v72 + 64) = v118;
  }
  else
  {
    v121 = v239;
    if ( v239 )
    {
      *(_QWORD *)(v72 + 64) = v239;
      *(_DWORD *)(v72 + 28) = v120 | 0x10000;
      *(_DWORD *)(v72 + 24) = v119 & 0xFFFFFEFF | ~((unsigned __int16)*(_DWORD *)(v121 + 160) << 7) & 0x100;
    }
  }
  v122 = VidMmiSelectAllocationHeap(v206, (const struct VIDMM_GLOBAL_ALLOC *)v72, *(_DWORD *)(a1 + 45312));
  v159 = !g_Feature_IntelligentCarveout;
  *(_QWORD *)(v72 + 232) = v122;
  if ( v159 )
  {
    v123 = v199;
  }
  else
  {
    v123 = v199;
    if ( (unsigned int)Feature_Servicing_GraphicsKernel_CarveoutPromotionFix__private_IsEnabledDeviceUsageNoInline() )
    {
      v124 = CheckPartitionSegmentSupport((__int64)v206, v72, v199);
      *(_DWORD *)(v72 + 28) = (v124 << 12) | *(_DWORD *)(v72 + 28) & 0xFFFFEFFF;
      if ( !v124 )
      {
        HIDWORD(v207) &= 0xFEFBEFBE;
        v35 = v207;
      }
    }
    v180 = a10;
    v125 = (*(__int64 (__fastcall **)(struct VIDMM_PHYSICAL_ADAPTER *, __int64, unsigned __int64, unsigned __int64, __int64, int, int, unsigned int, unsigned int))(*(_QWORD *)v186 + 32LL))(
             v186,
             v72,
             a4,
             v199,
             v203,
             v196,
             v194,
             v188,
             a9);
    v211 = v125;
    if ( !v125 )
    {
      goto LABEL_366;
    }
    *(_QWORD *)v72 = v125;
    if ( !(unsigned int)Feature_Servicing_GraphicsKernel_CarveoutPromotionFix__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_DWORD *)(v72 + 28) = (CheckPartitionSegmentSupport((__int64)v206, v72, *(_QWORD *)(*(_QWORD *)v72 + 16LL)) << 12) | *(_DWORD *)(v72 + 28) & 0xFFFFEFFF;
    }
  }
  v126 = *(_QWORD *)(v72 + 232);
  if ( v126 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v126 + 120LL))(v126) )
  {
    v128 = v224;
    v127 = 1;
  }
  else
  {
    v127 = 1;
    v128 = 1;
  }
  v129 = (v128 << 8) | *(_DWORD *)(v72 + 28) & 0xFFFFFEFF;
  v130 = 0;
  *(_DWORD *)(v72 + 28) = v129;
  LOBYTE(v227) = 0;
  if ( (v40 & 1) != 0 && (v129 & 0x100) == 0 && !v185 )
  {
    if ( g_Feature_IntelligentCarveout )
    {
      if ( (*(_DWORD *)(v72 + 24) & 4) == 0
        && ((v129 & 0x1000) != 0
         || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v186 + 7) + 24LL) + 444LL) & 8) != 0
         || VidMmCheckForCpuVisibleMemorySegment(v186, *(_DWORD *)(*(_QWORD *)v72 + 40LL))) )
      {
LABEL_382:
        v130 = v127;
LABEL_388:
        LOBYTE(v227) = v130;
        goto LABEL_389;
      }
    }
    else if ( ((*(_DWORD *)(*(_QWORD *)(a1 + 24) + 444LL) & 8) != 0 || VidMmCheckForCpuVisibleMemorySegment(v186, a9))
           && !v237
           && (*(_DWORD *)(v72 + 24) & 2) == 0 )
    {
      goto LABEL_382;
    }
    v130 = 0;
    goto LABEL_388;
  }
LABEL_389:
  v159 = !g_Feature_IntelligentCarveout;
  *(_DWORD *)(v72 + 28) = (v130 << 11) | *(_DWORD *)(v72 + 28) & 0xFFFFF7FF;
  if ( v159 )
  {
    v180 = a10;
    v131 = (*(__int64 (__fastcall **)(struct VIDMM_PHYSICAL_ADAPTER *, __int64, unsigned __int64, unsigned __int64, __int64, int, int, unsigned int, unsigned int))(*(_QWORD *)v186 + 32LL))(
             v186,
             v72,
             a4,
             v123,
             v203,
             v196,
             v194,
             v188,
             a9);
    v211 = v131;
    v132 = v131;
    if ( !v131 )
    {
LABEL_366:
      SyncObject = -1073741801;
      goto LABEL_313;
    }
    *(_QWORD *)v72 = v131;
  }
  else
  {
    v132 = v211;
  }
  if ( v185 )
  {
    *(_DWORD *)(v72 + 24) |= 0x20000000u;
    v133 = v227;
    goto LABEL_433;
  }
  if ( (unsigned int)Feature_GraphicsKernel_Ic2609DFixes__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( VIDMM_GLOBAL::Is64KPagesEnabled((VIDMM_GLOBAL *)a1, v210[0])
      && !_bittest(*(const signed __int32 **)(*(_QWORD *)(v134 + 24) + 3120LL), 0xEu)
      && (v41 & 2) != 0
      && v213
      && ((*v213 & 0x200) != 0 || dword_14008C644 == 2) )
    {
      v135 = *(_QWORD *)(v132 + 16);
      if ( !(_WORD)v135 || v135 > (unsigned int)dword_14008C648 )
      {
        v133 = v227;
        if ( !(_BYTE)v227 || (*v213 & 0x4000) != 0 )
        {
          goto LABEL_416;
        }
        goto LABEL_418;
      }
    }
LABEL_417:
    v133 = v227;
    goto LABEL_418;
  }
  if ( !VIDMM_GLOBAL::Is64KPagesEnabled((VIDMM_GLOBAL *)a1, v210[0])
    || (**(_DWORD **)(*(_QWORD *)(v134 + 24) + 3120LL) & 0x4000) != 0
    || (v41 & 2) == 0
    || !v213
    || (*v213 & 0x200) == 0 && dword_14008C644 != 2 )
  {
    goto LABEL_417;
  }
  v136 = *(_QWORD *)(v132 + 16);
  if ( (_WORD)v136 )
  {
    if ( v136 <= (unsigned int)dword_14008C648 )
    {
      goto LABEL_417;
    }
  }
  v133 = v227;
  if ( !(_BYTE)v227 )
  {
LABEL_416:
    v137 = 0x20000000;
    goto LABEL_419;
  }
LABEL_418:
  v137 = 0;
LABEL_419:
  *(_DWORD *)(v72 + 24) = v137 | *(_DWORD *)(v72 + 24) & 0xDFFFFFFF;
  if ( g_Feature_Largify64KBPrototype )
  {
    if ( (*(_DWORD *)(v72 + 24) & 0x30000000) == 0x30000000 )
    {
      v138 = *(_DWORD *)(v72 + 28);
      if ( (v138 & 0x10400) == 0
        && (*(_DWORD *)(v72 + 24) & 0x1000004) == 0
        && (v40 & 8) == 0
        && (v40 & 0x20000) == 0
        && (v40 & 0x8000000) == 0
        && (v40 & 0x4000) == 0
        && ((v138 & 0x20000) != 0 || (*(_DWORD *)(*(_QWORD *)(v134 + 24) + 444LL) & 8) != 0)
        && ((*((_BYTE *)v186 + 574) & 8) != 0 || (v139 = (_DWORD *)*((_QWORD *)v186 + 72)) != 0LL
                                              && (*v139 & 0x80u) != 0) )
      {
        *(_DWORD *)(v72 + 24) |= 0x40000000u;
      }
    }
  }
LABEL_433:
  if ( (*(_DWORD *)(v72 + 28) & 0x20000) != 0
    && (*(_DWORD *)(v72 + 24) & 0x40000000) == 0
    && (*((_DWORD *)DXGGLOBAL::GetGlobal() + 64) & 0x20) != 0 )
  {
    if ( (*(_DWORD *)(v72 + 24) & 0x20000000) != 0 )
    {
      if ( (*((_BYTE *)v186 + 574) & 8) != 0 || (v143 = (_DWORD *)*((_QWORD *)v186 + 72)) != 0LL && (*v143 & 0x80u) != 0 )
      {
        v145 = 1LL;
        v144 = 1LL;
      }
      else
      {
        v144 = 0LL;
        v145 = 1LL;
      }
      v146 = *(_DWORD *)(v72 + 24);
      if ( (v146 & 0x10000000) != 0
        && (*(_DWORD *)(v72 + 28) & 0x10400) == 0
        && (v146 & 0x1000004) == 0
        && (v40 & 8) == 0
        && (v40 & 0x20000) == 0
        && (v40 & 0x8000000) == 0
        && (v40 & 0x4000) == 0 )
      {
        v145 = 0LL;
      }
      WdLogSingleEntry3(4LL, v145, g_Feature_Largify64KBPrototype, v144);
      WdLogGlobalForLineNumber = 4355;
    }
    else
    {
      v140 = *(_QWORD *)(v211 + 16);
      v141 = !(_WORD)v140 || v140 > (unsigned int)dword_14008C648;
      v142 = v213 && ((*v213 & 0x200) != 0 || dword_14008C644 == 2);
      WdLogSingleEntry5(
        4LL,
        (unsigned int)dword_14008C644,
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 40328) + 8LL * v210[0]) + 44LL) & 1,
        (v41 >> 1) & 1,
        v142,
        v141);
      WdLogGlobalForLineNumber = 4335;
      WdLogSingleEntry1(4LL, v133 ^ 1LL);
      WdLogGlobalForLineNumber = 4336;
    }
    __debugbreak();
  }
  if ( v230 )
  {
    v147 = *(_QWORD *)(v230 + 16);
  }
  else
  {
    v147 = v233;
  }
  *(_QWORD *)(*(_QWORD *)(v72 + 392) + 48LL) = v147;
  if ( v231 )
  {
    v148 = v231;
  }
  else
  {
    v148 = 0LL;
    if ( v232 )
    {
      v148 = v232;
    }
  }
  v92 = P;
  SyncObject = VIDMM_GLOBAL::CommitGlobalBackingStore(
                 (VIDMM_GLOBAL *)a1,
                 (struct VIDMM_GLOBAL_ALLOC *)v72,
                 (PRKPROCESS *)v206,
                 v148,
                 v241);
  if ( SyncObject < 0 )
  {
    v91 = a1;
    goto LABEL_315;
  }
  if ( (v40 & 0x4000) != 0 )
  {
    *((_DWORD *)P + 6) |= 0x4000000u;
  }
  v149 = *((_DWORD *)P + 6);
  LOBYTE(v224) = 0;
  v150 = v149 ^ (v149 ^ ((unsigned __int8)v235 << 25)) & 0x2000000;
  v151 = v211;
  *((_DWORD *)P + 6) = v150;
  *(_DWORD *)(v151 + 56) = v209;
  *((_QWORD *)P + 15) = P + 112;
  *((_QWORD *)P + 14) = P + 112;
  v152 = *((_DWORD *)P + 6);
  LOBYTE(v227) = (v152 & 2) != 0;
  MostPreferredSegment = (const struct VIDMM_SEGMENT_BASE *)VidMmGetMostPreferredSegment(
                                                              (__int64)v186,
                                                              v35,
                                                              (__int64 *)va1,
                                                              (__int64 *)va);
  v154 = v152 ^ ((unsigned __int8)v152 ^ (unsigned __int8)(16 * v227)) & 0x10;
  v159 = !g_Feature_IntelligentCarveout;
  *((_DWORD *)P + 6) = v154;
  if ( !v159 )
  {
    *((_DWORD *)P + 6) = v154 ^ (v154 ^ (32 * (unsigned __int8)v224)) & 0x20;
  }
  v93 = v186;
  if ( !VidMmVerifyBudgetGroups(v186, a9, MostPreferredSegment, (struct _VIDMM_VERIFY_BUDGET_GROUPS *)&SwizzledFormat) )
  {
    v91 = a1;
    SyncObject = -1073741811;
    goto LABEL_316;
  }
  *((_DWORD *)P + 6) = ((unsigned __int8)SwizzledFormat << 9) | *((_DWORD *)P + 6) & 0xFFFE01FF;
  if ( (v40 & 0x10) != 0 || (v40 & 0x20) != 0 )
  {
    P[46] = 1;
  }
  v91 = a1;
  v155 = v199;
  if ( !v237 )
  {
    SyncObject = SysMmAllocateLogicalMemory(
                   *(struct SYSMM_ADAPTER **)(*(_QWORD *)(a1 + 24) + 224LL),
                   v199,
                   P,
                   (void **)P + 46);
    if ( SyncObject < 0 )
    {
      WdLogSingleEntry1(1LL, (__int64)P);
      WdLogGlobalForLineNumber = 4456;
      DxgkLogInternalTriageEvent(
        v156,
        0x40000LL,
        v157,
        (__int64)L"Failed to allocate logical address range for global alloc 0x%.16I64x",
        (__int64)P,
        0LL,
        0LL,
        0LL);
      goto LABEL_315;
    }
  }
  if ( g_Feature_IntelligentCarveout )
  {
    v158 = v214;
    *((_QWORD *)P + 44) = *(_QWORD *)(v214 + 32) + 384LL * *(unsigned int *)(*(_QWORD *)(a1 + 24) + 240LL);
    _InterlockedAdd((volatile signed __int32 *)(v158 + 24), 1u);
    v159 = *(_DWORD *)(*(_QWORD *)(v158 + 40) + 96LL) == 0;
  }
  else
  {
    v160 = VIDMM_GLOBAL::AdapterId((VIDMM_GLOBAL *)a1);
    v161 = v215;
    *((_QWORD *)P + 43) = *(_QWORD *)(v215 + 40) + 384LL * v160;
    _InterlockedAdd((volatile signed __int32 *)(v161 + 36), 1u);
    v159 = *(_DWORD *)(v161 + 32) == 0;
  }
  if ( !v159
    || (v162 = **((_DWORD **)P + 49), (v162 & 0x2003A) != 0)
    || (v163 = *((_DWORD *)P + 7), (v163 & 0x20) != 0)
    || (((unsigned __int8)P[24] | (unsigned __int8)v163) & 4) != 0
    || (v162 & 0x40000000) != 0 )
  {
    v204 = 0;
  }
  *((_DWORD *)P + 7) = v204 | *((_DWORD *)P + 7) & 0xFFFFFDFF;
  AllocationHint = VidMmGetAllocationHint((const struct VIDMM_GLOBAL_ALLOC *)P);
  if ( (byte_14008C2C1 & 0x10) != 0 )
  {
    LODWORD(v227) = AllocationHint->v1.SlicePitch;
    v166 = v165 != 0;
    LODWORD(v224) = AllocationHint->v1.Depth;
    v167 = *(_DWORD *)(v211 + 60);
    Pitch = AllocationHint->v1.Pitch;
    Height = AllocationHint->v1.Height;
    LODWORD(v239) = AllocationHint->v1.Width;
    ByteOffset = AllocationHint->v1.ByteOffset;
    SwizzledFormat = AllocationHint->v1.SwizzledFormat;
    Format = AllocationHint->v1.Format;
    v168 = (v167 >> 2) & 0x3F;
    Value = AllocationHint->v1.Flags.Value;
    Version = AllocationHint->Version;
    v216 = (_QWORD *)*((_QWORD *)P + 1);
    v212 = *(_QWORD *)(v91 + 24);
    v195 = Value;
    if ( a2 )
    {
      v170 = *((_QWORD *)a2 + 3);
    }
    else
    {
      LOBYTE(v170) = 0;
    }
    CurrentProcessId = PsGetCurrentProcessId();
    McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtphtp_EtwWriteTransfer(
      v212,
      &EventCreateAdapterAllocation,
      v172,
      (__int64)CurrentProcessId,
      v170,
      v212,
      v10,
      v155,
      v188,
      v180,
      a9,
      v207,
      v181,
      a10,
      v209,
      (char)P,
      (char)v216,
      v183,
      Version,
      v195,
      Format,
      SwizzledFormat,
      ByteOffset,
      v239,
      Height,
      Pitch,
      v224,
      v227,
      0,
      (char)v231,
      v168,
      v166,
      v211);
  }
  _InterlockedAdd((volatile signed __int32 *)(v91 + 7600), 1u);
  _InterlockedAdd64((volatile signed __int64 *)(v91 + 7608), v155);
  _InterlockedAdd64((volatile signed __int64 *)(v91 + 40288), v155);
  if ( a2 && *((_QWORD *)a2 + 2) )
  {
    BucketIdForAllocationSizePow2 = (unsigned int)GetBucketIdForAllocationSizePow2(v155);
    _InterlockedAdd64((volatile signed __int64 *)(v174 + 8 * BucketIdForAllocationSizePow2 + 56), v155);
    _InterlockedAdd((volatile signed __int32 *)(v174 + 4 * BucketIdForAllocationSizePow2 + 232), 1u);
    *(_BYTE *)(v174 + 320) = 1;
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = P;
    WdLogGlobalForLineNumber = 4570;
  }
  *v240 = P;
  return 0LL;
}
