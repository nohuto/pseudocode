/*
 * XREFs of ?WaitForSynchronizationObjectFromGpu@@YAJIPEBIPEB_K_KIPEAVDXGPROCESS@@_N4444@Z
 * Callers:
 *     ?DxgkWaitForSynchronizationObjectFromGpuInternal@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMGPU@@_N1PEB_K1@Z
 *     ?DxgkWaitForSynchronizationObjectInternal@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECT2@@H_N@Z
 *     ?InsertGPUWait@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_CLIENT_INFO@1@PEAUSWAPCHAIN_SURF_INFO@1@_K@Z
 *     ?IssueSyncObjectOpForAllContexts@DXGDEVICE@@QEAAJPEAVDXGPROCESS@@I_KH@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSYNCOBJECTCA@@QEAA@PEAVADAPTER_RENDER@@PEAVDXGSYNCOBJECT@@@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGSYNCOBJECTMUTEX@@QEAA@PEAVDXGSYNCOBJECT@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSYNCOBJECTCA@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Acquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAVDXGDEVICESYNCOBJECT@@$03@@QEAAPEAPEAVDXGDEVICESYNCOBJECT@@I@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?FindAdapterObject@DXGSYNCOBJECTCA@@QEAAPEAVDXGADAPTERSYNCOBJECTCA@@PEAVADAPTER_RENDER@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHeadIterator@?$DXGNODELIST@VDXGCONTEXT@@VDXGHWQUEUE@@@@QEAA?AVITERATOR@1@XZ
 *     ?GetRedirectedFlipFenceValue@DXGSYNCOBJECT@@QEBA_KXZ
 *     ?InitializeAdapterObject@DXGADAPTERSYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@PEAVDXGDEVICE@@PEAVDXGPAGINGQUEUE@@PEAEI_N4@Z
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     ?VidSchSubmitWaitToHwQueue@VIDSCH_EXPORT@@QEAAJPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 *     ?VmBusSendWaitForSyncObjectFromGpu@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@PEBIPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEB_K_KIPEAVDXGHWQUEUE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqPR1x_EtwWriteTransfer
 *     McTemplateK0pqPR1XR1_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall WaitForSynchronizationObjectFromGpu(
        unsigned int a1,
        unsigned int *a2,
        unsigned __int64 *a3,
        unsigned __int64 a4,
        unsigned int a5,
        struct DXGPROCESS *a6,
        bool a7,
        bool a8,
        bool a9,
        bool a10,
        bool a11)
{
  unsigned __int64 v11; // rsi
  char v12; // r15
  struct DXGSYNCOBJECT **Pool2; // rax
  struct DXGCONTEXT *v14; // r12
  __int64 v15; // r14
  __int64 v16; // r9
  _KEVENT *v17; // rbx
  PULONG_PTR v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v24; // rbx
  unsigned int v25; // r15d
  unsigned __int64 *v26; // r14
  _BYTE *v27; // r9
  unsigned int v28; // r10d
  struct DXGSYNCOBJECT **v29; // rdx
  void *v31; // r8
  unsigned int j; // edi
  __int64 v33; // r14
  __int64 v34; // r13
  struct DXGSYNCOBJECT *v35; // r15
  struct DXGPROCESS *v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // r8
  int v39; // r9d
  int v40; // ecx
  unsigned __int64 v41; // rbx
  __int64 v42; // r10
  struct DXGDEVICESYNCOBJECT **v43; // r10
  int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // r15
  unsigned int v49; // ebx
  __int64 v50; // rcx
  __int64 v51; // r8
  int v52; // r9d
  unsigned int v53; // eax
  __int64 v54; // r8
  unsigned int v55; // ecx
  __int64 v56; // rbx
  unsigned int v57; // ebx
  __int64 v58; // rcx
  __int64 v59; // r8
  int v60; // r9d
  unsigned int v61; // eax
  __int64 v62; // rdx
  unsigned int v63; // ecx
  int v64; // ecx
  __int64 v65; // rdi
  __int64 v66; // r8
  __int64 v67; // rdx
  struct DXGSYNCOBJECT *v68; // rbx
  int v69; // eax
  unsigned int *v70; // rsi
  __int64 v71; // r8
  __int64 v72; // r9
  struct DXGPROCESS *v73; // rdi
  __int64 v74; // rcx
  __int64 v75; // r8
  int v76; // eax
  struct ADAPTER_RENDER *v77; // rdi
  __int64 v78; // r8
  struct ADAPTER_RENDER *v79; // rdx
  __int64 v80; // r9
  __int64 v81; // rcx
  int v82; // r14d
  _QWORD *i; // rax
  struct DXGDEVICESYNCOBJECT **v84; // r10
  _QWORD *v85; // r15
  __int64 v86; // r14
  __int64 v87; // r13
  int v88; // eax
  __int64 v89; // rcx
  __int64 v90; // r8
  __int64 v91; // r12
  __int64 v92; // rcx
  _QWORD **v93; // r15
  _QWORD *k; // r10
  unsigned int *v95; // rsi
  __int64 v96; // r8
  __int64 v97; // r9
  struct DXGPROCESS *v98; // rdi
  PVOID v99; // rcx
  unsigned int v100; // ebx
  __int64 v101; // rcx
  __int64 v102; // r8
  __int64 v103; // rdx
  unsigned __int64 RedirectedFlipFenceValue; // rax
  const wchar_t *v105; // r9
  unsigned int *v106; // rbx
  unsigned int *v107; // rdi
  __int64 v108; // rbx
  unsigned int *v109; // rdi
  struct VIDSCH_HW_QUEUE *v110; // r12
  int v111; // eax
  __int64 v112; // rcx
  __int64 v113; // r8
  unsigned int *v114; // rsi
  __int64 v115; // r8
  __int64 v116; // r9
  struct DXGPROCESS *v117; // rdi
  POOL_FLAGS v118; // r8
  DXGADAPTERSYNCOBJECTCA *v119; // rax
  DXGADAPTERSYNCOBJECT *v120; // rdi
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-278h]
  __int64 v122; // [rsp+28h] [rbp-270h]
  __int64 Src; // [rsp+30h] [rbp-268h]
  char v124; // [rsp+50h] [rbp-248h]
  char v125; // [rsp+51h] [rbp-247h]
  char v126; // [rsp+52h] [rbp-246h]
  struct DXGGLOBAL *v127; // [rsp+58h] [rbp-240h] BYREF
  char v128; // [rsp+60h] [rbp-238h]
  __int64 v129; // [rsp+68h] [rbp-230h]
  char v130; // [rsp+70h] [rbp-228h]
  PVOID P; // [rsp+78h] [rbp-220h] BYREF
  _BYTE v132[32]; // [rsp+80h] [rbp-218h] BYREF
  int v133; // [rsp+A0h] [rbp-1F8h]
  __int64 v134; // [rsp+A8h] [rbp-1F0h] BYREF
  int v135; // [rsp+B0h] [rbp-1E8h]
  _BYTE v136[16]; // [rsp+B8h] [rbp-1E0h] BYREF
  struct DXGDEVICESYNCOBJECT **v137; // [rsp+C8h] [rbp-1D0h] BYREF
  volatile void *Source; // [rsp+D0h] [rbp-1C8h]
  unsigned int *v139; // [rsp+D8h] [rbp-1C0h]
  struct DXGCONTEXT *v140; // [rsp+E0h] [rbp-1B8h] BYREF
  PVOID v141; // [rsp+E8h] [rbp-1B0h]
  _BYTE v142[32]; // [rsp+F0h] [rbp-1A8h] BYREF
  int v143; // [rsp+110h] [rbp-188h]
  struct DXGSYNCOBJECT **v144; // [rsp+118h] [rbp-180h]
  __int64 v145; // [rsp+120h] [rbp-178h]
  char v146[8]; // [rsp+128h] [rbp-170h] BYREF
  PULONG_PTR PushLock; // [rsp+130h] [rbp-168h]
  int v148; // [rsp+138h] [rbp-160h]
  unsigned __int64 v149; // [rsp+140h] [rbp-158h] BYREF
  struct DXGPROCESS *v150; // [rsp+148h] [rbp-150h] BYREF
  char v151; // [rsp+150h] [rbp-148h]
  __int128 v152; // [rsp+158h] [rbp-140h] BYREF
  struct DXGPROCESS *v153; // [rsp+168h] [rbp-130h]
  __int64 v154; // [rsp+170h] [rbp-128h]
  PVOID v155; // [rsp+178h] [rbp-120h]
  PVOID v156; // [rsp+180h] [rbp-118h]
  _BYTE Destination[32]; // [rsp+188h] [rbp-110h] BYREF
  int v158; // [rsp+1A8h] [rbp-F0h]
  char v159[8]; // [rsp+1B0h] [rbp-E8h] BYREF
  _BYTE v160[16]; // [rsp+1B8h] [rbp-E0h] BYREF
  DXGADAPTER *v161; // [rsp+1C8h] [rbp-D0h]
  char v162; // [rsp+1D0h] [rbp-C8h]
  __int64 v163; // [rsp+1D8h] [rbp-C0h]
  _BYTE v164[16]; // [rsp+1F8h] [rbp-A0h] BYREF
  DXGADAPTER *v165; // [rsp+208h] [rbp-90h]
  char v166; // [rsp+210h] [rbp-88h]
  __int64 v167; // [rsp+218h] [rbp-80h]
  __int64 v168; // [rsp+238h] [rbp-60h]
  char v169; // [rsp+240h] [rbp-58h]

  Source = a3;
  v139 = a2;
  v11 = a1;
  v153 = a6;
  v149 = a4;
  v150 = a6;
  v12 = 0;
  v141 = 0LL;
  v143 = 0;
  if ( a1 <= 4 )
  {
    Pool2 = (struct DXGSYNCOBJECT **)v142;
    v144 = (struct DXGSYNCOBJECT **)v142;
    v141 = v142;
    if ( !a1 )
    {
LABEL_5:
      v143 = v11;
      goto LABEL_6;
    }
    memset(v142, 0, 8LL * a1);
    Pool2 = (struct DXGSYNCOBJECT **)v141;
LABEL_4:
    v144 = Pool2;
    goto LABEL_5;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / a1 >= 8 )
  {
    Pool2 = (struct DXGSYNCOBJECT **)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * a1, 'KgxD');
    v141 = Pool2;
    goto LABEL_4;
  }
  Pool2 = 0LL;
  v144 = 0LL;
LABEL_6:
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v140 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v136, a5, a6, &v140, a8, 1);
  v14 = v140;
  if ( !v140 )
  {
    WdLogSingleEntry3(2LL, (__int64)a6, a5, -1073741811LL);
    WdLogGlobalForLineNumber = 1342;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x failed with invalid hContext 0x%I64x returning 0x%I64x",
      (__int64)a6,
      a5,
      -1073741811LL,
      0LL,
      0LL);
LABEL_317:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v136);
    if ( v141 != v142 && v141 )
    {
      ExFreePoolWithTag(v141, 0);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  v126 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v140 + 2) + 16LL) + 16LL) + 209LL);
  P = 0LL;
  v133 = 0;
  v137 = 0LL;
  if ( v126 )
  {
    v137 = (struct DXGDEVICESYNCOBJECT **)PagedPoolZeroedArray<DXGDEVICESYNCOBJECT *,4>::AllocateElements(&P, v11);
    if ( !v137 )
    {
      if ( P != v132 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v133 = 0;
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v136);
      if ( v141 != v142 && v141 )
      {
        ExFreePoolWithTag(v141, 0);
        return 3221225495LL;
      }
      return 3221225495LL;
    }
  }
  v15 = *((_QWORD *)v14 + 2);
  v145 = v15;
  v134 = v15;
  v135 = 0;
  v129 = v15;
  v130 = 0;
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v146, (struct _KTHREAD **)v14 + 55, 1);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v159, *((_QWORD *)v14 + 2), 0, v16, a8);
  if ( !a8 )
  {
    if ( a9 )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Acquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v134);
      v145 = v134;
    }
    else if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*((_QWORD *)v14 + 2) + 136LL)) && v15 )
    {
      v17 = *(_KEVENT **)(v15 + 16);
      if ( !KeReadStateEvent(v17 + 4) )
      {
        KeWaitForSingleObject(&v17[4], Executive, 0, 0, 0LL);
      }
      KeEnterCriticalRegion();
      if ( !ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 0) )
      {
        DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v15 + 16) + 16LL));
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v101, (const EVENT_DESCRIPTOR *)"g", v102, 40);
        }
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 1u);
        DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v15 + 16) + 16LL));
      }
      v12 = 1;
      v130 = 1;
    }
    if ( !a11 || *((_DWORD *)v14 + 36) == 2 )
    {
      v18 = PushLock;
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockExclusiveEx(v18, 0) )
      {
        DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)v18, v19, v20);
        ExAcquirePushLockExclusiveEx(v18, 0);
      }
      v18[1] = (unsigned __int64)KeGetCurrentThread();
      v148 = 2;
    }
    if ( v169 )
    {
      if ( v166 )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v164, 0LL, 0LL);
        WdLogGlobalForLineNumber = 7735;
      }
      if ( KeGetCurrentThread() != *((struct _KTHREAD **)v165 + 23) )
      {
        if ( !KeReadStateEvent((PRKEVENT)v165 + 2) )
        {
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v74, (const EVENT_DESCRIPTOR *)"g", v75, 72);
          }
          KeWaitForSingleObject((char *)v165 + 48, Executive, 0, 0, 0LL);
        }
        DXGADAPTER::AcquireCoreResourceShared(v165, 0LL);
      }
      v167 = 0LL;
      v166 = 1;
      if ( *((_DWORD *)v165 + 50) != 1 )
      {
        goto LABEL_157;
      }
    }
    if ( v162 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v160, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7735;
    }
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v161 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v161 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v21, (const EVENT_DESCRIPTOR *)"g", v22, 72);
        }
        KeWaitForSingleObject((char *)v161 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v161, 0LL);
    }
    v163 = 0LL;
    v162 = 1;
    if ( *(_DWORD *)(v168 + 608) != 1 )
    {
      COREACCESS::Release((COREACCESS *)v160);
      if ( !v169 )
      {
LABEL_158:
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v159);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v146);
        if ( v15 && v12 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v15 + 136));
          KeLeaveCriticalRegion();
        }
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v134);
        if ( P != v132 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v133 = 0;
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v136);
        if ( v141 != v142 && v141 )
        {
          ExFreePoolWithTag(v141, 0);
        }
        return 3221226166LL;
      }
LABEL_157:
      COREACCESS::Release((COREACCESS *)v164);
      goto LABEL_158;
    }
  }
  Global = DXGGLOBAL::GetGlobal();
  v127 = Global;
  v128 = 0;
  if ( !Global )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3094;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pGlobal != NULL", 3094LL, 0LL, 0LL, 0LL, 0LL);
    Global = 0LL;
  }
  if ( ExIsResourceAcquiredSharedLite(*((PERESOURCE *)Global + 76)) )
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
  v24 = v127;
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(*((PERESOURCE *)v24 + 76), 1u);
  v128 = 1;
  v125 = 0;
  v124 = 0;
  v25 = 0;
  v26 = (unsigned __int64 *)((char *)a6 + 248);
  while ( v25 < (unsigned int)v11 )
  {
    v154 = v25;
    v49 = v139[v25];
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockSharedEx(v26, 0) )
    {
      if ( bTracingEnabled )
      {
        v52 = *((_DWORD *)a6 + 68);
        if ( v52 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v50, (const EVENT_DESCRIPTOR *)"g", v51, v52);
        }
      }
      ExAcquirePushLockSharedEx(v26, 0);
    }
    _InterlockedIncrement((volatile signed __int32 *)a6 + 66);
    v53 = (v49 >> 6) & 0xFFFFFF;
    if ( v53 < *((_DWORD *)a6 + 74)
      && (v54 = *((_QWORD *)a6 + 35), v55 = *(_DWORD *)(v54 + 16LL * v53 + 8), v49 >> 30 == ((v55 >> 5) & 3))
      && (v55 & 0x2000) == 0
      && (v55 & 0x1F) == 8 )
    {
      v56 = *(_QWORD *)(v54 + 16LL * v53);
    }
    else
    {
      v56 = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)a6 + 66);
    ExReleasePushLockSharedEx(v26, 0);
    KeLeaveCriticalRegion();
    if ( v56 )
    {
      if ( v137 )
      {
        v137[v25] = 0LL;
      }
      if ( *(_DWORD *)(v56 + 420) == 5 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1434;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pSyncObject->GetSyncObjectType() != D3DDDI_MONITORED_FENCE",
          1434LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( *(_DWORD *)(v56 + 420) == 6 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1435;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pSyncObject->GetSyncObjectType() != D3DDDI_PERIODIC_MONITORED_FENCE",
          1435LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( *(_DWORD *)(v56 + 420) == 7 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1436;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pSyncObject->GetSyncObjectType() != D3DDDI_NATIVE_FENCE",
          1436LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( v124 )
      {
        WdLogSingleEntry1(2LL, (__int64)a6);
        WdLogGlobalForLineNumber = 1442;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%p mixes monitored fence and non-monitored fence sync objects in one wait call.",
          (__int64)a6,
          0LL,
          0LL,
          0LL,
          0LL);
        if ( v128 )
        {
          DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v127);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v159);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v146);
        if ( v129 && v130 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v129 + 136));
          KeLeaveCriticalRegion();
        }
        if ( v145 && v135 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v145 + 136));
          KeLeaveCriticalRegion();
        }
        goto LABEL_267;
      }
      v76 = *(_DWORD *)(v56 + 420);
      if ( v76 == 4 )
      {
        v106 = v139;
        WdLogSingleEntry3(2LL, (__int64)a6, v139[v25], v25);
        WdLogGlobalForLineNumber = 1455;
        Src = v25;
        v122 = v106[v25];
        v105 = L"0x%p failed, can not wait on CPU Notification object 0x%x at index %d";
        goto LABEL_346;
      }
      if ( v76 == 3 && (_DWORD)v11 != 1 )
      {
        WdLogSingleEntry2(2LL, (__int64)a6, v11);
        WdLogGlobalForLineNumber = 1469;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%p can only wait on one fence object at a time instead of %d",
          (__int64)a6,
          v11,
          0LL,
          0LL,
          0LL);
        goto LABEL_206;
      }
      DXGSYNCOBJECTMUTEX::DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)&v152, (struct DXGSYNCOBJECT *)v56);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v152);
      v77 = *(struct ADAPTER_RENDER **)(*((_QWORD *)v14 + 2) + 16LL);
      if ( (*(_DWORD *)(v56 + 424) & 4) != 0 )
      {
        v82 = 0;
        for ( i = *(_QWORD **)(v56 + 440); i != (_QWORD *)(v56 + 440); i = (_QWORD *)*i )
        {
          if ( !v77 || (struct ADAPTER_RENDER *)*(i - 17) == v77 )
          {
            if ( i != (_QWORD *)152 )
            {
              goto LABEL_224;
            }
            break;
          }
        }
        if ( v77 )
        {
          v118 = POOL_FLAG_NON_PAGED;
          if ( *(_DWORD *)(v56 + 420) != 7 )
          {
            v118 = POOL_FLAG_PAGED;
          }
          v119 = (DXGADAPTERSYNCOBJECTCA *)operator new(0xB0uLL, 0x4B677844u, v118);
          if ( v119
            && (v120 = DXGADAPTERSYNCOBJECTCA::DXGADAPTERSYNCOBJECTCA(v119, v77, (struct DXGSYNCOBJECT *)v56)) != 0LL )
          {
            v82 = DXGADAPTERSYNCOBJECT::InitializeAdapterObject(
                    v120,
                    (struct DXGSYNCOBJECT *)v56,
                    0LL,
                    0LL,
                    0LL,
                    0,
                    0,
                    0);
            if ( v82 < 0 )
            {
              DXGADAPTERSYNCOBJECTCA::~DXGADAPTERSYNCOBJECTCA(v120);
              DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v120);
            }
          }
          else
          {
            v82 = -1073741801;
          }
        }
LABEL_224:
        if ( v82 < 0 )
        {
          goto LABEL_356;
        }
        v26 = (unsigned __int64 *)((char *)a6 + 248);
      }
      else if ( v77 )
      {
        v78 = *(_QWORD *)(v56 + 456);
        if ( (struct ADAPTER_RENDER *)v78 != v77 )
        {
          v82 = -1073741811;
          WdLogSingleEntry4(2LL, v56, v78, (__int64)v77, -1073741811LL);
          WdLogGlobalForLineNumber = 2627;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Mismatch RenderCore with 0x%I64x (0x%I64x vs 0x%I64x), returning 0x%I64x",
            v56,
            *(_QWORD *)(v56 + 456),
            (__int64)v77,
            -1073741811LL,
            0LL);
LABEL_356:
          WdLogSingleEntry3(2LL, (__int64)a6, *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 2) + 16LL) + 16LL), v82);
          WdLogGlobalForLineNumber = 1490;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"0x%I64x failed, failed to create a sync object on logical adapter 0x%I64x returning 0x%I64x",
            (__int64)a6,
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 2) + 16LL) + 16LL),
            v82,
            0LL,
            0LL);
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v152);
          if ( v128 )
          {
            DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v127);
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v159);
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v146);
          if ( v129 && v130 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v129 + 136));
            KeLeaveCriticalRegion();
          }
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v134);
          if ( P != v132 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v133 = 0;
          DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v136);
          if ( v141 != v142 && v141 )
          {
            ExFreePoolWithTag(v141, 0);
          }
          return (unsigned int)v82;
        }
      }
      if ( !v126 )
      {
        v79 = *(struct ADAPTER_RENDER **)(*((_QWORD *)v14 + 2) + 16LL);
        v80 = *((_QWORD *)v79 + 92);
        v81 = (*(_DWORD *)(v56 + 424) & 4) != 0
            ? *((_QWORD *)DXGSYNCOBJECTCA::FindAdapterObject((DXGSYNCOBJECTCA *)v56, v79) + 4)
            : *(_QWORD *)(v56 + 472);
        if ( (*(unsigned __int8 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)(v80 + 8) + 872LL))(v81, v149) )
        {
          v103 = *((_QWORD *)v14 + 2);
          if ( *(_BYTE *)(*(_QWORD *)(v103 + 16) + 1024LL) )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(v103 + 40) + 408LL) & 4) == 0 || (*((_DWORD *)v14 + 98) & 8) == 0 )
            {
              if ( (*(_DWORD *)(v56 + 424) & 1) == 0
                || !*(_BYTE *)(v103 + 1915)
                || (RedirectedFlipFenceValue = DXGSYNCOBJECT::GetRedirectedFlipFenceValue((DXGSYNCOBJECT *)v56),
                    v149 > RedirectedFlipFenceValue) )
              {
                WdLogSingleEntry2(2LL, (__int64)a6, -1073741811LL);
                WdLogGlobalForLineNumber = 1521;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"0x%I64x submitted an invalid out of order wait for sync object. Returning 0x%I64x",
                  (__int64)a6,
                  -1073741811LL,
                  0LL,
                  0LL,
                  0LL);
                DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v152);
                if ( v128 )
                {
                  DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v127);
                }
                COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v159);
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v146);
                if ( v129 && v130 )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(v129 + 136));
                  KeLeaveCriticalRegion();
                }
                DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v134);
                if ( P != v132 && P )
                {
                  ExFreePoolWithTag(P, 0);
                }
                P = 0LL;
                v133 = 0;
                goto LABEL_317;
              }
            }
          }
        }
      }
      v125 = 1;
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v152);
      v144[v25++] = (struct DXGSYNCOBJECT *)v56;
    }
    else
    {
      v57 = v139[v25];
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockSharedEx(v26, 0) )
      {
        if ( bTracingEnabled )
        {
          v60 = *((_DWORD *)a6 + 68);
          if ( v60 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v58, (const EVENT_DESCRIPTOR *)"g", v59, v60);
          }
        }
        ExAcquirePushLockSharedEx(v26, 0);
      }
      _InterlockedIncrement((volatile signed __int32 *)a6 + 66);
      v61 = (v57 >> 6) & 0xFFFFFF;
      if ( v61 < *((_DWORD *)a6 + 74)
        && (v62 = *((_QWORD *)a6 + 35), v63 = *(_DWORD *)(v62 + 16LL * v61 + 8), v57 >> 30 == ((v63 >> 5) & 3))
        && (v63 & 0x2000) == 0
        && (v64 = v63 & 0x1F) != 0 )
      {
        if ( v64 == 11 )
        {
          v65 = *(_QWORD *)(v62 + 16LL * v61);
        }
        else
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          v65 = 0LL;
        }
      }
      else
      {
        v65 = 0LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)a6 + 66);
      ExReleasePushLockSharedEx(v26, 0);
      KeLeaveCriticalRegion();
      if ( !v65 )
      {
        v108 = v154;
        v109 = v139;
        WdLogSingleEntry3(2LL, (__int64)a6, v139[v154], v154);
        WdLogGlobalForLineNumber = 1540;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%p failed to wait with invalid hSyncObject 0x%x at index %d",
          (__int64)a6,
          v109[v108],
          v108,
          0LL,
          0LL);
LABEL_206:
        if ( v128 )
        {
          DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v127);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v159);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v146);
        if ( v129 && v130 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v129 + 136));
          KeLeaveCriticalRegion();
        }
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v134);
        if ( P != v132 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v133 = 0;
LABEL_271:
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v136);
        v99 = v141;
        if ( v141 == v142 )
        {
          return 3221225485LL;
        }
LABEL_287:
        if ( v99 )
        {
          ExFreePoolWithTag(v99, 0);
        }
        return 3221225485LL;
      }
      if ( v137 )
      {
        v137[v25] = (struct DXGDEVICESYNCOBJECT *)v65;
      }
      if ( v125 )
      {
        WdLogSingleEntry1(2LL, (__int64)a6);
        WdLogGlobalForLineNumber = 1554;
        Src = 0LL;
        v122 = 0LL;
        v105 = L"0x%p mixes monitored fence and non-monitored fence sync objects in one wait call.";
LABEL_346:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v105, (__int64)a6, v122, Src, 0LL, 0LL);
        goto LABEL_321;
      }
      v66 = *(_QWORD *)(v65 + 16);
      v67 = *((_QWORD *)v14 + 2);
      if ( v66 != v67 )
      {
        WdLogSingleEntry2(2LL, v67, v66);
        WdLogGlobalForLineNumber = 1563;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"WaitForSynchronizationObjectFromGpu on device 0x%p attempts to use a sync object opened on a different device 0x%p.",
          *((_QWORD *)v14 + 2),
          *(_QWORD *)(v65 + 16),
          0LL,
          0LL,
          0LL);
        goto LABEL_321;
      }
      if ( (*(_DWORD *)(v65 + 72) & 0x20) != 0 )
      {
        v107 = v139;
        WdLogSingleEntry1(2LL, v139[v25]);
        WdLogGlobalForLineNumber = 1571;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%x object is opened as signal only and thus cannot be waited on.",
          v107[v25],
          0LL,
          0LL,
          0LL,
          0LL);
        if ( v128 )
        {
          DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v127);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v159);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v146);
        if ( v129 && v130 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v129 + 136));
          KeLeaveCriticalRegion();
        }
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v134);
        if ( P != v132 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v133 = 0;
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v136);
        if ( v141 != v142 && v141 )
        {
          ExFreePoolWithTag(v141, 0);
        }
        return 3221225506LL;
      }
      if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 305976)
        && *(_DWORD *)(*(_QWORD *)(v65 + 32) + 420LL) == 7
        && !*(_QWORD *)(v65 + 96) )
      {
        WdLogSingleEntry1(2LL, v65);
        WdLogGlobalForLineNumber = 1581;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DXGDEVICESYNCOBJECT 0x%x is a native fence object and has a NULL Driver Handle, returning STATUS_INVALID_PARAMETER",
          v65,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_321;
      }
      v68 = *(struct DXGSYNCOBJECT **)(v65 + 32);
      v69 = *((_DWORD *)v68 + 105);
      if ( v69 == 7 && *((_DWORD *)v68 + 79) == 1 )
      {
        WdLogSingleEntry1(2LL, v65);
        WdLogGlobalForLineNumber = 1589;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DXGDEVICESYNCOBJECT 0x%x. Queuing Wait/Signals not supported on native fence of type D3DDDI_NATIVEFENCE_TYPE_I"
           "NTRA_GPU, returning STATUS_INVALID_PARAMETER",
          v65,
          0LL,
          0LL,
          0LL,
          0LL);
LABEL_321:
        if ( v128 )
        {
          DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v127);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v159);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v146);
        if ( v129 && v130 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v129 + 136));
          KeLeaveCriticalRegion();
        }
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v134);
LABEL_267:
        if ( P != v132 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v133 = 0;
        goto LABEL_271;
      }
      v124 = 1;
      if ( (unsigned int)(v69 - 5) > 2 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1598;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pSyncObject->GetSyncObjectType() == D3DDDI_MONITORED_FENCE || pSyncObject->GetSyncObjectType() == D3DDDI_PERIO"
           "DIC_MONITORED_FENCE || pSyncObject->GetSyncObjectType() == D3DDDI_NATIVE_FENCE",
          1598LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v144[v25++] = v68;
    }
  }
  v27 = 0LL;
  v156 = 0LL;
  v28 = 0;
  v158 = 0;
  v29 = v144;
  if ( (unsigned int)(*((_DWORD *)*v144 + 105) - 5) <= 2 )
  {
    if ( !a7 )
    {
      if ( a10 )
      {
        v31 = &v149;
        Source = &v149;
      }
      else
      {
        v31 = (void *)Source;
        if ( !Source )
        {
          WdLogSingleEntry1(2LL, (__int64)a6);
          WdLogGlobalForLineNumber = 1650;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"0x%I64x encountered exception, MonitoredFenceValueArray may not be null for monitored fence types.",
            (__int64)a6,
            0LL,
            0LL,
            0LL,
            0LL);
          if ( v156 != Destination && v156 )
          {
            ExFreePoolWithTag(v156, 0);
          }
          v156 = 0LL;
          v158 = 0;
          if ( v128 )
          {
            DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v127);
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v159);
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v146);
          if ( v129 && v130 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v129 + 136));
            KeLeaveCriticalRegion();
          }
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v134);
          if ( P != v132 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v133 = 0;
          DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v136);
          v99 = v141;
          if ( v141 == v142 )
          {
            return 3221225485LL;
          }
          goto LABEL_287;
        }
      }
      goto LABEL_59;
    }
    if ( (unsigned int)v11 > 4 )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / v11 < 8 )
      {
        goto LABEL_40;
      }
      v27 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v11, 'KgxD');
      v156 = v27;
    }
    else
    {
      v27 = Destination;
      v156 = Destination;
      if ( (_DWORD)v11 )
      {
        memset(Destination, 0, 8 * v11);
        v27 = v156;
      }
    }
    v28 = v11;
    v158 = v11;
LABEL_40:
    if ( !v27 )
    {
      v156 = 0LL;
      v158 = 0;
      if ( v128 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v127);
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v159);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v146);
      if ( v129 && v130 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v129 + 136));
        KeLeaveCriticalRegion();
      }
      if ( v145 && v135 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v145 + 136));
        KeLeaveCriticalRegion();
        v135 = 0;
      }
      if ( P != v132 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v133 = 0;
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v136);
      if ( v141 != v142 )
      {
        if ( v141 )
        {
          ExFreePoolWithTag(v141, 0);
        }
      }
      v141 = 0LL;
      v143 = 0;
      return 3221225495LL;
    }
    RtlCopyFromUser(v27, Source, 8LL * v28);
    v31 = v156;
    Source = v156;
    v155 = v156;
    v29 = v144;
    goto LABEL_59;
  }
  v31 = (void *)Source;
LABEL_59:
  if ( v126 )
  {
    v100 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendWaitForSyncObjectFromGpu(
             (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 2) + 16LL) + 16LL) + 4776LL),
             (struct _KTHREAD **)a6,
             v14,
             v139,
             v29,
             v137,
             v31,
             v149,
             v11,
             0LL);
    if ( v156 != Destination && v156 )
    {
      ExFreePoolWithTag(v156, 0);
    }
    v156 = 0LL;
    v158 = 0;
    if ( v128 )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v127);
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v159);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v146);
    if ( v129 && v130 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v129 + 136));
      KeLeaveCriticalRegion();
    }
    if ( v145 && v135 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v145 + 136));
      KeLeaveCriticalRegion();
    }
    if ( P != v132 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v133 = 0;
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v136);
    if ( v141 != v142 && v141 )
    {
      ExFreePoolWithTag(v141, 0);
    }
    return v100;
  }
  for ( j = 0; ; ++j )
  {
    if ( j >= (unsigned int)v11 )
    {
      if ( v156 != Destination && v156 )
      {
        ExFreePoolWithTag(v156, 0);
      }
      v156 = 0LL;
      v158 = 0;
      if ( v128 )
      {
        v128 = 0;
        ExReleaseResourceLite(*((PERESOURCE *)v127 + 76));
        KeLeaveCriticalRegion();
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v159);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v146);
      if ( v129 && v130 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v129 + 136));
        KeLeaveCriticalRegion();
      }
      if ( v145 && v135 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v145 + 136));
        KeLeaveCriticalRegion();
      }
      if ( P != v132 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v133 = 0;
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v136);
      if ( v141 != v142 && v141 )
      {
        ExFreePoolWithTag(v141, 0);
      }
      return 0LL;
    }
    v33 = j;
    v34 = 8LL * j;
    v35 = v29[(unsigned __int64)v34 / 8];
    DXGSYNCOBJECTMUTEX::DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)&v150, v35);
    if ( v151 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)&v150, 0LL, 0LL);
      WdLogGlobalForLineNumber = 666;
    }
    v36 = v150;
    KeEnterCriticalRegion();
    if ( *((struct _KTHREAD **)v36 + 3) == KeGetCurrentThread() )
    {
      if ( *((int *)v36 + 8) <= 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 504;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 504LL, 0LL, 0LL, 0LL, 0LL);
      }
      ++*((_DWORD *)v36 + 8);
    }
    else
    {
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v36 + 1, 0) )
      {
        if ( bTracingEnabled )
        {
          v39 = *((_DWORD *)v36 + 9);
          if ( v39 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v37, (const EVENT_DESCRIPTOR *)"g", v38, v39);
          }
        }
        _InterlockedIncrement64((volatile signed __int64 *)v36 + 2);
        ExAcquirePushLockExclusiveEx((PULONG_PTR)v36 + 1, 0);
      }
      if ( *((_QWORD *)v36 + 3) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 530;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_OwningThread", 530LL, 0LL, 0LL, 0LL, 0LL);
      }
      if ( *((_DWORD *)v36 + 8) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 531;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_OwnerAcquireCount", 531LL, 0LL, 0LL, 0LL, 0LL);
      }
      *((_QWORD *)v36 + 3) = KeGetCurrentThread();
      *((_DWORD *)v36 + 8) = 1;
      v14 = v140;
    }
    v151 = 1;
    v40 = *((_DWORD *)v35 + 105);
    if ( (unsigned int)(v40 - 5) > 2 )
    {
      v41 = 0LL;
      if ( v40 == 3 )
      {
        v41 = v149;
      }
    }
    else
    {
      v41 = *((_QWORD *)Source + j);
    }
    if ( (*((_DWORD *)v35 + 106) & 4) != 0 )
    {
      v92 = *(_QWORD *)(*((_QWORD *)v14 + 2) + 16LL);
      v93 = (_QWORD **)((char *)v35 + 440);
      for ( k = *v93; k != v93; k = (_QWORD *)*k )
      {
        if ( !v92 || *(k - 17) == v92 )
        {
          v42 = (__int64)(k - 15);
          goto LABEL_80;
        }
      }
      v42 = 32LL;
    }
    else
    {
      v42 = (__int64)v35 + 472;
    }
LABEL_80:
    v43 = *(struct DXGDEVICESYNCOBJECT ***)v42;
    v137 = v43;
    if ( (*((_DWORD *)v14 + 98) & 0x10) == 0 )
    {
      v44 = (*(__int64 (__fastcall **)(_QWORD, struct DXGDEVICESYNCOBJECT **, unsigned __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 2) + 16LL) + 736LL) + 8LL)
                                                                                               + 648LL))(
              *((_QWORD *)v14 + 32),
              v43,
              v41);
      v48 = v44;
      if ( v44 < 0 )
      {
        v70 = v139;
        v71 = v139[j];
        v72 = j;
        v73 = v153;
        WdLogSingleEntry4(2LL, (__int64)v153, v71, v72, v44);
        WdLogGlobalForLineNumber = 1777;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x failed to acquire hSyncObject 0x%I64x at index %I64d returning 0x%I64x",
          (__int64)v73,
          v70[v33],
          v33,
          v48,
          0LL);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v150);
        if ( v156 != Destination && v156 )
        {
          ExFreePoolWithTag(v156, 0);
        }
        v156 = 0LL;
        v158 = 0;
        if ( v128 )
        {
          v128 = 0;
          ExReleaseResourceLite(*((PERESOURCE *)v127 + 76));
          KeLeaveCriticalRegion();
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v159);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v146);
        if ( v129 && v130 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v129 + 136));
          KeLeaveCriticalRegion();
        }
        if ( v145 && v135 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v145 + 136));
          KeLeaveCriticalRegion();
        }
LABEL_146:
        if ( P != v132 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v133 = 0;
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v136);
        if ( v141 != v142 && v141 )
        {
          ExFreePoolWithTag(v141, 0);
        }
        return (unsigned int)v48;
      }
      if ( v124 )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          LODWORD(Timeout) = 1;
          McTemplateK0pqPR1XR1_EtwWriteTransfer(
            v46,
            &EventWaitForSynchronizationObjectFromGpu,
            v47,
            v14,
            Timeout,
            &v137,
            (char *)Source + v34);
        }
      }
      else if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0pqPR1x_EtwWriteTransfer(v46, v45, v47, v14);
      }
      goto LABEL_86;
    }
    if ( !a10 )
    {
      break;
    }
    v110 = (struct VIDSCH_HW_QUEUE *)*((_QWORD *)v14 + 36);
    v111 = VIDSCH_EXPORT::VidSchSubmitWaitToHwQueue(
             *(VIDSCH_EXPORT **)(*(_QWORD *)(*((_QWORD *)v140 + 2) + 16LL) + 736LL),
             v110,
             (struct _VIDSCH_SYNC_OBJECT *)v43,
             v41);
    v48 = v111;
    if ( v111 < 0 )
    {
      v114 = v139;
      v115 = v139[j];
      v116 = j;
      v117 = v153;
      WdLogSingleEntry4(2LL, (__int64)v153, v115, v116, v111);
      WdLogGlobalForLineNumber = 1722;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed to acquire hSyncObject 0x%I64x at index %I64d returning 0x%I64x",
        (__int64)v117,
        v114[v33],
        v33,
        v48,
        0LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v150);
      if ( v156 != Destination && v156 )
      {
        ExFreePoolWithTag(v156, 0);
      }
      v156 = 0LL;
      v158 = 0;
      if ( v128 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v127);
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v159);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v146);
      if ( v129 && v130 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v129 + 136));
        KeLeaveCriticalRegion();
      }
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v134);
      goto LABEL_146;
    }
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      LODWORD(Timeout) = 1;
      McTemplateK0pqPR1XR1_EtwWriteTransfer(
        v112,
        &EventWaitForSynchronizationObjectFromGpu,
        v113,
        v110,
        Timeout,
        &v137,
        (char *)Source + v34);
      v14 = v140;
    }
    else
    {
      v14 = v140;
    }
LABEL_86:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v150);
    v29 = v144;
  }
  DXGNODELIST<DXGCONTEXT,DXGHWQUEUE>::GetHeadIterator((_QWORD *)v14 + 50, &v152);
  v85 = (_QWORD *)*((_QWORD *)&v152 + 1);
  v86 = j;
  while ( 1 )
  {
    if ( v85 == (_QWORD *)v152 || !v85 )
    {
      v152 = 0LL;
      goto LABEL_86;
    }
    v87 = v85[6];
    v88 = (*(__int64 (__fastcall **)(__int64, struct DXGDEVICESYNCOBJECT **, unsigned __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 2) + 16LL) + 736LL) + 8LL)
                                                                                              + 656LL))(
            v87,
            v84,
            v41);
    v91 = v88;
    if ( v88 < 0 )
    {
      break;
    }
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      LODWORD(Timeout) = 1;
      McTemplateK0pqPR1XR1_EtwWriteTransfer(
        v89,
        &EventWaitForSynchronizationObjectFromGpu,
        v90,
        v87,
        Timeout,
        &v137,
        (char *)Source + 8 * j);
    }
    v85 = (_QWORD *)*v85;
    v84 = v137;
    v14 = v140;
  }
  v95 = v139;
  v96 = v139[j];
  v97 = j;
  v98 = v153;
  WdLogSingleEntry4(2LL, (__int64)v153, v96, v97, v88);
  WdLogGlobalForLineNumber = 1751;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"0x%I64x failed to acquire hSyncObject 0x%I64x at index %I64d returning 0x%I64x",
    (__int64)v98,
    v95[v86],
    v86,
    v91,
    0LL);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v150);
  if ( v156 != Destination && v156 )
  {
    ExFreePoolWithTag(v156, 0);
  }
  v156 = 0LL;
  v158 = 0;
  if ( v128 )
  {
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v127);
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v159);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v146);
  if ( v129 && v130 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v129 + 136));
    KeLeaveCriticalRegion();
  }
  if ( v145 && v135 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v145 + 136));
    KeLeaveCriticalRegion();
  }
  if ( P != v132 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v133 = 0;
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v136);
  if ( v141 != v142 && v141 )
  {
    ExFreePoolWithTag(v141, 0);
  }
  return (unsigned int)v91;
}
