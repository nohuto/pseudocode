/*
 * XREFs of ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 * Callers:
 *     ?DxgkSignalSynchronizationObjectFromGpu2Impl@@YAJPEBU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU2@@PEAX@Z
 *     ?DxgkSignalSynchronizationObjectFromGpuInternal@@YAJPEBU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU@@H_N@Z
 *     ?InsertGPUSignal@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_CLIENT_INFO@1@PEAUSWAPCHAIN_SURF_INFO@1@_KH@Z
 *     ?IssueSyncObjectOpForAllContexts@DXGDEVICE@@QEAAJPEAVDXGPROCESS@@I_KH@Z
 *     ?Release@DXGDXGIKEYEDMUTEX@@QEAAJ_KPEAVDXGCONTEXT@@W4_OUTPUTDUPL_MUTEX_TYPE@@@Z
 *     ?VmBusSignalSyncObject@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkSignalSynchronizationObjectInternal
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGSYNCOBJECT@@$1?AcquireSyncObjectMutex@@YAXPEAV1@@Z$1?ReleaseSyncObjectMutex@@YAX0@Z$01@@QEAA@PEAPEAVDXGSYNCOBJECT@@IEE@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSYNCOBJECTCA@@QEAA@PEAVADAPTER_RENDER@@PEAVDXGSYNCOBJECT@@@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGSYNCOBJECT@@$1?AcquireSyncObjectMutex@@YAXPEAV1@@Z$1?ReleaseSyncObjectMutex@@YAX0@Z$01@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSYNCOBJECTCA@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireReference@DXG_SIGNAL_GUEST_CPU_EVENT@@SAXPEAU1@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHeadIterator@?$DXGNODELIST@VDXGCONTEXT@@VDXGHWQUEUE@@@@QEAA?AVITERATOR@1@XZ
 *     ?GetRenderHwQueueCount@DXGCONTEXT@@QEAAIXZ
 *     ?InitializeAdapterObject@DXGADAPTERSYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@PEAVDXGDEVICE@@PEAVDXGPAGINGQUEUE@@PEAEI_N4@Z
 *     ?IsNativeWslProcess@DXGPROCESS@@QEBAEXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?ReleaseReference@DXG_SIGNAL_GUEST_CPU_EVENT@@SAXPEAU1@@Z
 *     ?ReleaseReference@DXGCONTEXT@@QEAAXXZ
 *     ?TryAcquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAHXZ
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     ?VmBusSendSignalSyncObject@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@IPEBIU_D3DDDICB_SIGNALFLAGS@@K1PEB_K_KPEBQEAX_N6PEAVDXGDEVICE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qPR0qPR2qxd_EtwWriteTransfer
 *     McTemplateK0qPR0qqPR3XR3d_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall SignalSynchronizationObjectInternal(
        unsigned int a1,
        unsigned int *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5,
        volatile void *a6,
        unsigned __int64 a7,
        void **a8,
        struct DXGPROCESS *a9,
        char a10)
{
  unsigned __int64 v11; // rdi
  struct DXGPROCESS *v13; // rcx
  char v14; // bl
  _QWORD *Pool2; // r15
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r12
  char v20; // r13
  _KEVENT *v21; // r14
  _KEVENT *v22; // rcx
  unsigned int i; // r14d
  __int64 v24; // r9
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v26; // r14
  unsigned __int64 v27; // rdx
  __int64 v28; // r12
  __int64 v29; // rcx
  unsigned int v30; // r14d
  unsigned int v31; // r15d
  unsigned int v32; // r9d
  unsigned int v33; // r13d
  DXGCONTEXT *v34; // rcx
  _BYTE *v35; // rcx
  _BYTE *v36; // r14
  _BYTE *v37; // r8
  _BYTE *v38; // r15
  int v39; // r10d
  __int64 v40; // r9
  unsigned int v41; // r13d
  void *v42; // rax
  char v43; // r15
  unsigned int v44; // r12d
  PVOID v45; // r9
  unsigned int v46; // ecx
  __int64 v47; // rdx
  unsigned __int64 v48; // r14
  void **v50; // r15
  char *v51; // rdx
  unsigned int j; // r14d
  __int64 v53; // r9
  __int64 v54; // r13
  struct ADAPTER_RENDER *v55; // r15
  __int64 v56; // r8
  int v57; // r12d
  _QWORD *v58; // r15
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // r15
  __int64 *v63; // r12
  int v64; // eax
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // r14
  unsigned int v69; // r14d
  __int64 v70; // rcx
  __int64 v71; // r8
  int v72; // r9d
  unsigned int v73; // eax
  __int64 v74; // r8
  unsigned int v75; // ecx
  _DWORD *v76; // r14
  unsigned int v77; // r14d
  __int64 v78; // rcx
  __int64 v79; // r8
  int v80; // r9d
  DXGPROCESS *v81; // r8
  unsigned int v82; // eax
  __int64 v83; // rdx
  unsigned int v84; // ecx
  int v85; // ecx
  __int64 v86; // r15
  _QWORD *v87; // r14
  __int64 v88; // rdx
  _DWORD *v89; // r14
  int v90; // eax
  unsigned int v91; // eax
  __int64 v92; // r9
  unsigned int v93; // ecx
  int v94; // ecx
  __int64 v95; // rdx
  _QWORD *v96; // rax
  __int64 v97; // rcx
  __int64 v98; // r8
  PVOID v99; // rcx
  int v100; // r11d
  __int64 v101; // r8
  PVOID v102; // rcx
  _QWORD *k; // rax
  POOL_FLAGS v104; // r8
  DXGADAPTERSYNCOBJECTCA *v105; // rax
  DXGADAPTERSYNCOBJECT *v106; // rax
  DXGADAPTERSYNCOBJECTCA *v107; // r15
  unsigned int *v108; // r15
  __int64 v109; // rcx
  __int64 v110; // r8
  __int64 v111; // rcx
  __int64 v112; // rcx
  _QWORD *m; // rax
  __int64 v114; // rdi
  unsigned int *v115; // rbx
  unsigned int *v116; // r14
  __int64 v117; // rbx
  unsigned __int64 *v118; // rax
  void *v119; // r15
  struct DXG_SIGNAL_GUEST_CPU_EVENT *v120; // r14
  int v121; // eax
  __int64 v122; // rdx
  __int64 v123; // rcx
  __int64 v124; // r8
  __int64 v125; // r15
  __int64 v126; // rcx
  __int64 v127; // r8
  PVOID v128; // rcx
  PVOID v129; // rcx
  PVOID v130; // rcx
  PVOID v131; // rcx
  unsigned int v132; // ebx
  PVOID v133; // rcx
  unsigned int *v134; // rbx
  unsigned int *v135; // rbx
  __int64 v136; // r14
  unsigned int *v137; // rbx
  struct DXG_SIGNAL_GUEST_CPU_EVENT *v138; // rax
  __int64 *v139; // rdi
  unsigned int *v140; // rdi
  int v141; // [rsp+40h] [rbp-418h]
  char v142; // [rsp+70h] [rbp-3E8h]
  DXGPROCESS *v143; // [rsp+78h] [rbp-3E0h]
  struct DXGGLOBAL *v144; // [rsp+80h] [rbp-3D8h] BYREF
  char v145; // [rsp+88h] [rbp-3D0h]
  PVOID P; // [rsp+90h] [rbp-3C8h]
  _BYTE v147[16]; // [rsp+98h] [rbp-3C0h] BYREF
  unsigned int v148; // [rsp+A8h] [rbp-3B0h]
  PVOID v149; // [rsp+B0h] [rbp-3A8h]
  _BYTE v150[16]; // [rsp+B8h] [rbp-3A0h] BYREF
  unsigned int v151; // [rsp+C8h] [rbp-390h]
  DXGCONTEXT *v152; // [rsp+D0h] [rbp-388h] BYREF
  char v153; // [rsp+D8h] [rbp-380h]
  __int64 v154; // [rsp+E0h] [rbp-378h] BYREF
  int v155; // [rsp+E8h] [rbp-370h]
  unsigned int v156; // [rsp+F0h] [rbp-368h]
  void **v157; // [rsp+F8h] [rbp-360h]
  char *v158; // [rsp+100h] [rbp-358h]
  PVOID v159; // [rsp+110h] [rbp-348h]
  _BYTE v160[64]; // [rsp+118h] [rbp-340h] BYREF
  unsigned int v161; // [rsp+158h] [rbp-300h]
  PVOID v162; // [rsp+160h] [rbp-2F8h]
  _BYTE v163[64]; // [rsp+168h] [rbp-2F0h] BYREF
  unsigned int v164; // [rsp+1A8h] [rbp-2B0h]
  unsigned int v165; // [rsp+1B0h] [rbp-2A8h]
  _QWORD *v166; // [rsp+1B8h] [rbp-2A0h]
  __int64 v167; // [rsp+1C0h] [rbp-298h]
  __int64 v168; // [rsp+1C8h] [rbp-290h]
  unsigned int *v169; // [rsp+1D0h] [rbp-288h]
  unsigned int v170; // [rsp+1D8h] [rbp-280h]
  unsigned int *v171; // [rsp+1E0h] [rbp-278h]
  volatile void *Source; // [rsp+1E8h] [rbp-270h]
  PVOID v173; // [rsp+1F0h] [rbp-268h]
  _BYTE v174[16]; // [rsp+1F8h] [rbp-260h] BYREF
  unsigned int v175; // [rsp+208h] [rbp-250h]
  void *v176; // [rsp+210h] [rbp-248h] BYREF
  _QWORD v177[6]; // [rsp+218h] [rbp-240h] BYREF
  char v178; // [rsp+248h] [rbp-210h]
  _BYTE *v179; // [rsp+250h] [rbp-208h]
  __int128 v180; // [rsp+258h] [rbp-200h] BYREF
  struct DXGPROCESS *v181; // [rsp+270h] [rbp-1E8h]
  _QWORD v182[4]; // [rsp+278h] [rbp-1E0h] BYREF
  char v183; // [rsp+298h] [rbp-1C0h]
  PVOID v184; // [rsp+2A0h] [rbp-1B8h]
  PVOID v185; // [rsp+2A8h] [rbp-1B0h]
  _BYTE v186[32]; // [rsp+2B0h] [rbp-1A8h] BYREF
  unsigned int v187; // [rsp+2D0h] [rbp-188h]
  char v188[8]; // [rsp+2E0h] [rbp-178h] BYREF
  _BYTE v189[16]; // [rsp+2E8h] [rbp-170h] BYREF
  DXGADAPTER *v190; // [rsp+2F8h] [rbp-160h]
  char v191; // [rsp+300h] [rbp-158h]
  __int64 v192; // [rsp+308h] [rbp-150h]
  _BYTE v193[16]; // [rsp+328h] [rbp-130h] BYREF
  DXGADAPTER *v194; // [rsp+338h] [rbp-120h]
  char v195; // [rsp+340h] [rbp-118h]
  char *v196; // [rsp+348h] [rbp-110h]
  __int64 v197; // [rsp+368h] [rbp-F0h]
  char v198; // [rsp+370h] [rbp-E8h]
  _BYTE v199[144]; // [rsp+380h] [rbp-D8h] BYREF

  v156 = a4;
  v11 = a3;
  v169 = a2;
  v165 = a1;
  v13 = a9;
  v143 = a9;
  v14 = a10;
  v171 = a5;
  Source = a6;
  v157 = a8;
  v181 = a9;
  if ( !a4 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 600;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"No contexts were provided to signal.",
      600LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  P = 0LL;
  v148 = 0;
  if ( a4 <= 2 )
  {
    P = v147;
    memset(v147, 0, 8LL * a4);
    Pool2 = v147;
LABEL_4:
    v166 = Pool2;
    v148 = a4;
    v13 = v143;
    goto LABEL_5;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / a4 >= 8 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * a4, 'KgxD');
    P = Pool2;
    goto LABEL_4;
  }
  Pool2 = 0LL;
  v166 = 0LL;
LABEL_5:
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE(
    (DXGCONTEXTBYHANDLE *)&v152,
    *a5,
    v13,
    (struct DXGCONTEXT **)Pool2,
    (v14 & 2) != 0,
    1);
  v17 = *Pool2;
  if ( !*Pool2 )
  {
    WdLogSingleEntry3(2LL, (__int64)v143, *a5, -1073741811LL);
    WdLogGlobalForLineNumber = 618;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x failed with invalid hContext 0x%I64x returning 0x%I64x",
      (__int64)v143,
      *a5,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_415;
  }
  LODWORD(v168) = v11 & 2;
  if ( (v11 & 2) != 0 )
  {
    if ( a1 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 630;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"ObjectCount must be zero when Flags.EnqueueCpuEvent is set.",
        630LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_415;
    }
    if ( !*v157 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 635;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"CpuEventHandle should not be NULL when Flags.EnqueueCpuEvent is set.",
        635LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_415;
    }
  }
  v18 = *(_QWORD *)(v17 + 16);
  v167 = v18;
  if ( *(_BYTE *)(v17 + 438) )
  {
    v136 = *(_QWORD *)(*(_QWORD *)(v18 + 16) + 16LL);
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v199, (struct DXGADAPTER *const)v136, 0LL);
    if ( (v14 & 2) != 0 || (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v199, 0LL) >= 0 )
    {
      v132 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSignalSyncObject(
               (DXG_GUEST_VIRTUALGPU_VMBUS *)(v136 + 4776),
               v143,
               a1,
               v169,
               (struct _D3DDDICB_SIGNALFLAGS)v11,
               v156,
               a5,
               (unsigned __int64 *)Source,
               a7,
               v157,
               v14 & 1,
               0,
               0LL);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v199);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v152);
      if ( P != v147 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      return v132;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v199);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v152);
    v99 = P;
    if ( P != v147 && P )
    {
LABEL_180:
      ExFreePoolWithTag(v99, 0);
    }
    return 3221226166LL;
  }
  v19 = v18;
  v154 = v18;
  v155 = 0;
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v188, v18, 0, v16, (v14 & 2) != 0);
  v20 = 0;
  if ( (v14 & 2) != 0 )
  {
    goto LABEL_17;
  }
  if ( (v14 & 1) == 0 && *(_DWORD *)(*(_QWORD *)(*v166 + 16LL) + 464LL) != 2 && (v14 & 4) != 0 )
  {
    if ( !(unsigned int)DXGDEVICEACCESSLOCKEXCLUSIVE::TryAcquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v154) )
    {
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v188);
      if ( v154 && v155 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v154 + 136));
        KeLeaveCriticalRegion();
      }
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v152);
      if ( P != v147 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      return 2147483665LL;
    }
    v167 = v154;
    goto LABEL_17;
  }
  v21 = *(_KEVENT **)(v19 + 16);
  if ( *(_DWORD *)(v19 + 464) == 2 )
  {
    if ( KeReadStateEvent(v21 + 5) )
    {
      goto LABEL_15;
    }
    v22 = v21 + 5;
    goto LABEL_14;
  }
  if ( !KeReadStateEvent(v21 + 4) )
  {
    v22 = v21 + 4;
LABEL_14:
    KeWaitForSingleObject(v22, Executive, 0, 0, 0LL);
  }
LABEL_15:
  KeEnterCriticalRegion();
  if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v19 + 136), 0) )
  {
    DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v19 + 16) + 16LL));
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v126, (const EVENT_DESCRIPTOR *)"g", v127, 40);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v19 + 136), 1u);
    DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v19 + 16) + 16LL));
  }
  v155 = 1;
  v20 = 1;
LABEL_17:
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)&v180, (struct _KTHREAD **)v143);
  for ( i = 1; i < v156; ++i )
  {
    v91 = (v171[i] >> 6) & 0xFFFFFF;
    if ( v91 >= *((_DWORD *)v143 + 74) )
    {
      goto LABEL_286;
    }
    v92 = *((_QWORD *)v143 + 35);
    v93 = *(_DWORD *)(v92 + 16LL * v91 + 8);
    if ( v171[i] >> 30 != ((v93 >> 5) & 3) )
    {
      goto LABEL_286;
    }
    if ( (v93 & 0x2000) != 0 )
    {
      goto LABEL_286;
    }
    v94 = v93 & 0x1F;
    if ( !v94 )
    {
      goto LABEL_286;
    }
    if ( v94 != 7 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_286:
      v95 = 0LL;
      goto LABEL_166;
    }
    v95 = *(_QWORD *)(v92 + 16LL * v91);
LABEL_166:
    v96 = v166;
    v166[i] = v95;
    if ( !v95 || *(_QWORD *)(v95 + 16) != *(_QWORD *)(*v96 + 16LL) )
    {
      v137 = v171;
      WdLogSingleEntry4(2LL, *v171, v171[i], i, -1073741811LL);
      WdLogGlobalForLineNumber = 716;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"hContext 0x%I64x failed to signal with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
        *v137,
        v137[i],
        i,
        -1073741811LL,
        0LL);
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)&v180);
      goto LABEL_414;
    }
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)&v180);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
    (__int64)v177,
    P,
    v148,
    v24,
    v20);
  if ( v178 )
  {
    if ( !v177[0] )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 733;
      goto LABEL_384;
    }
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 738;
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v177);
LABEL_414:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v188);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v154);
LABEL_415:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v152);
    v102 = P;
    if ( P != v147 && P )
    {
      goto LABEL_202;
    }
    return 3221225485LL;
  }
  if ( (v14 & 2) == 0 )
  {
    if ( !v198 )
    {
      goto LABEL_170;
    }
    if ( v195 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v193, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7735;
    }
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v194 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v194 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v109, (const EVENT_DESCRIPTOR *)"g", v110, 72);
        }
        KeWaitForSingleObject((char *)v194 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v194, 0LL);
    }
    v196 = 0LL;
    v195 = 1;
    if ( *((_DWORD *)v194 + 50) == 1 )
    {
LABEL_170:
      if ( v191 )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v189, 0LL, 0LL);
        WdLogGlobalForLineNumber = 7735;
      }
      if ( KeGetCurrentThread() != *((struct _KTHREAD **)v190 + 23) )
      {
        if ( !KeReadStateEvent((PRKEVENT)v190 + 2) )
        {
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v97, (const EVENT_DESCRIPTOR *)"g", v98, 72);
          }
          KeWaitForSingleObject((char *)v190 + 48, Executive, 0, 0, 0LL);
        }
        DXGADAPTER::AcquireCoreResourceShared(v190, 0LL);
      }
      v192 = 0LL;
      v191 = 1;
      if ( *(_DWORD *)(v197 + 608) == 1 )
      {
        goto LABEL_21;
      }
      COREACCESS::Release((COREACCESS *)v189);
      if ( v198 )
      {
        COREACCESS::Release((COREACCESS *)v193);
      }
    }
    else
    {
      v195 = 0;
      if ( KeGetCurrentThread() != *((struct _KTHREAD **)v194 + 23) )
      {
        DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v194, v196);
      }
      v196 = 0LL;
    }
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v177);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v188);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v154);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v152);
    v99 = P;
    if ( P != v147 && P )
    {
      goto LABEL_180;
    }
    return 3221226166LL;
  }
LABEL_21:
  Global = DXGGLOBAL::GetGlobal();
  v144 = Global;
  v145 = 0;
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
  v26 = v144;
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(*((PERESOURCE *)v26 + 76), 1u);
  v145 = 1;
  v28 = (__int64)v166;
  v29 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*v166 + 16LL) + 16LL) + 16LL);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v29 + 184)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v29 + 168)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 759;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pBroadcastDxgContext[0]->GetRenderCore()->IsCoreResourceSharedOwner()",
      759LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  LODWORD(v158) = v14 & 1;
  if ( (v14 & 1) != 0
    && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v28 + 16LL) + 16LL)
                                                                 + 16LL)
                                                     + 216LL)
                                         + 64LL)
                             + 40LL)
                 + 28LL) > 0x1052u )
  {
    if ( (v11 & 0x7FFFFFF8) != 0 )
    {
      v114 = (v11 >> 3) & 0xFFFFFFF;
      v115 = v171;
      WdLogSingleEntry3(2LL, *v171, (unsigned int)v114, -1073741811LL);
      WdLogGlobalForLineNumber = 771;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"hContext 0x%I64x SignalSyncObject.Flags.Reserved is not Zero, but %I64d, returning 0x%I64x",
        *v115,
        (unsigned int)v114,
        -1073741811LL,
        0LL,
        0LL);
      goto LABEL_288;
    }
    if ( (v11 & 0x80000000) != 0LL )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 777;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"SignalSynchronizationObject is called with the DXGK_SIGNAL_FLAG_INTERNAL0 flag bits.",
        777LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_288;
    }
  }
  v30 = 0;
  v170 = 0;
  v31 = 0;
  LODWORD(v171) = 0;
  v32 = 0;
  v33 = v156;
  if ( v156 )
  {
    do
    {
      v34 = *(DXGCONTEXT **)(v28 + 8LL * v32);
      if ( (*((_DWORD *)v34 + 98) & 0x10) != 0 )
      {
        v31 += DXGCONTEXT::GetRenderHwQueueCount(v34);
      }
      else
      {
        ++v30;
      }
      ++v32;
    }
    while ( v32 < v33 );
    LODWORD(v171) = v31;
    v170 = v30;
  }
  v35 = 0LL;
  v159 = 0LL;
  v161 = 0;
  if ( v30 > 8 )
  {
    v27 = 0xFFFFFFFFFFFFFFFFuLL % v30;
    if ( 0xFFFFFFFFFFFFFFFFuLL / v30 >= 8 )
    {
      v35 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v30, 'KgxD');
      v159 = v35;
      goto LABEL_40;
    }
    v36 = 0LL;
  }
  else
  {
    v35 = v160;
    v159 = v160;
    if ( v30 )
    {
      memset(v160, 0, 8LL * v30);
      v35 = v159;
    }
LABEL_40:
    v161 = v30;
    v36 = v35;
  }
  v179 = v36;
  v37 = 0LL;
  v162 = 0LL;
  v164 = 0;
  if ( v31 <= 8 )
  {
    v37 = v163;
    v162 = v163;
    if ( v31 )
    {
      memset(v163, 0, 8LL * v31);
      v37 = v162;
      goto LABEL_44;
    }
    goto LABEL_45;
  }
  v27 = 0xFFFFFFFFFFFFFFFFuLL % v31;
  if ( 0xFFFFFFFFFFFFFFFFuLL / v31 < 8 )
  {
    v38 = 0LL;
  }
  else
  {
    v37 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v31, 'KgxD');
    v162 = v37;
LABEL_44:
    v35 = v159;
LABEL_45:
    v164 = v31;
    v38 = v37;
  }
  v176 = v38;
  if ( !v36 || !v38 )
  {
    if ( v38 != v163 && v38 )
    {
      ExFreePoolWithTag(v37, 0);
      v35 = v159;
    }
    v162 = 0LL;
    v164 = 0;
    if ( v35 != v160 && v35 )
    {
      ExFreePoolWithTag(v35, 0);
    }
    v159 = 0LL;
    v161 = 0;
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v144);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v177);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v188);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v154);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v152);
    v128 = P;
    if ( P == v147 || !P )
    {
      return 3221225495LL;
    }
LABEL_386:
    ExFreePoolWithTag(v128, 0);
    return 3221225495LL;
  }
  v39 = 0;
  v40 = 0LL;
  if ( v33 )
  {
    do
    {
      v27 = *(_QWORD *)(v28 + 8LL * (unsigned int)v40);
      if ( (*(_DWORD *)(v27 + 392) & 0x10) != 0 )
      {
        DXGNODELIST<DXGCONTEXT,DXGHWQUEUE>::GetHeadIterator((_QWORD *)(v27 + 400), &v180);
        v27 = *((_QWORD *)&v180 + 1);
        v101 = v180;
        while ( v27 != v101 && v27 )
        {
          *(_QWORD *)&v38[8 * v100++] = *(_QWORD *)(v27 + 48);
          v27 = *(_QWORD *)v27;
        }
        v180 = 0LL;
      }
      else
      {
        *(_QWORD *)&v36[8 * v39++] = *(_QWORD *)(v27 + 256);
      }
      v40 = (unsigned int)(v40 + 1);
    }
    while ( (unsigned int)v40 < v33 );
    v35 = v159;
    v37 = v162;
  }
  if ( (_DWORD)v168 )
  {
    v119 = *v157;
    if ( DXGPROCESS::IsNativeWslProcess(v143) )
    {
      v138 = (struct DXG_SIGNAL_GUEST_CPU_EVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'KgxD');
      v120 = v138;
      if ( !v138 )
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 846;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to allocate memory for DXG_SIGNAL_GUEST_CPU_EVENT",
          846LL,
          0LL,
          0LL,
          0LL,
          0LL);
        if ( v162 != v163 && v162 )
        {
          ExFreePoolWithTag(v162, 0);
        }
        v162 = 0LL;
        v164 = 0;
        v35 = v159;
        if ( v159 == v160 )
        {
          goto LABEL_430;
        }
        goto LABEL_428;
      }
      *((_QWORD *)v138 + 1) = v119;
      *((_WORD *)v138 + 8) = 1;
      *((_BYTE *)v138 + 19) = 1;
      v119 = v138;
      DXG_SIGNAL_GUEST_CPU_EVENT::AcquireReference(v138);
    }
    else
    {
      v120 = 0LL;
    }
    v121 = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD, _BYTE *, _DWORD, void *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v28 + 16LL) + 16LL) + 736LL)
                                                                                                  + 8LL)
                                                                                      + 856LL))(
             (unsigned int)v171,
             v176,
             v170,
             v179,
             v11,
             v119);
    v125 = v121;
    if ( v121 < 0 )
    {
      v139 = (__int64 *)v157;
      WdLogSingleEntry3(2LL, (__int64)v143, (__int64)*v157, v121);
      WdLogGlobalForLineNumber = 869;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed to enqueue CPU event 0x%I64x returning 0x%I64x",
        (__int64)v143,
        *v139,
        v125,
        0LL,
        0LL);
      if ( v120 )
      {
        DXG_SIGNAL_GUEST_CPU_EVENT::ReleaseReference(v120);
      }
      if ( v162 != v163 && v162 )
      {
        ExFreePoolWithTag(v162, 0);
      }
      v162 = 0LL;
      v164 = 0;
      if ( v159 != v160 && v159 )
      {
        ExFreePoolWithTag(v159, 0);
      }
      v159 = 0LL;
      v161 = 0;
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v144);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v177);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v188);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v154);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v152);
      if ( P != v147 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      return (unsigned int)v125;
    }
    else
    {
      if ( bTracingEnabled )
      {
        v176 = *v157;
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0qPR0qPR2qxd_EtwWriteTransfer(v123, v122, v124, v33, v28, 1, (__int64)&v176, v11, 0, v14);
        }
      }
      if ( v162 != v163 && v162 )
      {
        ExFreePoolWithTag(v162, 0);
      }
      v162 = 0LL;
      v164 = 0;
      if ( v159 != v160 && v159 )
      {
        ExFreePoolWithTag(v159, 0);
      }
      v159 = 0LL;
      v161 = 0;
      if ( v145 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v144);
      }
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v177);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v188);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v154);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v152);
LABEL_122:
      if ( P != v147 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      return 0LL;
    }
  }
  v41 = v165;
  if ( !v165 )
  {
    WdLogSingleEntry0(2LL, v27, v37, v40);
    WdLogGlobalForLineNumber = 893;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Can't signal zero sync objects.",
      893LL,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( v162 != v163 && v162 )
    {
      ExFreePoolWithTag(v162, 0);
    }
    v162 = 0LL;
    v164 = 0;
    v129 = v159;
    if ( v159 == v160 )
    {
      goto LABEL_413;
    }
    goto LABEL_411;
  }
  v149 = 0LL;
  v151 = 0;
  v168 = v165;
  if ( v165 <= 2 )
  {
    v149 = v150;
    memset(v150, 0, 8LL * v165);
    v42 = v149;
    goto LABEL_57;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / v165 < 8 )
  {
    v42 = 0LL;
  }
  else
  {
    v42 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v165, 'KgxD');
    v149 = v42;
LABEL_57:
    v151 = v41;
    v35 = v159;
    v37 = v162;
  }
  v157 = (void **)v42;
  if ( !v42 )
  {
    v149 = 0LL;
    v151 = 0;
    if ( v37 == v163 || !v37 )
    {
LABEL_434:
      v164 = 0;
      v162 = 0LL;
      if ( v35 == v160 )
      {
LABEL_430:
        v159 = 0LL;
        v161 = 0;
        DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v144);
        goto LABEL_384;
      }
LABEL_428:
      if ( v35 )
      {
        ExFreePoolWithTag(v35, 0);
      }
      goto LABEL_430;
    }
    v133 = v37;
LABEL_432:
    ExFreePoolWithTag(v133, 0);
LABEL_433:
    v35 = v159;
    goto LABEL_434;
  }
  v142 = 0;
  v43 = 0;
  v44 = 0;
  while ( v44 < v41 )
  {
    v69 = v169[v44];
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v143 + 31, 0) )
    {
      if ( bTracingEnabled )
      {
        v72 = *((_DWORD *)v143 + 68);
        if ( v72 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v70, (const EVENT_DESCRIPTOR *)"g", v71, v72);
        }
      }
      ExAcquirePushLockSharedEx((PULONG_PTR)v143 + 31, 0);
    }
    _InterlockedIncrement((volatile signed __int32 *)v143 + 66);
    v73 = (v69 >> 6) & 0xFFFFFF;
    if ( v73 < *((_DWORD *)v143 + 74)
      && (v74 = *((_QWORD *)v143 + 35), v75 = *(_DWORD *)(v74 + 16LL * v73 + 8), v69 >> 30 == ((v75 >> 5) & 3))
      && (v75 & 0x2000) == 0
      && (v75 & 0x1F) == 8 )
    {
      v76 = *(_DWORD **)(v74 + 16LL * v73);
    }
    else
    {
      v76 = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)v143 + 66);
    ExReleasePushLockSharedEx((PULONG_PTR)v143 + 31, 0);
    KeLeaveCriticalRegion();
    if ( !v76 )
    {
      v77 = v169[v44];
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v143 + 31, 0) )
      {
        if ( bTracingEnabled )
        {
          v80 = *((_DWORD *)v143 + 68);
          if ( v80 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v78, (const EVENT_DESCRIPTOR *)"g", v79, v80);
          }
        }
        ExAcquirePushLockSharedEx((PULONG_PTR)v143 + 31, 0);
      }
      v81 = v143;
      _InterlockedIncrement((volatile signed __int32 *)v143 + 66);
      v82 = (v77 >> 6) & 0xFFFFFF;
      if ( v82 < *((_DWORD *)v143 + 74) )
      {
        v83 = *((_QWORD *)v143 + 35);
        v84 = *(_DWORD *)(v83 + 16LL * v82 + 8);
        if ( v77 >> 30 == ((v84 >> 5) & 3) && (v84 & 0x2000) == 0 )
        {
          v85 = v84 & 0x1F;
          if ( v85 )
          {
            if ( v85 == 11 )
            {
              v86 = *(_QWORD *)(v83 + 16LL * v82);
LABEL_150:
              _InterlockedDecrement((volatile signed __int32 *)v81 + 66);
              ExReleasePushLockSharedEx((PULONG_PTR)v81 + 31, 0);
              KeLeaveCriticalRegion();
              if ( !v86 )
              {
                v140 = v169;
                WdLogSingleEntry4(2LL, (__int64)v143, v169[v44], v44, -1073741811LL);
                WdLogGlobalForLineNumber = 974;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"0x%I64x failed to signal with invalid hSyncObject 0x%I64x at index %I64d returning 0x%I64x",
                  (__int64)v143,
                  v140[v44],
                  v44,
                  -1073741811LL,
                  0LL);
                goto LABEL_425;
              }
              if ( v142 )
              {
                WdLogSingleEntry1(2LL, (__int64)v143);
                WdLogGlobalForLineNumber = 983;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"0x%I64x mixes monitored fence and non-monitored fence sync objects in one signal call.",
                  (__int64)v143,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                goto LABEL_425;
              }
              if ( (*(_DWORD *)(v86 + 72) & 0x10) != 0 )
              {
                v135 = v169;
                WdLogSingleEntry1(2LL, v169[v44]);
                WdLogGlobalForLineNumber = 990;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"0x%I64x object is opened with NoSignal flag and thus cannot be signaled.",
                  v135[v44],
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                if ( v149 != v150 && v149 )
                {
                  ExFreePoolWithTag(v149, 0);
                }
                v149 = 0LL;
                v151 = 0;
                if ( v162 != v163 && v162 )
                {
                  ExFreePoolWithTag(v162, 0);
                }
                v162 = 0LL;
                v164 = 0;
                if ( v159 != v160 && v159 )
                {
                  ExFreePoolWithTag(v159, 0);
                }
                v159 = 0LL;
                v161 = 0;
                DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v144);
                DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v177);
                COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v188);
                DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v154);
                DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v152);
                if ( P != v147 && P )
                {
                  ExFreePoolWithTag(P, 0);
                }
                return 3221225506LL;
              }
              v37 = *(_BYTE **)(v86 + 16);
              v87 = v166;
              v88 = *(_QWORD *)(*v166 + 16LL);
              if ( v37 != (_BYTE *)v88 )
              {
                WdLogSingleEntry2(2LL, v88, (__int64)v37);
                WdLogGlobalForLineNumber = 1000;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"SignalSynchronizationObjectFromGpu on device 0x%p attempts to use a sync object opened on a different device 0x%p.",
                  *(_QWORD *)(*v87 + 16LL),
                  *(_QWORD *)(v86 + 16),
                  0LL,
                  0LL,
                  0LL);
                goto LABEL_425;
              }
              v89 = *(_DWORD **)(v86 + 32);
              v90 = v89[105];
              if ( v90 == 7 && v89[79] == 1 )
              {
                WdLogSingleEntry1(2LL, v86);
                WdLogGlobalForLineNumber = 1008;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"DXGDEVICESYNCOBJECT 0x%x. Queuing Wait/Signals not supported on native fence of type D3DDDI_NATIVEFENC"
                   "E_TYPE_INTRA_GPU, returning STATUS_INVALID_PARAMETER",
                  v86,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                goto LABEL_425;
              }
              v43 = 1;
              if ( (unsigned int)(v90 - 5) > 2 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 1017;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"pSyncObject->GetSyncObjectType() == D3DDDI_MONITORED_FENCE || pSyncObject->GetSyncObjectType() == D3DD"
                   "DI_PERIODIC_MONITORED_FENCE || pSyncObject->GetSyncObjectType() == D3DDDI_NATIVE_FENCE",
                  1017LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              v42 = v157;
              v157[v44++] = v89;
              v41 = v165;
              continue;
            }
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
            v81 = v143;
          }
        }
      }
      v86 = 0LL;
      goto LABEL_150;
    }
    if ( v76[105] == 5 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 927;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pSyncObject->GetSyncObjectType() != D3DDDI_MONITORED_FENCE",
        927LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( v76[105] == 6 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 928;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pSyncObject->GetSyncObjectType() != D3DDDI_PERIODIC_MONITORED_FENCE",
        928LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( v43 )
    {
      WdLogSingleEntry1(2LL, (__int64)v143);
      WdLogGlobalForLineNumber = 934;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x mixes monitored fence and non-monitored fence sync objects in one signal call.",
        (__int64)v143,
        0LL,
        0LL,
        0LL,
        0LL);
      v131 = v149;
      if ( v149 != v150 && v149 )
      {
        goto LABEL_427;
      }
      goto LABEL_422;
    }
    if ( (v76[106] & 0x100) != 0 )
    {
      v134 = v169;
      WdLogSingleEntry1(2LL, v169[v44]);
      WdLogGlobalForLineNumber = 941;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Sync object 0x%I64x is created with SignalByKmd and cannot be signaled",
        v134[v44],
        0LL,
        0LL,
        0LL,
        0LL);
      if ( v149 != v150 && v149 )
      {
        ExFreePoolWithTag(v149, 0);
      }
      v149 = 0LL;
      v151 = 0;
      v130 = v162;
      if ( v162 != v163 )
      {
        goto LABEL_418;
      }
      goto LABEL_420;
    }
    if ( v76[105] == 3 && v165 != 1 )
    {
      v116 = v169;
      v117 = v168;
      WdLogSingleEntry4(2LL, (__int64)v143, v169[v44], v168, -1073741811LL);
      WdLogGlobalForLineNumber = 955;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed on signaling fence object 0x%I64x at non-1 object count %I64d returning 0x%I64x",
        (__int64)v143,
        v116[v44],
        v117,
        -1073741811LL,
        0LL);
      if ( v149 != v150 && v149 )
      {
        ExFreePoolWithTag(v149, 0);
      }
      v149 = 0LL;
      v151 = 0;
      if ( v162 != v163 && v162 )
      {
        ExFreePoolWithTag(v162, 0);
      }
      v162 = 0LL;
      v164 = 0;
      if ( v159 != v160 && v159 )
      {
        ExFreePoolWithTag(v159, 0);
      }
      v159 = 0LL;
      v161 = 0;
LABEL_288:
      if ( v145 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v144);
      }
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v177);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v188);
      if ( v167 && v155 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v167 + 136));
        KeLeaveCriticalRegion();
      }
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v152);
LABEL_200:
      v102 = P;
      if ( P != v147 && P )
      {
LABEL_202:
        ExFreePoolWithTag(v102, 0);
      }
      return 3221225485LL;
    }
    v142 = 1;
    v42 = v157;
    v157[v44++] = v76;
    v41 = v165;
  }
  v45 = 0LL;
  v185 = 0LL;
  v46 = 0;
  v187 = 0;
  v47 = *(unsigned int *)(*(_QWORD *)v42 + 420LL);
  if ( (unsigned int)(v47 - 5) > 2 )
  {
    v118 = &a7;
    if ( (_DWORD)v47 != 3 )
    {
      v118 = 0LL;
    }
    Source = v118;
    v48 = v41;
    goto LABEL_88;
  }
  if ( !(_DWORD)v158 )
  {
    if ( Source )
    {
      v48 = v41;
      goto LABEL_88;
    }
    WdLogSingleEntry0(2LL, v47, v37, 0LL);
    WdLogGlobalForLineNumber = 1060;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"MonitoredFenceValueArray is NULL when signaling monitored fence objects",
      1060LL,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( v185 != v186 && v185 )
    {
      ExFreePoolWithTag(v185, 0);
    }
    v185 = 0LL;
    v187 = 0;
LABEL_425:
    v131 = v149;
    if ( v149 != v150 && v149 )
    {
LABEL_427:
      ExFreePoolWithTag(v131, 0);
    }
LABEL_422:
    v149 = 0LL;
    v151 = 0;
    v130 = v162;
    if ( v162 != v163 )
    {
LABEL_418:
      if ( v130 )
      {
        ExFreePoolWithTag(v130, 0);
      }
    }
LABEL_420:
    v162 = 0LL;
    v164 = 0;
    v129 = v159;
    if ( v159 == v160 )
    {
      goto LABEL_413;
    }
LABEL_411:
    if ( v129 )
    {
      ExFreePoolWithTag(v129, 0);
    }
LABEL_413:
    v159 = 0LL;
    v161 = 0;
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v144);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v177);
    goto LABEL_414;
  }
  v48 = v41;
  if ( v41 <= 4 )
  {
    v185 = v186;
    memset(v186, 0, 8LL * v41);
    v45 = v185;
    goto LABEL_65;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / v41 >= 8 )
  {
    v45 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v41, 'KgxD');
    v185 = v45;
LABEL_65:
    v46 = v41;
    v187 = v41;
  }
  if ( !v45 )
  {
    v185 = 0LL;
    v187 = 0;
    if ( v149 != v150 && v149 )
    {
      ExFreePoolWithTag(v149, 0);
    }
    v149 = 0LL;
    v151 = 0;
    if ( v162 != v163 && v162 )
    {
      ExFreePoolWithTag(v162, 0);
    }
    v162 = 0LL;
    v164 = 0;
    if ( v159 != v160 && v159 )
    {
      ExFreePoolWithTag(v159, 0);
    }
    v159 = 0LL;
    v161 = 0;
    if ( v145 )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v144);
    }
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v177);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v188);
    if ( v167 && v155 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v167 + 136));
      KeLeaveCriticalRegion();
      v155 = 0;
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v152);
    if ( P != v147 )
    {
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
    }
    P = 0LL;
    v148 = 0;
    return 3221225495LL;
  }
  RtlCopyFromUser(v45, Source, 8LL * v46);
  Source = v185;
  v184 = v185;
LABEL_88:
  v50 = v157;
  DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>(
    (__int64)v182,
    v157,
    v41);
  if ( v183 )
  {
    if ( v182[0] )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 1093;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"The same sync object handle is passed twice",
        1093LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v182);
      if ( v185 != v186 && v185 )
      {
        ExFreePoolWithTag(v185, 0);
      }
      v185 = 0LL;
      v187 = 0;
      if ( v149 != v150 && v149 )
      {
        ExFreePoolWithTag(v149, 0);
      }
      v149 = 0LL;
      v151 = 0;
      if ( v162 != v163 && v162 )
      {
        ExFreePoolWithTag(v162, 0);
      }
      v162 = 0LL;
      v164 = 0;
      if ( v159 != v160 && v159 )
      {
        ExFreePoolWithTag(v159, 0);
      }
      v159 = 0LL;
      v161 = 0;
      if ( v145 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v144);
      }
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v177);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v188);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v154);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v152);
      goto LABEL_200;
    }
    DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v182);
    if ( v185 != v186 && v185 )
    {
      ExFreePoolWithTag(v185, 0);
    }
    v185 = 0LL;
    v187 = 0;
    if ( v149 != v150 && v149 )
    {
      ExFreePoolWithTag(v149, 0);
    }
    v149 = 0LL;
    v151 = 0;
    if ( v162 != v163 && v162 )
    {
      ExFreePoolWithTag(v162, 0);
    }
    v162 = 0LL;
    v164 = 0;
    if ( v159 != v160 && v159 )
    {
      ExFreePoolWithTag(v159, 0);
    }
    v159 = 0LL;
    v161 = 0;
    if ( v145 )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v144);
    }
LABEL_384:
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v177);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v188);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v154);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v152);
    v128 = P;
    if ( P == v147 || !P )
    {
      return 3221225495LL;
    }
    goto LABEL_386;
  }
  v173 = 0LL;
  v175 = 0;
  if ( v41 <= 2 )
  {
    v173 = v174;
    memset(v174, 0, 8 * v48);
    v51 = (char *)v173;
    goto LABEL_91;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / v48 < 8 )
  {
    v51 = 0LL;
  }
  else
  {
    v51 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v48, 'KgxD');
    v173 = v51;
LABEL_91:
    v175 = v41;
  }
  v158 = v51;
  if ( !v51 )
  {
    v173 = 0LL;
    v175 = 0;
    DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v182);
    if ( v185 != v186 && v185 )
    {
      ExFreePoolWithTag(v185, 0);
    }
    v185 = 0LL;
    v187 = 0;
    if ( v149 != v150 && v149 )
    {
      ExFreePoolWithTag(v149, 0);
    }
    v149 = 0LL;
    v151 = 0;
    v133 = v162;
    if ( v162 == v163 || !v162 )
    {
      goto LABEL_433;
    }
    goto LABEL_432;
  }
  for ( j = 0; j < v41; ++j )
  {
    v53 = 8LL * j;
    v168 = v53;
    v54 = *(__int64 *)((char *)v50 + v53);
    v55 = *(struct ADAPTER_RENDER **)(*(_QWORD *)(*v166 + 16LL) + 16LL);
    if ( (*(_DWORD *)(v54 + 424) & 4) == 0 )
    {
      if ( !v55 || (v56 = *(_QWORD *)(v54 + 456), (struct ADAPTER_RENDER *)v56 == v55) )
      {
        v57 = 0;
        goto LABEL_99;
      }
      WdLogSingleEntry4(2LL, v54, v56, (__int64)v55, -1073741811LL);
      WdLogGlobalForLineNumber = 2627;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Mismatch RenderCore with 0x%I64x (0x%I64x vs 0x%I64x), returning 0x%I64x",
        v54,
        *(_QWORD *)(v54 + 456),
        (__int64)v55,
        -1073741811LL,
        0LL);
      v57 = -1073741811;
      goto LABEL_546;
    }
    v57 = 0;
    for ( k = *(_QWORD **)(v54 + 440); k != (_QWORD *)(v54 + 440); k = (_QWORD *)*k )
    {
      if ( !v55 || (struct ADAPTER_RENDER *)*(k - 17) == v55 )
      {
        if ( k != (_QWORD *)152 )
        {
          goto LABEL_99;
        }
        break;
      }
    }
    if ( v55 )
    {
      v104 = POOL_FLAG_NON_PAGED;
      if ( *(_DWORD *)(v54 + 420) != 7 )
      {
        v104 = POOL_FLAG_PAGED;
      }
      v105 = (DXGADAPTERSYNCOBJECTCA *)operator new(0xB0uLL, 0x4B677844u, v104);
      if ( v105
        && (v106 = DXGADAPTERSYNCOBJECTCA::DXGADAPTERSYNCOBJECTCA(v105, v55, (struct DXGSYNCOBJECT *)v54),
            (v107 = v106) != 0LL) )
      {
        v57 = DXGADAPTERSYNCOBJECT::InitializeAdapterObject(v106, (struct DXGSYNCOBJECT *)v54, 0LL, 0LL, 0LL, 0, 0, 0);
        if ( v57 < 0 )
        {
          DXGADAPTERSYNCOBJECTCA::~DXGADAPTERSYNCOBJECTCA(v107);
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v107);
        }
      }
      else
      {
        v57 = -1073741801;
      }
LABEL_546:
      v53 = v168;
      v51 = v158;
    }
LABEL_99:
    v58 = v166;
    v59 = *v166;
    if ( v57 < 0 )
    {
      WdLogSingleEntry3(2LL, (__int64)v143, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v59 + 16) + 16LL) + 16LL), v57);
      WdLogGlobalForLineNumber = 1126;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed, failed to create a sync object on logical adapter 0x%I64x returning 0x%I64x",
        (__int64)v143,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*v58 + 16LL) + 16LL) + 16LL),
        v57,
        0LL,
        0LL);
      if ( v173 != v174 && v173 )
      {
        ExFreePoolWithTag(v173, 0);
      }
      v173 = 0LL;
      v175 = 0;
      DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v182);
      if ( v185 != v186 && v185 )
      {
        ExFreePoolWithTag(v185, 0);
      }
      v185 = 0LL;
      v187 = 0;
      if ( v149 != v150 && v149 )
      {
        ExFreePoolWithTag(v149, 0);
      }
      v149 = 0LL;
      v151 = 0;
      if ( v162 != v163 && v162 )
      {
        ExFreePoolWithTag(v162, 0);
      }
      v162 = 0LL;
      v164 = 0;
      if ( v159 != v160 && v159 )
      {
        ExFreePoolWithTag(v159, 0);
      }
      v159 = 0LL;
      v161 = 0;
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v144);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v177);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v188);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v154);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v152);
      if ( P != v147 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      return (unsigned int)v57;
    }
    if ( (*(_DWORD *)(v54 + 424) & 4) != 0 )
    {
      v112 = *(_QWORD *)(*(_QWORD *)(v59 + 16) + 16LL);
      for ( m = *(_QWORD **)(v54 + 440); m != (_QWORD *)(v54 + 440); m = (_QWORD *)*m )
      {
        if ( !v112 || *(m - 17) == v112 )
        {
          v60 = (__int64)(m - 15);
          goto LABEL_102;
        }
      }
      v60 = 32LL;
    }
    else
    {
      v60 = v54 + 472;
    }
LABEL_102:
    v61 = *(_QWORD *)v60;
    *(_QWORD *)&v51[v53] = v61;
    if ( !v61 )
    {
      WdLogSingleEntry1(2LL, v54);
      WdLogGlobalForLineNumber = 1137;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%p sync object adapter state is destroyed, thus it cannot be signaled.",
        v54,
        0LL,
        0LL,
        0LL,
        0LL);
      if ( v173 != v174 && v173 )
      {
        ExFreePoolWithTag(v173, 0);
      }
      v173 = 0LL;
      v175 = 0;
      DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v182);
      if ( v185 != v186 && v185 )
      {
        ExFreePoolWithTag(v185, 0);
      }
      v185 = 0LL;
      v187 = 0;
      if ( v149 != v150 && v149 )
      {
        ExFreePoolWithTag(v149, 0);
      }
      v149 = 0LL;
      v151 = 0;
      if ( v162 != v163 && v162 )
      {
        ExFreePoolWithTag(v162, 0);
      }
      v162 = 0LL;
      v164 = 0;
      if ( v159 != v160 && v159 )
      {
        ExFreePoolWithTag(v159, 0);
      }
      v159 = 0LL;
      v161 = 0;
      if ( v145 )
      {
        v145 = 0;
        ExReleaseResourceLite(*((PERESOURCE *)v144 + 76));
        KeLeaveCriticalRegion();
      }
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v177);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v188);
      if ( v167 && v155 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v167 + 136));
        KeLeaveCriticalRegion();
      }
      if ( v152 && !v153 )
      {
        DXGCONTEXT::ReleaseReference(v152);
      }
      goto LABEL_200;
    }
    v41 = v165;
    v50 = v157;
  }
  v62 = (__int64)v166;
  LOBYTE(v141) = (v14 & 8) != 0;
  v63 = (__int64 *)Source;
  v64 = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD, _BYTE *, unsigned int, char *, _DWORD, volatile void *, int))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*v166 + 16LL) + 16LL) + 736LL) + 8LL) + 664LL))(
          (unsigned int)v171,
          v176,
          v170,
          v179,
          v41,
          v51,
          v11,
          Source,
          v141);
  v68 = v64;
  if ( v64 >= 0 )
  {
    if ( v142 )
    {
      if ( bTracingEnabled )
      {
        v111 = 0LL;
        if ( v63 )
        {
          v111 = *v63;
        }
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0qPR0qPR2qxd_EtwWriteTransfer(v111, v65, v67, v156, v62, v41, (__int64)v158, v11, v111, v14);
        }
      }
    }
    else if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0qPR0qqPR3XR3d_EtwWriteTransfer(v66, v65, v67, v156, v62, v11, v41, (__int64)v158, (__int64)v63, v14);
    }
    if ( v173 != v174 && v173 )
    {
      ExFreePoolWithTag(v173, 0);
    }
    v173 = 0LL;
    v175 = 0;
    DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v182);
    if ( v185 != v186 && v185 )
    {
      ExFreePoolWithTag(v185, 0);
    }
    v185 = 0LL;
    v187 = 0;
    if ( v149 != v150 && v149 )
    {
      ExFreePoolWithTag(v149, 0);
    }
    v149 = 0LL;
    v151 = 0;
    if ( v162 != v163 && v162 )
    {
      ExFreePoolWithTag(v162, 0);
    }
    v162 = 0LL;
    v164 = 0;
    if ( v159 != v160 && v159 )
    {
      ExFreePoolWithTag(v159, 0);
    }
    v159 = 0LL;
    v161 = 0;
    if ( v145 )
    {
      v145 = 0;
      ExReleaseResourceLite(*((PERESOURCE *)v144 + 76));
      KeLeaveCriticalRegion();
    }
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v177);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v188);
    if ( v167 && v155 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v167 + 136));
      KeLeaveCriticalRegion();
    }
    if ( v152 && !v153 )
    {
      DXGCONTEXT::ReleaseReference(v152);
    }
    goto LABEL_122;
  }
  v108 = v169;
  WdLogSingleEntry4(2LL, (__int64)v143, *v169, 0LL, v64);
  WdLogGlobalForLineNumber = 1160;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"0x%I64x failed to signal SyncObject 0x%I64x at index %I64d returning 0x%I64x",
    (__int64)v143,
    *v108,
    0LL,
    v68,
    0LL);
  if ( v173 != v174 && v173 )
  {
    ExFreePoolWithTag(v173, 0);
  }
  v173 = 0LL;
  v175 = 0;
  DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v182);
  if ( v185 != v186 && v185 )
  {
    ExFreePoolWithTag(v185, 0);
  }
  v185 = 0LL;
  v187 = 0;
  if ( v149 != v150 && v149 )
  {
    ExFreePoolWithTag(v149, 0);
  }
  v149 = 0LL;
  v151 = 0;
  if ( v162 != v163 && v162 )
  {
    ExFreePoolWithTag(v162, 0);
  }
  v162 = 0LL;
  v164 = 0;
  if ( v159 != v160 && v159 )
  {
    ExFreePoolWithTag(v159, 0);
  }
  v159 = 0LL;
  v161 = 0;
  if ( v145 )
  {
    v145 = 0;
    ExReleaseResourceLite(*((PERESOURCE *)v144 + 76));
    KeLeaveCriticalRegion();
  }
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v177);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v188);
  if ( v167 && v155 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v167 + 136));
    KeLeaveCriticalRegion();
  }
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v152);
  if ( P != v147 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v68;
}
