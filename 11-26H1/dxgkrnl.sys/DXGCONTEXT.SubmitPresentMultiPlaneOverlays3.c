/*
 * XREFs of ?SubmitPresentMultiPlaneOverlays3@DXGCONTEXT@@AEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@EEEPEBVDXGALLOCATIONREFERENCE@@PEAEPEAU_DXGKARG_PRESENT@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAPEAV1@@Z
 * Callers:
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 * Callees:
 *     ??$?0$00X@?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAA@XZ
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ??1?$PagedPoolArray@VDXGSYNCOBJECTMUTEX@@$03@@QEAA@XZ
 *     ??1CAutoRefCountedBuffer@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?AcquireMultiPlaneOverlay3FlipFences@DXGCONTEXT@@AEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@IPEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGSYNCOBJECTLOCK@@PEAVDXGSYNCOBJECTMUTEX@@3@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_DXGK_PRESENTALLOCATIONINFO@@$03@@QEAAPEAU_DXGK_PRESENTALLOCATIONINFO@@I@Z
 *     ?ConvertThunkOverlayToPackedAttributes3@DXGCONTEXT@@AEAAXPEAU_VIDSCH_LAYER_ATTRIBUTE@@AEBU_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3@@@Z
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReadPresentPrivateDriverData@@YAJPEAVDXGADAPTER@@PEBU_D3DKMT_MULTIPLANE_OVERLAY3@@PEAPEAVCRefCountedBuffer@@@Z
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?SynchronizeImplicitQueueWithRenderQueues@DXGCONTEXT@@QEAAJPEAPEAV1@K_NPEAUVIDSCH_SUBMIT_DATA_BASE@@PEAUDXGK_PRESENT_PARAMS@@1@Z
 *     ?VidMmGetAllocationGpuVirtualAddress@VIDMM_EXPORT@@QEAA_KPEBUVIDMM_MULTI_ALLOC@@_NI@Z
 *     ?VidMmUnreferencePrimaryAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@KPEAUVIDMM_ALLOC@@_NPEAI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DXGCONTEXT::SubmitPresentMultiPlaneOverlays3(
        DXGCONTEXT *this,
        struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        const struct DXGALLOCATIONREFERENCE *a6,
        unsigned __int8 *a7,
        struct _DXGKARG_PRESENT *a8,
        struct VIDSCH_SUBMIT_DATA_BASE *a9,
        struct DXGCONTEXT **a10)
{
  struct VIDSCH_SUBMIT_DATA_BASE *v11; // r12
  int v13; // r13d
  int v14; // r15d
  __int64 v15; // rcx
  __int64 ContextCount; // r8
  unsigned int v17; // edx
  int v18; // r14d
  __int64 v19; // rax
  __int64 v20; // rax
  bool v21; // cc
  _QWORD *v22; // rdi
  unsigned int v23; // ecx
  int v24; // eax
  __int64 v25; // rsi
  __int64 v26; // rbx
  bool v27; // zf
  DXGCONTEXT *v28; // rdi
  unsigned __int8 v29; // r15
  int v30; // r11d
  int v31; // r13d
  struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *v32; // rbx
  __int64 v33; // r10
  int *v34; // r10
  __int64 v35; // r9
  UINT v36; // r8d
  unsigned __int8 *v37; // rdx
  __int64 v38; // r8
  struct CRefCountedBuffer *pDirtyRects; // rcx
  UINT v40; // eax
  struct _DXGKARG_PRESENT *v41; // r14
  DXGK_ALLOCATIONLIST *v42; // rbx
  struct CRefCountedBuffer *v43; // r12
  __int64 v44; // rax
  __int64 v45; // r14
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v50; // r15
  struct DXGPROCESS *v51; // rdi
  DXGPUSHLOCK *v52; // r15
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // r8
  struct DXGTHREAD *v56; // rbx
  __int64 v57; // r12
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  _QWORD *v61; // rax
  struct _DXGKARG_PRESENT *v62; // rdx
  struct CRefCountedBuffer *v63; // rcx
  __int64 v64; // rax
  __int64 v65; // r14
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // rdi
  CAutoRefCountedBuffer *v69; // rbx
  PLOOKASIDE_LIST_EX *v70; // r8
  __int64 v72; // r12
  unsigned __int64 v73; // r14
  const struct _D3DKMT_MULTIPLANE_OVERLAY3 *v74; // rdi
  int v75; // eax
  int v76; // ebx
  unsigned int v77; // ecx
  unsigned int v78; // r13d
  int v79; // r15d
  int v80; // eax
  struct VIDSCH_SUBMIT_DATA_BASE *v81; // r11
  __int64 v82; // rbx
  __int64 v83; // r10
  __int64 v84; // rax
  __int64 v85; // r8
  int v86; // ecx
  int v87; // eax
  __int64 v88; // rdx
  __int64 v89; // rcx
  unsigned __int64 v90; // rax
  _QWORD *v91; // rax
  char *v92; // r12
  unsigned __int64 v93; // r8
  int v94; // eax
  __int64 v95; // rdx
  _QWORD *v96; // rcx
  __int64 v97; // rax
  int v98; // r8d
  __int64 v99; // r9
  char *v100; // rcx
  __int64 v101; // r8
  const struct _D3DKMT_MULTIPLANE_OVERLAY3 *v102; // r12
  struct _VIDSCH_LAYER_ATTRIBUTE *v103; // rdi
  DXGCONTEXT *v104; // rcx
  unsigned __int64 v105; // rdx
  int v106; // ecx
  __int64 v107; // rax
  D3DKMT_MULTIPLANE_OVERLAY3 *v108; // rax
  __int64 LayerIndex; // rcx
  int v110; // edx
  int v111; // ecx
  D3DKMT_MULTIPLANE_OVERLAY3 **ppPresentPlanes; // r13
  int v113; // edx
  UINT PresentPlaneCount; // edi
  UINT v115; // esi
  UINT i; // ecx
  D3DKMT_MULTIPLANE_OVERLAY3 *v117; // r9
  const D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *pPlaneAttributes; // rax
  unsigned int DirtyRectCount; // r8d
  int v120; // ebx
  UINT *v121; // rax
  UINT *v122; // r15
  UINT *v123; // r12
  UINT j; // esi
  D3DKMT_MULTIPLANE_OVERLAY3 *v125; // rcx
  const D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *v126; // rbx
  struct DXGGLOBAL *v127; // rax
  struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *v128; // r10
  unsigned __int64 v129; // rbx
  unsigned int m; // ecx
  __int64 v131; // rax
  unsigned __int64 v132; // r15
  _BYTE *v133; // rbx
  unsigned int v134; // ecx
  __int64 v135; // rax
  struct VIDSCH_SUBMIT_DATA_BASE *v136; // r12
  DXGCONTEXT *v137; // r13
  __int64 v138; // rbx
  struct DXGCONTEXT **v139; // r15
  struct DXGCONTEXT *v140; // r8
  __int64 v141; // rax
  int v142; // eax
  char *v143; // rax
  unsigned int v144; // ebx
  char *v145; // rax
  unsigned int v146; // ebx
  struct _DXGKARG_PRESENT *v147; // r8
  D3DKMT_MULTIPLANE_OVERLAY3 *v148; // rbx
  __int64 v149; // r8
  __int64 v150; // rdx
  __int64 v151; // r13
  __int64 v152; // rbx
  int v153; // eax
  unsigned int v154; // r14d
  unsigned int v155; // ebx
  unsigned int v156; // r15d
  unsigned int v157; // eax
  unsigned int *v158; // r15
  __int64 v159; // r9
  struct VIDMM_ALLOC *v160; // r9
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  int v164; // eax
  __int64 v165; // r15
  char *v166; // rax
  unsigned int k; // edi
  struct DXGCONTEXT **v168; // r8
  __int64 v169; // r14
  KIRQL v170; // al
  __int64 v171; // rax
  bool v172; // cf
  SIZE_T v173; // rax
  char *v174; // rax
  __int64 v175; // rax
  SIZE_T v176; // rax
  char *v177; // rax
  char *v178; // rbx
  char *v179; // rbx
  bool v180; // [rsp+20h] [rbp-E0h]
  KIRQL CurrentIrql; // [rsp+50h] [rbp-B0h]
  unsigned int v183; // [rsp+54h] [rbp-ACh]
  unsigned int v186; // [rsp+70h] [rbp-90h]
  unsigned int v187; // [rsp+74h] [rbp-8Ch]
  UINT v188; // [rsp+78h] [rbp-88h]
  int v189; // [rsp+78h] [rbp-88h]
  int v190; // [rsp+7Ch] [rbp-84h] BYREF
  struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *v191; // [rsp+80h] [rbp-80h]
  unsigned int v192; // [rsp+88h] [rbp-78h]
  int v193; // [rsp+8Ch] [rbp-74h]
  unsigned int v194; // [rsp+90h] [rbp-70h]
  struct _DXGKARG_PRESENT *v195; // [rsp+98h] [rbp-68h]
  struct DXGTHREAD *DxgThread; // [rsp+A0h] [rbp-60h] BYREF
  bool v197[8]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v198; // [rsp+B0h] [rbp-50h]
  char v199; // [rsp+B8h] [rbp-48h]
  unsigned int *v200; // [rsp+C0h] [rbp-40h]
  struct CRefCountedBuffer *v201; // [rsp+C8h] [rbp-38h] BYREF
  const struct _D3DKMT_MULTIPLANE_OVERLAY3 *v202; // [rsp+D0h] [rbp-30h]
  __int64 v203; // [rsp+D8h] [rbp-28h] BYREF
  struct DXGCONTEXT **v204; // [rsp+E0h] [rbp-20h]
  PVOID Entry; // [rsp+E8h] [rbp-18h]
  _OWORD v206[6]; // [rsp+F0h] [rbp-10h] BYREF
  void *n; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v208[64]; // [rsp+158h] [rbp+58h] BYREF
  unsigned int v209; // [rsp+198h] [rbp+98h]
  void *v210; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v211[64]; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v212; // [rsp+1E8h] [rbp+E8h]
  PVOID P; // [rsp+1F0h] [rbp+F0h] BYREF
  _BYTE v214[128]; // [rsp+1F8h] [rbp+F8h] BYREF
  int v215; // [rsp+278h] [rbp+178h]
  char v216[8]; // [rsp+280h] [rbp+180h] BYREF
  _KAPC_STATE ApcState; // [rsp+288h] [rbp+188h] BYREF
  _DWORD v218[2]; // [rsp+2C0h] [rbp+1C0h] BYREF
  __int64 v219; // [rsp+2C8h] [rbp+1C8h]
  _BYTE v220[8]; // [rsp+2D0h] [rbp+1D0h]
  _QWORD v221[37]; // [rsp+2D8h] [rbp+1D8h]
  _QWORD v222[10]; // [rsp+400h] [rbp+300h] BYREF
  char v223; // [rsp+450h] [rbp+350h] BYREF

  v11 = a9;
  v195 = a8;
  v13 = a4;
  v14 = a3;
  DxgThread = a6;
  v191 = a2;
  v204 = a10;
  if ( !a3 && !a4 && !a5 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1667;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"cEnablingLayers || cUpdatingLayers || cDisablingLayers",
      1667LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (unsigned int)a5 + v14 + v13 > a2->PresentPlaneCount )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1670;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(static_cast<UINT>(cEnablingLayers)+ static_cast<UINT>(cUpdatingLayers)+ static_cast<UINT>(cDisablingLayers)) <= p"
       "Args->PresentPlaneCount",
      1670LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v15 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v15 + 184)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v15 + 168)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1671;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      1671LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  ContextCount = a2->ContextCount;
  v183 = ContextCount;
  if ( (unsigned int)ContextCount > 0x40 )
  {
    LODWORD(v68) = -1073741811;
    v152 = ContextCount;
    WdLogSingleEntry4(2LL, (__int64)this, ContextCount, 64LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1683;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x trying to broadcast to %I64d when limit is %I64d, returning 0x%I64x",
      (__int64)this,
      v152,
      64LL,
      -1073741811LL,
      0LL);
    return (unsigned int)v68;
  }
  v17 = 1;
  v18 = *((_DWORD *)*a10 + 96);
  while ( v17 < (unsigned int)ContextCount )
  {
    v164 = *((_DWORD *)v204[v17] + 96);
    if ( (v164 & v18) != 0 )
    {
      LODWORD(v68) = -1073741811;
      WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
      WdLogGlobalForLineNumber = 1706;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed, can't broadcast flip to multiple context on the same physical adapter returning 0x%I64x",
        (__int64)this,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v68;
    }
    v18 |= v164;
    ++v17;
  }
  v19 = *((_QWORD *)this + 2);
  Entry = 0LL;
  v20 = *(_QWORD *)(*(_QWORD *)(v19 + 16) + 16LL);
  v21 = *(_DWORD *)(v20 + 3116) < 2500;
  v192 = *(_DWORD *)(v20 + 3056);
  if ( !v21 )
  {
    ppPresentPlanes = a2->ppPresentPlanes;
    v113 = 0;
    PresentPlaneCount = a2->PresentPlaneCount;
    v115 = 0;
    for ( i = 0; i < PresentPlaneCount; ++i )
    {
      v117 = ppPresentPlanes[i];
      pPlaneAttributes = v117->pPlaneAttributes;
      DirtyRectCount = pPlaneAttributes->DirtyRectCount;
      if ( DirtyRectCount > 0xFFF )
      {
        WdLogSingleEntry1(3LL, pPlaneAttributes->DirtyRectCount);
        LODWORD(v68) = -1073741811;
        WdLogGlobalForLineNumber = 1438;
        v151 = -1073741811LL;
LABEL_214:
        WdLogSingleEntry1(2LL, v151);
        WdLogGlobalForLineNumber = 1722;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to read dirty rects data. Returning 0x%I64x",
          v151,
          0LL,
          0LL,
          0LL,
          0LL);
        return (unsigned int)v68;
      }
      if ( (v117->InputFlags.Value & 1) != 0 && DirtyRectCount )
      {
        v113 += DirtyRectCount;
        ++v115;
      }
    }
    Entry = 0LL;
    if ( v113 && v115 )
    {
      v120 = 16 * (v115 + v113);
      v121 = (UINT *)operator new[]((unsigned int)(v120 + 24), 0x4B677844u, POOL_FLAG_NON_PAGED);
      Entry = v121;
      if ( !v121 )
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 1480;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to allocate memory for present dirty rects data",
          1480LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v151 = -1073741801LL;
        LODWORD(v68) = -1073741801;
        goto LABEL_214;
      }
      v122 = v121 + 6;
      v121[2] = v120 | 8;
      *(_QWORD *)v121 = 0LL;
      v123 = &v121[4 * v115 + 6];
      v121[3] = 1;
      v121[4] = v115;
      for ( j = 0; j < PresentPlaneCount; ++j )
      {
        v125 = ppPresentPlanes[j];
        if ( (v125->InputFlags.Value & 1) != 0 )
        {
          v126 = v125->pPlaneAttributes;
          if ( v126->DirtyRectCount )
          {
            *v122 = v125->LayerIndex;
            *((_QWORD *)v122 + 1) = v123;
            v122[1] = v126->DirtyRectCount;
            memmove(v123, v126->pDirtyRects, 16LL * v126->DirtyRectCount);
            v123 += 4 * v126->DirtyRectCount;
            v122 += 4;
          }
        }
      }
      v11 = a9;
      LOBYTE(v14) = a3;
    }
    LOBYTE(v13) = a4;
    LODWORD(ContextCount) = v183;
  }
  v22 = v222;
  v23 = *(_DWORD *)v11 & 0xFFFFFBFF;
  v200 = 0LL;
  *((_DWORD *)v11 + 35) = ContextCount;
  v24 = 2048;
  *((_DWORD *)v11 + 34) = v18;
  v25 = 10LL;
  if ( (unsigned int)ContextCount > 1 )
  {
    v24 = 3072;
  }
  v26 = 10LL;
  *(_DWORD *)v11 = v24 | v23;
  do
  {
    wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>(v22++);
    --v26;
  }
  while ( v26 );
  v27 = *((_DWORD *)v11 + 30) == 5;
  *((_QWORD *)v11 + 4) = Entry;
  if ( !v27 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1749;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"FlipOnVSyncSwFlipQueue == pVidSchSubmitData->FlipMode",
      1749LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v195->pDmaBuffer )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1754;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pPresentDdiArg->pDmaBuffer == NULL",
      1754LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v28 = this;
  v29 = v13 + v14;
  v30 = (unsigned __int8)(a5 + v29);
  if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 3161LL) )
  {
    v30 = v29;
  }
  v193 = v30;
  if ( (unsigned __int8)v30 > 0xAu )
  {
    WdLogSingleEntry0(1LL);
    v31 = 0;
    WdLogGlobalForLineNumber = 1772;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"cLayersInSchedulerArray <= DXGK_MAX_MPO_PLANES_PER_SOURCE",
      1772LL,
      0LL,
      0LL,
      0LL,
      0LL);
    LOBYTE(v30) = v193;
  }
  else
  {
    v31 = 0;
  }
  v32 = v191;
  v33 = 600LL;
  if ( !*((_BYTE *)v11 + 356) )
  {
    v33 = 496LL;
  }
  v186 = 0;
  v34 = (int *)((char *)v11 + v33);
  v35 = 0LL;
  *(_QWORD *)v197 = v34;
  v36 = 0;
  if ( v191->PresentPlaneCount )
  {
    do
    {
      v108 = v32->ppPresentPlanes[v36];
      LayerIndex = v108->LayerIndex;
      if ( (v108->InputFlags.Value & 1) != 0 )
      {
        v110 = *v34;
        v111 = ((unsigned __int16)(*v34 | (1 << LayerIndex)) ^ (unsigned __int16)*v34) & 0x3FF;
      }
      else
      {
        if ( !a7[LayerIndex] )
        {
          goto LABEL_135;
        }
        v110 = *v34;
        v111 = ((*v34 | (1024 << LayerIndex)) ^ *v34) & 0xFFC00;
      }
      *v34 = v110 ^ v111;
LABEL_135:
      ++v36;
    }
    while ( v36 < v32->PresentPlaneCount );
  }
  v37 = (unsigned __int8 *)(unsigned int)*v34;
  v38 = (__int64)v37;
  pDirtyRects = *(struct CRefCountedBuffer **)(*((_QWORD *)this + 2) + 16LL);
  if ( *(_BYTE *)(*((_QWORD *)pDirtyRects + 2) + 3161LL) )
  {
    v38 = (unsigned int)v37 | ((unsigned int)v37 >> 10);
  }
  v187 = v38;
  v40 = 0;
  while ( 1 )
  {
    v188 = v40;
    if ( v40 >= v32->PresentPlaneCount )
    {
      break;
    }
    v72 = v40;
    v73 = 32LL * (unsigned int)v35;
    v74 = v32->ppPresentPlanes[v40];
    v202 = v74;
    pDirtyRects = (struct CRefCountedBuffer *)v74->LayerIndex;
    v218[v73 / 4] = (_DWORD)pDirtyRects;
    v75 = v74->InputFlags.Value & 1;
    v194 = (unsigned int)pDirtyRects;
    v218[v73 / 4 + 1] = v75;
    if ( (v74->InputFlags.Value & 1) == 0 )
    {
      v37 = a7;
      if ( !*((_BYTE *)pDirtyRects + (_QWORD)a7) )
      {
LABEL_155:
        v28 = this;
        goto LABEL_156;
      }
    }
    v76 = 1 << (char)pDirtyRects;
    if ( ((unsigned int)v38 & (1 << (char)pDirtyRects) & 0x3FF) != 0 )
    {
      v77 = ((((((unsigned int)v38 & (v76 - 1)) >> 1) & 0x155) + (v38 & (v76 - 1) & 0x155)) & 0x33333333)
          + (((((((unsigned int)v38 & (v76 - 1)) >> 1) & 0x155) + ((unsigned int)v38 & (v76 - 1) & 0x155)) >> 2) & 0x33333333);
      v78 = (((v77 & 0xF0F0F0F) + ((v77 >> 4) & 0xF0F0F0F)) & 0xFF00FF)
          + (((v77 & 0xF0F0F0F) + ((v77 >> 4) & 0xF0F0F0F)) >> 8);
    }
    else
    {
      v78 = -1;
    }
    if ( v78 >= (unsigned __int8)v30 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1847;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"FlipToIndex < cLayersInSchedulerArray",
        1847LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( v78 >= 0xA )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1854;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"FlipToIndex < DXGK_MAX_MPO_PLANES_PER_SOURCE",
        1854LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v37 = (unsigned __int8 *)this;
    pDirtyRects = *(struct CRefCountedBuffer **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL);
    if ( *((int *)pDirtyRects + 712) >= 0x2000 || *((_BYTE *)pDirtyRects + 3148) )
    {
      v201 = 0LL;
      v79 = *((_DWORD *)a9 + 152);
      v80 = ReadPresentPrivateDriverData(pDirtyRects, v74, &v201);
      v68 = v80;
      if ( v80 < 0 )
      {
        WdLogSingleEntry1(2LL, v80);
        LODWORD(v65) = 0;
        WdLogGlobalForLineNumber = 1869;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to read private driver data. Returning 0x%I64x",
          v68,
          0LL,
          0LL,
          0LL,
          0LL);
LABEL_209:
        v137 = this;
        goto LABEL_207;
      }
      pDirtyRects = v201;
      v74 = v202;
      if ( v201 )
      {
        v222[v72] = v201;
        if ( !v74->LayerIndex )
        {
          v147 = v195;
          v195->PrivateDriverDataSize = v74->DriverPrivateDataSize;
          v147->pPrivateDriverData = (char *)pDirtyRects + 16;
        }
        v81 = a9;
        *((_QWORD *)a9 + v78 * (v79 + 28) + 101) = pDirtyRects;
      }
      else
      {
        v81 = a9;
      }
      v37 = (unsigned __int8 *)this;
      v200 = (unsigned int *)((char *)v81 + 616);
    }
    else
    {
      v81 = a9;
    }
    if ( (v74->InputFlags.Value & 1) != 0 )
    {
      v82 = 0LL;
      v83 = v78;
      while ( 1 )
      {
        if ( (unsigned int)v82 >= v183 )
        {
          v38 = v187;
          v31 = 0;
          v35 = v186;
          v32 = v191;
          goto LABEL_155;
        }
        v65 = *((_QWORD *)DxgThread + v194 + v192 * (_DWORD)v82);
        if ( !v65 )
        {
          WdLogSingleEntry0(1LL, v37);
          WdLogGlobalForLineNumber = 1909;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDxgAlloc", 1909LL, 0LL, 0LL, 0LL, 0LL);
          v81 = a9;
          v37 = (unsigned __int8 *)this;
          v83 = v78;
        }
        if ( *((_BYTE *)v81 + 356) )
        {
          v84 = ((unsigned __int64)(v78 + *((_DWORD *)v81 + 151) * (_DWORD)v82) << 6)
              + 632
              + (unsigned int)(*((_DWORD *)v81 + 151) * (8 * *((_DWORD *)v81 + 152) + 224));
          v37 = (unsigned __int8 *)this;
        }
        else
        {
          v84 = 80 * v83 + 512;
        }
        v85 = 80 * v83;
        *(_QWORD *)((char *)v81 + v84) = *(_QWORD *)(*(_QWORD *)(v65 + 48) + 16LL);
        if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v37 + 2) + 16LL) + 16LL) + 3169LL) )
        {
          v92 = (char *)v81 + v85;
        }
        else
        {
          if ( *((_BYTE *)v81 + 356) )
          {
            v86 = *((_DWORD *)v81 + 151);
            v87 = v86 * v82;
            v88 = v86 * ((8 * *((_DWORD *)v81 + 152) + 231) & 0xFFFFFFF8);
            v89 = (__int64)v81;
            v90 = v88 + 624 + ((unsigned __int64)(v78 + v87) << 6);
            v37 = (unsigned __int8 *)this;
            v91 = (_QWORD *)((char *)v81 + v90);
          }
          else
          {
            v89 = 80 * v83;
            v91 = (_QWORD *)((char *)v81 + v85 + 568);
            v85 = (__int64)v81;
          }
          *v91 = *((_QWORD *)v204[v82] + 23);
          v92 = (char *)(v89 + v85);
        }
        v93 = *((_BYTE *)v81 + 356)
            ? (unsigned __int64)v81
            + 64 * (unsigned __int64)(v78 + *((_DWORD *)v81 + 151) * (_DWORD)v82)
            + (unsigned int)((8 * *((_DWORD *)v81 + 152) + 224) * *((_DWORD *)v81 + 151))
            + 656
            : (unsigned __int64)(v92 + 504);
        v94 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, unsigned int *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v37 + 2) + 16LL) + 760LL) + 8LL)
                                                                                          + 392LL))(
                *(_QWORD *)(*((_QWORD *)v37 + 2) + 792LL),
                *(_QWORD *)(v65 + 24),
                v93,
                v200);
        v68 = v94;
        if ( v94 < 0 )
        {
          break;
        }
        v190 = 0;
        v203 = 0LL;
        v96 = *(_QWORD **)(*((_QWORD *)this + 2) + 16LL);
        v97 = v96[2];
        if ( *(int *)(v97 + 2848) >= 0x2000 || *(_BYTE *)(v97 + 3148) )
        {
          v98 = 0xFFFF;
          v203 = -1LL;
          v190 = 0xFFFF;
        }
        else
        {
          v180 = 0;
          (*(void (__fastcall **)(_QWORD, _QWORD, int *, __int64 *))(*(_QWORD *)(v96[95] + 8LL) + 200LL))(
            v96[96],
            *(_QWORD *)(*(_QWORD *)(v65 + 48) + 8LL),
            &v190,
            &v203);
          v98 = v190;
        }
        v81 = a9;
        v83 = v78;
        if ( *((_BYTE *)a9 + 356) )
        {
          v95 = *((unsigned int *)a9 + 151);
          *(_WORD *)((char *)a9
                   + 64 * (unsigned __int64)(v78 + (_DWORD)v82 * *((_DWORD *)a9 + 151))
                   + (unsigned int)v95 * ((8 * *((_DWORD *)a9 + 152) + 231) & 0xFFFFFFF8)
                   + 640) = v98;
        }
        else
        {
          v153 = *((_DWORD *)a9 + 20 * v78 + 139);
          *((_DWORD *)a9 + 20 * v78 + 139) = v153 ^ (v153 ^ (v98 << 17)) & 0x3E0000;
        }
        v99 = 80LL * v78;
        if ( *((_BYTE *)a9 + 356) )
        {
          v95 = *((unsigned int *)a9 + 151);
          v100 = (char *)a9
               + 64 * (unsigned __int64)(v78 + (_DWORD)v95 * (_DWORD)v82)
               + (unsigned int)(v95 * (8 * *((_DWORD *)a9 + 152) + 224))
               + 648;
        }
        else
        {
          v100 = (char *)a9 + v99 + 520;
        }
        *(_QWORD *)v100 = v203;
        pDirtyRects = *(struct CRefCountedBuffer **)(v65 + 40);
        if ( pDirtyRects && (*((_DWORD *)pDirtyRects + 1) & 8) != 0 )
        {
          v101 = *(_QWORD *)(*((_QWORD *)pDirtyRects + 7) + 184LL);
        }
        else
        {
          v101 = 0LL;
        }
        if ( *((_BYTE *)a9 + 356) )
        {
          v95 = *((unsigned int *)a9 + 151);
          pDirtyRects = (struct VIDSCH_SUBMIT_DATA_BASE *)((char *)a9
                                                         + 64
                                                         * (unsigned __int64)(v78 + (_DWORD)v82 * *((_DWORD *)a9 + 151)));
          *(_QWORD *)((char *)pDirtyRects + (unsigned int)v95 * ((8 * *((_DWORD *)a9 + 152) + 231) & 0xFFFFFFF8) + 664) = v101;
        }
        else
        {
          *((_QWORD *)v92 + 72) = v101;
        }
        if ( !(_DWORD)v82 )
        {
          v102 = v202;
          if ( *((_BYTE *)a9 + 356)
            && (*(_DWORD *)((char *)a9 + 8 * v78 * (*((_DWORD *)a9 + 152) + 28) + 648) = v202->MaxImmediateFlipLine,
                *((_BYTE *)a9 + 356)) )
          {
            v103 = (struct VIDSCH_SUBMIT_DATA_BASE *)((char *)a9 + v78 * (8 * *((_DWORD *)a9 + 152) + 224) + 768);
          }
          else
          {
            v103 = (struct VIDSCH_SUBMIT_DATA_BASE *)((char *)a9 + v99 + 528);
          }
          if ( v102->pPlaneAttributes->SrcRect.right <= v102->pPlaneAttributes->SrcRect.left )
          {
            WdLogSingleEntry0(1LL, v95, v101, v99);
            WdLogGlobalForLineNumber = 2000;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pPlane->pPlaneAttributes->SrcRect.right > pPlane->pPlaneAttributes->SrcRect.left",
              2000LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v104 = (DXGCONTEXT *)v102->pPlaneAttributes;
          if ( *((_DWORD *)v104 + 4) <= *((_DWORD *)v104 + 2) )
          {
            WdLogSingleEntry0(1LL, v95, v101, v99);
            WdLogGlobalForLineNumber = 2001;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pPlane->pPlaneAttributes->SrcRect.bottom > pPlane->pPlaneAttributes->SrcRect.top",
              2001LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          DXGCONTEXT::ConvertThunkOverlayToPackedAttributes3(v104, v103, v102->pPlaneAttributes);
          v81 = a9;
          v105 = 32LL * v186;
          v83 = v78;
          v106 = *(_DWORD *)&v220[v105];
          *(_QWORD *)&v220[v105 - 8] = *(_QWORD *)(v65 + 32);
          pDirtyRects = (struct CRefCountedBuffer *)(v190 & 0x1F | v106 & 0xFFFFFFE0);
          v107 = v203;
          *(_DWORD *)&v220[v105] = (_DWORD)pDirtyRects;
          ++v186;
          v221[v105 / 8] = v107;
        }
        v37 = (unsigned __int8 *)this;
        v82 = (unsigned int)(v82 + 1);
      }
      v137 = this;
      WdLogSingleEntry3(2LL, (__int64)this, v65, v94);
      WdLogGlobalForLineNumber = 1934;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed to reference allocation for FlipToAllocation %I64x, returning 0x%I64x",
        (__int64)this,
        v65,
        v68,
        0LL,
        0LL);
      LODWORD(v65) = 0;
LABEL_207:
      v136 = a9;
      goto LABEL_241;
    }
    if ( (v76 & (**(_DWORD **)v197 >> 10) & 0x3FF) != 0 )
    {
      v31 = 0;
    }
    else
    {
      WdLogSingleEntry0(1LL, v37);
      v31 = 0;
      WdLogGlobalForLineNumber = 2025;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pFlipOverlayData->ToDisableLayers & (1 << LayerIndex)",
        2025LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v28 = this;
    v35 = v186;
    v38 = v187;
    v32 = v191;
    pDirtyRects = *(struct CRefCountedBuffer **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 216LL) + 64LL);
    if ( *(_DWORD *)(*((_QWORD *)pDirtyRects + 5) + 28LL) < 0x4002u )
    {
LABEL_156:
      LOBYTE(v30) = v193;
      v40 = v188 + 1;
    }
    else
    {
      *(_DWORD *)&v220[v73] &= 0xFFFFFFE0;
      v35 = v186 + 1;
      LOBYTE(v30) = v193;
      v40 = v188 + 1;
      ++v186;
      *(_QWORD *)&v220[v73 - 8] = 0LL;
      v221[v73 / 8] = 0LL;
    }
  }
  memset(v206, 0, sizeof(v206));
  P = 0LL;
  v215 = 0;
  if ( v192 < 2 )
  {
    _mm_lfence();
    v148 = *v32->ppPresentPlanes;
    if ( (v148->InputFlags.Value & 1) == 0 )
    {
      WdLogSingleEntry0(1LL, v37, v38, v35);
      WdLogGlobalForLineNumber = 2055;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pPlane->InputFlags.Enabled", 2055LL, 0LL, 0LL, 0LL, 0LL);
    }
    v41 = v195;
    v195->Flags.Value &= ~0x1000u;
    pDirtyRects = (struct CRefCountedBuffer *)v148->pPlaneAttributes->DirtyRectCount;
    v41->SubRectCnt = (unsigned int)pDirtyRects;
    if ( (_DWORD)pDirtyRects )
    {
      pDirtyRects = (struct CRefCountedBuffer *)v148->pPlaneAttributes->pDirtyRects;
      v41->pDstSubRects = (const RECT *)pDirtyRects;
    }
    if ( v183 > 1 )
    {
      v154 = v183;
      v42 = (DXGK_ALLOCATIONLIST *)PagedPoolZeroedArray<_DXGK_PRESENTALLOCATIONINFO,4>::AllocateElements(&P, v183);
      if ( !v42 )
      {
        LODWORD(v68) = -1073741801;
        if ( P != v214 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        v137 = this;
        LODWORD(v65) = 0;
        P = 0LL;
        v215 = 0;
        goto LABEL_207;
      }
      for ( k = 0; ; ++k )
      {
        if ( k >= v154 )
        {
          v41 = v195;
          v31 = 0;
          v28 = this;
          v195->NumSrcAllocations = v183;
          goto LABEL_33;
        }
        v168 = v204;
        v169 = *((_QWORD *)DxgThread + v192 * k);
        if ( ((*(_DWORD *)(v169 + 72) >> 12) & 0x3F) != *((_DWORD *)v204[k] + 97) )
        {
          break;
        }
        v165 = 32LL * k;
        *(HANDLE *)((char *)&v42->hDeviceSpecificAllocation + v165) = *(HANDLE *)(v169 + 32);
        *(_QWORD *)((char *)&v42->8 + v165) = VIDMM_EXPORT::VidMmGetAllocationGpuVirtualAddress(
                                                *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                                                *(const struct VIDMM_MULTI_ALLOC **)(v169 + 24),
                                                *((_BYTE *)this + 435) != 0,
                                                *((_DWORD *)v168[k] + 97));
        if ( *((_BYTE *)a9 + 356) )
        {
          v166 = (char *)a9
               + 64 * (unsigned __int64)(k * *((_DWORD *)a9 + 151))
               + (unsigned int)(*((_DWORD *)a9 + 151) * (8 * *((_DWORD *)a9 + 152) + 224))
               + 648;
        }
        else
        {
          v166 = (char *)a9 + 520;
        }
        *(LONGLONG *)((char *)&v42->PhysicalAddress.QuadPart + v165) = *(_QWORD *)v166;
        if ( *((_BYTE *)a9 + 356) )
        {
          pDirtyRects = (struct CRefCountedBuffer *)*(unsigned __int16 *)((char *)a9
                                                                        + 64
                                                                        * (unsigned __int64)(k * *((_DWORD *)a9 + 151))
                                                                        + *((_DWORD *)a9 + 151)
                                                                        * ((8 * *((_DWORD *)a9 + 152) + 231) & 0xFFFFFFF8)
                                                                        + 640);
        }
        else
        {
          pDirtyRects = (struct CRefCountedBuffer *)(*((_DWORD *)a9 + 139) >> 17);
          LOWORD(pDirtyRects) = (unsigned __int8)pDirtyRects & 0x1F;
        }
        v154 = v183;
        *(_WORD *)((char *)&v42[1].hDeviceSpecificAllocation + v165) = (_WORD)pDirtyRects;
      }
      WdLogSingleEntry1(2LL, *((_QWORD *)DxgThread + v192 * k));
      WdLogGlobalForLineNumber = 2082;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Physical adapter index for context and allocation must be the same. DXGALLOCATION 0x%I64x",
        v169,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v68) = -1073741811;
      if ( P != v214 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      LODWORD(v65) = 0;
      v136 = a9;
      v137 = this;
      P = 0LL;
      v215 = 0;
LABEL_241:
      v155 = 0;
      v156 = (unsigned __int8)v193;
      v194 = (unsigned __int8)v193;
      if ( (_BYTE)v193 )
      {
        v157 = v183;
        do
        {
          if ( v157 )
          {
            v158 = v200;
            do
            {
              if ( *((_BYTE *)v136 + 356) )
              {
                v159 = (unsigned int)((8 * *((_DWORD *)v136 + 152) + 224) * *((_DWORD *)v136 + 151))
                     + ((unsigned __int64)(v155 + (_DWORD)v65 * *((_DWORD *)v136 + 151)) << 6)
                     + 656;
              }
              else
              {
                v159 = 80LL * v155 + 504;
              }
              v160 = *(struct VIDMM_ALLOC **)((char *)v136 + v159);
              if ( v160 )
              {
                VIDMM_EXPORT::VidMmUnreferencePrimaryAllocation(
                  *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)v137 + 2) + 16LL) + 760LL),
                  *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)v137 + 2) + 16LL) + 768LL),
                  *((_DWORD *)v136 + 34),
                  v160,
                  v180,
                  v158);
              }
              v157 = v183;
              LODWORD(v65) = v65 + 1;
            }
            while ( (unsigned int)v65 < v183 );
            v156 = v194;
          }
          ++v155;
          LODWORD(v65) = 0;
        }
        while ( v155 < v156 );
      }
      WdLogSingleEntry2(2LL, (__int64)v137, (int)v68);
      WdLogGlobalForLineNumber = 2269;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed to submit present for multi plane overlay, returning 0x%I64x",
        (__int64)v137,
        (int)v68,
        0LL,
        0LL,
        0LL);
      goto LABEL_77;
    }
    if ( *((_BYTE *)v28 + 434) )
    {
      memset(v206, 0, sizeof(v206));
      v149 = *((unsigned int *)v28 + 97);
      LOBYTE(v150) = *((_BYTE *)v28 + 435) != 0;
      *(_QWORD *)&v206[2] = v219;
      *((_QWORD *)&v206[2] + 1) = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v28 + 2) + 16LL) + 760LL)
                                                                                                  + 8LL)
                                                                                      + 232LL))(
                                    *(_QWORD *)(*(_QWORD *)DxgThread + 24LL),
                                    v150,
                                    v149);
      *(_QWORD *)&v206[3] = v221[0];
      WORD4(v206[3]) = v220[0] & 0x1F;
    }
    else
    {
      *((_QWORD *)&v206[1] + 1) = v219;
      memset(v206, 0, 24);
      *(_QWORD *)&v206[2] = 2 * (v220[0] & 0x1Fu);
      *((_QWORD *)&v206[2] + 1) = v221[0];
      memset(&v206[3], 0, 24);
    }
  }
  else
  {
    v41 = v195;
    LODWORD(v206[0]) = v32->VidPnSourceId;
    *((_QWORD *)&v206[0] + 1) = v218;
    DWORD1(v206[0]) = v35;
  }
  v42 = (DXGK_ALLOCATIONLIST *)v206;
LABEL_33:
  v41->pAllocationList = v42;
  v43 = 0LL;
  v44 = *((_QWORD *)v28 + 2);
  v201 = 0LL;
  v45 = *(_QWORD *)(v44 + 16);
  if ( !*(_BYTE *)(*(_QWORD *)(v45 + 16) + 3169LL) )
  {
    v43 = (struct CRefCountedBuffer *)*((_QWORD *)v28 + 23);
    v201 = v43;
  }
  *(_DWORD *)v197 = -1;
  v198 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v199 = 1;
    *(_DWORD *)v197 = 5031;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)pDirtyRects, &EventProfilerEnter, v38, 5031);
    }
  }
  else
  {
    v199 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)v197, 5031);
  CurrentProcess = PsGetCurrentProcess(v47, v46);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v50 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v51 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( !v51 )
      {
        goto LABEL_41;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v51 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( !v51 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 3131;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to find DXGPROCESS",
          3131LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_41;
      }
    }
  }
  else
  {
LABEL_41:
    v51 = v50;
  }
  v189 = 0;
  v52 = (struct DXGPROCESS *)((char *)v51 + 152);
  if ( !v51 )
  {
    v52 = 0LL;
  }
  if ( v52 )
  {
    v53 = (__int64)v51 + 160;
    if ( !v51 )
    {
      v53 = 8LL;
    }
    if ( *(struct _KTHREAD **)v53 == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1510;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1510LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  if ( v51 )
  {
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v52, 0) )
    {
      DXGPUSHLOCK::LogEvent(v52, v54, v55);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v52, 0);
    }
    *((_QWORD *)v51 + 20) = KeGetCurrentThread();
    v189 = 2;
  }
  DXGADAPTER::AcquireDdiSync(*(_QWORD *)(v45 + 16), 1);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v45 + 16) + 4916LL));
  CurrentIrql = KeGetCurrentIrql();
  v56 = 0LL;
  if ( CurrentIrql < 2u )
  {
    DxgThread = 0LL;
    if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&DxgThread) >= 0 )
    {
      v56 = DxgThread;
      if ( DxgThread || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v56 = DxgThread) != 0LL) )
      {
        v31 = *((_DWORD *)v56 + 12);
      }
    }
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v216,
    *(struct DXGADAPTER **)(v45 + 16));
  v57 = (*(int (__fastcall **)(struct CRefCountedBuffer *, struct _DXGKARG_PRESENT *))(*(_QWORD *)(v45 + 16) + 744LL))(
          v43,
          v195);
  if ( v216[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( CurrentIrql != KeGetCurrentIrql() )
  {
    v170 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, v45, CurrentIrql, v170);
    WdLogGlobalForLineNumber = 3160;
  }
  if ( v56 )
  {
    v59 = *((int *)v56 + 12);
    if ( (_DWORD)v59 != v31 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, v59, v31, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v45 + 16) + 4916LL));
  v61 = (_QWORD *)WdLogNewEntry5_WdTrace(v59, v58, v60);
  v62 = v195;
  v63 = v201;
  v61[3] = v57;
  v61[4] = v63;
  v61[5] = v62->SubRectCnt;
  v61[6] = v62->pDmaBuffer;
  v61[7] = v62->DmaSize;
  WdLogGlobalForLineNumber = 3167;
  if ( (_DWORD)v57 )
  {
    if ( (int)v57 > -1073741670 )
    {
      if ( (_DWORD)v57 == -1071775743 || (_DWORD)v57 == -1071775736 || (_DWORD)v57 == -1071775232 )
      {
        goto LABEL_65;
      }
    }
    else if ( (_DWORD)v57 == -1073741670
           || (_DWORD)v57 == -1073741816
           || (_DWORD)v57 == -1073741801
           || (_DWORD)v57 == -1073741795
           || (_DWORD)v57 == -1073741674 )
    {
      goto LABEL_65;
    }
    WdLogSingleEntry1(2LL, v57);
    WdLogGlobalForLineNumber = 3169;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v57,
      0LL,
      0LL,
      0LL,
      0LL);
  }
LABEL_65:
  DXGADAPTER::ReleaseDdiSync(*(DXGADAPTER **)(v45 + 16));
  if ( v189 == 2 )
  {
    v64 = (__int64)v51 + 160;
    if ( !v51 )
    {
      v64 = 8LL;
    }
    v65 = 0LL;
    *(_QWORD *)v64 = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v52, 0);
    KeLeaveCriticalRegion();
  }
  else
  {
    v65 = 0LL;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v197);
  if ( v199 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v66, &EventProfilerExit, v67, *(int *)v197);
  }
  LODWORD(v68) = v57;
  if ( (int)v57 < 0 )
  {
LABEL_73:
    if ( P != v214 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v215 = 0;
    if ( (int)v68 < 0 )
    {
      goto LABEL_209;
    }
    goto LABEL_77;
  }
  v127 = DXGGLOBAL::GetGlobal();
  *(_QWORD *)v197 = v127;
  LOBYTE(v198) = 0;
  if ( !v127 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3094;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pGlobal != NULL", 3094LL, 0LL, 0LL, 0LL, 0LL);
    v127 = *(struct DXGGLOBAL **)v197;
  }
  if ( ExIsResourceAcquiredSharedLite(*((PERESOURCE *)v127 + 76)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3099;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!m_pGlobal->IsSyncObjectLockSharedOwner() || bAllowRecursiveSharedLock",
      3099LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v128 = v191;
  v210 = 0LL;
  v212 = 0;
  n = 0LL;
  v129 = v191->PresentPlaneCount;
  v209 = 0;
  if ( (unsigned int)v129 <= 4 )
  {
    v65 = (__int64)v211;
    v210 = v211;
    for ( m = 0; m < (unsigned int)v129; v65 = (__int64)v210 )
    {
      v131 = m++;
      v131 *= 2LL;
      *(_QWORD *)(v65 + 8 * v131) = 0LL;
      *(_BYTE *)(v65 + 8 * v131 + 8) = 0;
    }
    goto LABEL_164;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / v129 >= 0x10 )
  {
    v171 = 16 * v129;
    if ( !is_mul_ok(v129, 0x10uLL) )
    {
      v171 = -1LL;
    }
    v172 = __CFADD__(v171, 8LL);
    v173 = v171 + 8;
    if ( v172 )
    {
      v173 = -1LL;
    }
    v174 = (char *)operator new[](v173, 0x4B677844u, POOL_FLAG_PAGED);
    if ( v174 )
    {
      v65 = (__int64)(v174 + 8);
      *(_QWORD *)v174 = v129;
      `vector constructor iterator'(
        v174 + 8,
        16LL,
        v129,
        (void (__fastcall *)(char *))DXGSYNCOBJECTMUTEX::DXGSYNCOBJECTMUTEX);
    }
    v128 = v191;
    v210 = (void *)v65;
LABEL_164:
    v212 = v129;
  }
  v132 = v128->PresentPlaneCount;
  if ( (unsigned int)v132 <= 4 )
  {
    v133 = v208;
    v134 = 0;
    for ( n = v208; v134 < (unsigned int)v132; v133 = n )
    {
      v135 = v134++;
      v135 *= 2LL;
      *(_QWORD *)&v133[8 * v135] = 0LL;
      v133[8 * v135 + 8] = 0;
    }
    goto LABEL_168;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / v132 >= 0x10 )
  {
    v175 = 16 * v132;
    if ( !is_mul_ok(v132, 0x10uLL) )
    {
      v175 = -1LL;
    }
    v172 = __CFADD__(v175, 8LL);
    v176 = v175 + 8;
    if ( v172 )
    {
      v176 = -1LL;
    }
    v177 = (char *)operator new[](v176, 0x4B677844u, POOL_FLAG_PAGED);
    if ( v177 )
    {
      v133 = v177 + 8;
      *(_QWORD *)v177 = v132;
      `vector constructor iterator'(
        v177 + 8,
        16LL,
        v132,
        (void (__fastcall *)(char *))DXGSYNCOBJECTMUTEX::DXGSYNCOBJECTMUTEX);
      v128 = v191;
      n = v133;
    }
    else
    {
      v128 = v191;
      v133 = 0LL;
      n = 0LL;
    }
LABEL_168:
    v209 = v132;
  }
  else
  {
    v133 = 0LL;
  }
  if ( v65 && v133 )
  {
    v136 = a9;
    v137 = this;
    LODWORD(v68) = DXGCONTEXT::AcquireMultiPlaneOverlay3FlipFences(
                     this,
                     v128,
                     v187 & 0x3FF,
                     a9,
                     (struct DXGSYNCOBJECTLOCK *)v197,
                     (struct DXGSYNCOBJECTMUTEX *)v65,
                     (struct DXGSYNCOBJECTMUTEX *)v133);
    if ( (int)v68 < 0 )
    {
      PagedPoolArray<DXGSYNCOBJECTMUTEX,4>::~PagedPoolArray<DXGSYNCOBJECTMUTEX,4>((__int64)&n);
      PagedPoolArray<DXGSYNCOBJECTMUTEX,4>::~PagedPoolArray<DXGSYNCOBJECTMUTEX,4>((__int64)&v210);
      if ( (_BYTE)v198 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v197);
      }
      if ( P != v214 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      LODWORD(v65) = 0;
      P = 0LL;
      v215 = 0;
      goto LABEL_241;
    }
    v138 = 0LL;
    if ( v183 )
    {
      v139 = v204;
      do
      {
        if ( *((struct _KTHREAD **)v139[v138] + 56) != KeGetCurrentThread() )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2210;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pBroadcastContext[i]->GetContextLock()->IsExclusiveOwner()",
            2210LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( (*((_DWORD *)this + 98) & 0x10) != 0 )
        {
          DXGCONTEXT::SynchronizeImplicitQueueWithRenderQueues(v139[v138], 0LL, 0LL, 0, a9, 0LL, 0);
        }
        v140 = v139[v138];
        v141 = *((_QWORD *)v140 + 2);
        if ( (*((_DWORD *)v140 + 98) & 0x10) != 0 )
        {
          v142 = (*(__int64 (__fastcall **)(_QWORD, struct VIDSCH_SUBMIT_DATA_BASE *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v141 + 16) + 736LL)
                                                                                                 + 8LL)
                                                                                     + 456LL))(
                   *((_QWORD *)v140 + 36),
                   a9);
        }
        else
        {
          v142 = (*(__int64 (__fastcall **)(_QWORD, struct VIDSCH_SUBMIT_DATA_BASE *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v141 + 16) + 736LL)
                                                                                                 + 8LL)
                                                                                     + 448LL))(
                   *((_QWORD *)v140 + 32),
                   a9);
        }
        LODWORD(v68) = v142;
        if ( v142 < 0 )
        {
          break;
        }
        *(_DWORD *)a9 &= ~0x800u;
        v138 = (unsigned int)(v138 + 1);
      }
      while ( (unsigned int)v138 < v183 );
    }
    v143 = (char *)n;
    if ( n == v208 )
    {
      LODWORD(v65) = 0;
      v144 = 0;
      if ( v209 )
      {
        while ( 1 )
        {
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v143[16 * v144++]);
          if ( v144 >= v209 )
          {
            break;
          }
          v143 = (char *)n;
        }
      }
    }
    else
    {
      if ( n )
      {
        v178 = (char *)n - 8;
        `vector destructor iterator'(
          (char *)n,
          16LL,
          *((_QWORD *)n - 1),
          (void (__fastcall *)(char *))DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX);
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v178);
      }
      LODWORD(v65) = 0;
    }
    v145 = (char *)v210;
    if ( v210 == v211 )
    {
      v146 = 0;
      if ( v212 )
      {
        while ( 1 )
        {
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v145[16 * v146++]);
          if ( v146 >= v212 )
          {
            break;
          }
          v145 = (char *)v210;
        }
      }
    }
    else if ( v210 )
    {
      v179 = (char *)v210 - 8;
      `vector destructor iterator'(
        (char *)v210,
        16LL,
        *((_QWORD *)v210 - 1),
        (void (__fastcall *)(char *))DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v179);
    }
    if ( (_BYTE)v198 )
    {
      LOBYTE(v198) = 0;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v197 + 608LL));
      KeLeaveCriticalRegion();
    }
    goto LABEL_73;
  }
  WdLogSingleEntry1(2LL, -1073741801LL);
  WdLogGlobalForLineNumber = 2188;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to allocate FlipToSyncObjectMutexArray or FlipAwaySyncObjectMutexArray: Status = 0x%I64x",
    -1073741801LL,
    0LL,
    0LL,
    0LL,
    0LL);
  PagedPoolArray<DXGSYNCOBJECTMUTEX,4>::~PagedPoolArray<DXGSYNCOBJECTMUTEX,4>((__int64)&n);
  PagedPoolArray<DXGSYNCOBJECTMUTEX,4>::~PagedPoolArray<DXGSYNCOBJECTMUTEX,4>((__int64)&v210);
  if ( (_BYTE)v198 )
  {
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v197);
  }
  if ( P != v214 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v215 = 0;
LABEL_77:
  v69 = (CAutoRefCountedBuffer *)&v223;
  do
  {
    v69 = (CAutoRefCountedBuffer *)((char *)v69 - 8);
    CAutoRefCountedBuffer::~CAutoRefCountedBuffer(v69);
    --v25;
  }
  while ( v25 );
  v70 = (PLOOKASIDE_LIST_EX *)Entry;
  if ( Entry && _InterlockedExchangeAdd((volatile signed __int32 *)Entry + 3, 0xFFFFFFFF) == 1 )
  {
    if ( *v70 )
    {
      ExFreeToLookasideListEx(*v70, v70);
    }
    else
    {
      ExFreePoolWithTag(v70, 0);
    }
  }
  return (unsigned int)v68;
}
