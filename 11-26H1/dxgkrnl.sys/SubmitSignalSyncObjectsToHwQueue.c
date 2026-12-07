/*
 * XREFs of ?SubmitSignalSyncObjectsToHwQueue@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_KPEAVDXGPROCESS@@_N4@Z
 * Callers:
 *     ?DxgkSubmitSignalSyncObjectsToHwQueueInternal@@YAJPEBU_D3DKMT_SUBMITSIGNALSYNCOBJECTSTOHWQUEUE@@_N@Z
 *     ?IssueSyncObjectOpForAllContexts@DXGDEVICE@@QEAAJPEAVDXGPROCESS@@I_KH@Z
 *     ?VmBusSignalSyncObject@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGSYNCOBJECT@@$1?AcquireSyncObjectMutex@@YAXPEAV1@@Z$1?ReleaseSyncObjectMutex@@YAX0@Z$01@@QEAA@PEAPEAVDXGSYNCOBJECT@@IEE@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSYNCOBJECTCA@@QEAA@PEAVADAPTER_RENDER@@PEAVDXGSYNCOBJECT@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N2@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGSYNCOBJECT@@$1?AcquireSyncObjectMutex@@YAXPEAV1@@Z$1?ReleaseSyncObjectMutex@@YAX0@Z$01@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GDXGADAPTERSYNCOBJECTCA@@QEAAPEAXI@Z
 *     ?Acquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DeallocateElements@?$PagedPoolZeroedArray@PEAVDXGHWQUEUE@@$01@@QEAAXXZ
 *     ?FindAdapterObject@DXGSYNCOBJECTCA@@QEAAPEAVDXGADAPTERSYNCOBJECTCA@@PEAVADAPTER_RENDER@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InitializeAdapterObject@DXGADAPTERSYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@PEAVDXGDEVICE@@PEAVDXGPAGINGQUEUE@@PEAEI_N4@Z
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?TryAcquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAHXZ
 *     ?VmBusSendSignalSyncObject@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@IPEBIU_D3DDDICB_SIGNALFLAGS@@K1PEB_K_KPEBQEAX_N6PEAVDXGDEVICE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0qPR0qqPR3XR3d_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall SubmitSignalSyncObjectsToHwQueue(
        unsigned int a1,
        unsigned int *a2,
        struct _D3DDDICB_SIGNALFLAGS a3,
        unsigned int a4,
        unsigned int *a5,
        unsigned __int64 *a6,
        struct DXGPROCESS *a7,
        char a8,
        bool a9)
{
  unsigned __int64 v9; // r15
  unsigned __int64 Value; // rbx
  _BYTE *Pool2; // r13
  __int64 v13; // r9
  __int64 v14; // rax
  _QWORD *v15; // r12
  __int64 v16; // rdi
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v18; // rdi
  unsigned int v19; // edi
  __int64 v20; // rcx
  unsigned int v21; // esi
  PVOID v22; // rax
  unsigned int v23; // eax
  struct DXGPROCESS *v24; // r14
  unsigned __int64 *v25; // rcx
  PVOID v26; // rcx
  __int64 v27; // r8
  unsigned int v28; // r9d
  _QWORD *v29; // r14
  PVOID v30; // rax
  __int64 v31; // r9
  __int64 v32; // rax
  unsigned __int64 v33; // r10
  __int64 v34; // rsi
  struct ADAPTER_RENDER *v35; // r13
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 v38; // rsi
  unsigned int v39; // edi
  unsigned int v40; // eax
  __int64 v41; // r8
  unsigned int v42; // ecx
  __int64 v43; // rdi
  __int64 v44; // r14
  __int64 v45; // r8
  __int64 v46; // rdx
  PULONG_PTR v47; // r14
  void *v48; // rsi
  int v49; // eax
  __int64 v50; // rdx
  __int64 v51; // r8
  unsigned int *v53; // rsi
  struct DXGPROCESS *v54; // r13
  int v55; // r14d
  _QWORD *i; // rax
  _QWORD *v57; // rcx
  unsigned int v58; // edi
  unsigned int v59; // eax
  __int64 v60; // r14
  unsigned int v61; // ecx
  int v62; // ecx
  unsigned int *v63; // rbx
  struct DXGPROCESS *v64; // r13
  __int64 v65; // r14
  unsigned int v66; // eax
  __int64 v67; // r9
  unsigned int v68; // ecx
  int v69; // ecx
  __int64 v70; // r8
  unsigned int *v71; // rbx
  __int64 v72; // r8
  _BYTE *v73; // rdi
  struct DXGPROCESS *v74; // r13
  __int64 v75; // rbx
  __int64 v76; // rax
  const wchar_t *v77; // r9
  POOL_FLAGS v78; // r8
  DXGADAPTERSYNCOBJECTCA *v79; // rax
  DXGADAPTERSYNCOBJECT *v80; // r13
  struct DXGGLOBAL *v81; // [rsp+70h] [rbp-368h] BYREF
  char v82; // [rsp+78h] [rbp-360h]
  PVOID v83; // [rsp+80h] [rbp-358h]
  _BYTE v84[16]; // [rsp+88h] [rbp-350h] BYREF
  unsigned int v85; // [rsp+98h] [rbp-340h]
  unsigned int v86; // [rsp+A0h] [rbp-338h]
  unsigned int v87; // [rsp+A4h] [rbp-334h]
  __int64 v88; // [rsp+A8h] [rbp-330h] BYREF
  int v89; // [rsp+B0h] [rbp-328h]
  void *Src; // [rsp+B8h] [rbp-320h]
  _BYTE v91[16]; // [rsp+C0h] [rbp-318h] BYREF
  unsigned int v92; // [rsp+D0h] [rbp-308h]
  struct DXGPROCESS *v93; // [rsp+D8h] [rbp-300h]
  _BYTE *v94; // [rsp+E0h] [rbp-2F8h]
  unsigned int *v95; // [rsp+E8h] [rbp-2F0h]
  PVOID v96; // [rsp+F0h] [rbp-2E8h] BYREF
  _BYTE v97[16]; // [rsp+F8h] [rbp-2E0h] BYREF
  int v98; // [rsp+108h] [rbp-2D0h]
  _QWORD *v99; // [rsp+110h] [rbp-2C8h]
  _BYTE *v100; // [rsp+118h] [rbp-2C0h]
  PVOID v101; // [rsp+120h] [rbp-2B8h]
  _BYTE v102[16]; // [rsp+128h] [rbp-2B0h] BYREF
  unsigned int v103; // [rsp+138h] [rbp-2A0h]
  __int64 v104; // [rsp+140h] [rbp-298h]
  PULONG_PTR PushLock; // [rsp+148h] [rbp-290h]
  unsigned __int64 v106; // [rsp+150h] [rbp-288h]
  PVOID v107; // [rsp+160h] [rbp-278h]
  _BYTE v108[128]; // [rsp+168h] [rbp-270h] BYREF
  int v109; // [rsp+1E8h] [rbp-1F0h]
  _QWORD v110[4]; // [rsp+1F0h] [rbp-1E8h] BYREF
  char v111; // [rsp+210h] [rbp-1C8h]
  _BYTE v112[24]; // [rsp+218h] [rbp-1C0h] BYREF
  PVOID P; // [rsp+230h] [rbp-1A8h]
  _BYTE v114[32]; // [rsp+238h] [rbp-1A0h] BYREF
  unsigned int v115; // [rsp+258h] [rbp-180h]
  _BYTE v116[160]; // [rsp+260h] [rbp-178h] BYREF
  _BYTE v117[144]; // [rsp+300h] [rbp-D8h] BYREF

  v9 = a4;
  v92 = a4;
  Value = a3.Value;
  v95 = a2;
  v86 = a1;
  v93 = a7;
  Src = a6;
  v106 = (unsigned __int64)a7;
  v96 = 0LL;
  v98 = 0;
  if ( a4 <= 2 )
  {
    Pool2 = v97;
    v94 = v97;
    v96 = v97;
    if ( !a4 )
    {
LABEL_5:
      v98 = v9;
      goto LABEL_6;
    }
    memset(v97, 0, 8LL * a4);
    Pool2 = v96;
LABEL_4:
    v94 = Pool2;
    goto LABEL_5;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / a4 >= 8 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * a4, 'KgxD');
    v96 = Pool2;
    goto LABEL_4;
  }
  Pool2 = 0LL;
  v94 = 0LL;
LABEL_6:
  if ( !Pool2 )
  {
    LODWORD(v16) = -1073741801;
    goto LABEL_220;
  }
  DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v91, *a5, a7, (struct DXGHWQUEUE **)Pool2, a9, 1);
  if ( !*(_QWORD *)Pool2 )
  {
    LODWORD(v16) = -1073741811;
    WdLogSingleEntry3(2LL, (__int64)a7, *a5, -1073741811LL);
    WdLogGlobalForLineNumber = 2317;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x failed with invalid hHwQueue 0x%I64x returning 0x%I64x",
      (__int64)a7,
      *a5,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_219;
  }
  v14 = *(_QWORD *)(*(_QWORD *)Pool2 + 16LL);
  if ( *(_BYTE *)(v14 + 438) )
  {
    v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 16) + 16LL) + 16LL);
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v117, (struct DXGADAPTER *const)v16, 0LL);
    if ( a9 || (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v117, 0LL) >= 0 )
    {
      LODWORD(v16) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSignalSyncObject(
                       (DXG_GUEST_VIRTUALGPU_VMBUS *)(v16 + 4776),
                       a7,
                       a1,
                       v95,
                       (struct _D3DDDICB_SIGNALFLAGS)Value,
                       v9,
                       a5,
                       (unsigned __int64 *)Src,
                       0LL,
                       0LL,
                       a8,
                       0,
                       0LL);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v117);
      goto LABEL_219;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v117);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v91);
    LODWORD(v16) = -1073741130;
    goto LABEL_220;
  }
  v107 = 0LL;
  v109 = 0;
  if ( (unsigned int)v9 > 0x10 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v9 < 8 )
    {
      v15 = 0LL;
      v100 = 0LL;
      goto LABEL_14;
    }
    v15 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v9, 'KgxD');
    v107 = v15;
    goto LABEL_12;
  }
  v15 = v108;
  v100 = v108;
  v107 = v108;
  if ( (_DWORD)v9 )
  {
    memset(v108, 0, 8 * v9);
    v15 = v107;
LABEL_12:
    v100 = v15;
  }
  v109 = v9;
LABEL_14:
  if ( !v15 )
  {
    goto LABEL_250;
  }
  v104 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)Pool2 + 16LL) + 16LL);
  v88 = v104;
  v89 = 0;
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v116, v104, 0, v13, a9);
  if ( !a9 )
  {
    if ( a8
      || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)Pool2 + 16LL) + 16LL) + 464LL) == 2
      || (*((_DWORD *)a7 + 102) & 0x100) != 0 )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Acquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v88);
    }
    else if ( !(unsigned int)DXGDEVICEACCESSLOCKEXCLUSIVE::TryAcquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v88) )
    {
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v116);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v88);
      if ( v107 != v108 && v107 )
      {
        ExFreePoolWithTag(v107, 0);
      }
      v107 = 0LL;
      v109 = 0;
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v91);
      LODWORD(v16) = -2147483631;
      goto LABEL_220;
    }
    LODWORD(v16) = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v116, 0LL);
    if ( (int)v16 < 0 )
    {
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v116);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v88);
      if ( v107 != v108 && v107 )
      {
        ExFreePoolWithTag(v107, 0);
      }
      v107 = 0LL;
      v109 = 0;
LABEL_105:
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v91);
      if ( v96 != v97 && v96 )
      {
        ExFreePoolWithTag(v96, 0);
      }
      return (unsigned int)v16;
    }
    v104 = v88;
  }
  Global = DXGGLOBAL::GetGlobal();
  v81 = Global;
  v82 = 0;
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
  v18 = v81;
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(*((PERESOURCE *)v18 + 76), 1u);
  v19 = 1;
  v82 = 1;
  v20 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)Pool2 + 16LL) + 16LL) + 16LL) + 16LL);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v20 + 184)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v20 + 168)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2402;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pBroadcastDxgHwQueue[0]->GetRenderCore()->IsCoreResourceSharedOwner()",
      2402LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (Value & 0x7FFFFFF8) != 0 )
  {
    v75 = (Value >> 3) & 0xFFFFFFF;
    LODWORD(v16) = -1073741811;
    WdLogSingleEntry3(2LL, *a5, (unsigned int)v75, -1073741811LL);
    WdLogGlobalForLineNumber = 2409;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"hHwQueue 0x%I64x SignalSyncObject.Flags.Reserved is not Zero, but %I64d, returning 0x%I64x",
      *a5,
      (unsigned int)v75,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_126;
  }
  if ( (Value & 0x80000000) != 0LL )
  {
    WdLogSingleEntry0(2LL);
    v76 = 2416LL;
    v77 = L"SignalSynchronizationObject is called with the DXGK_SIGNAL_FLAG_INTERNAL0 flag bits.";
    goto LABEL_283;
  }
  *v15 = *(_QWORD *)(*(_QWORD *)Pool2 + 48LL);
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v112, (struct _KTHREAD **)a7);
  while ( v19 < v92 )
  {
    v65 = v19;
    v66 = (a5[v19] >> 6) & 0xFFFFFF;
    if ( v66 >= *((_DWORD *)v93 + 74) )
    {
      goto LABEL_206;
    }
    v67 = *((_QWORD *)v93 + 35);
    v68 = *(_DWORD *)(v67 + 16LL * v66 + 8);
    if ( a5[v19] >> 30 != ((v68 >> 5) & 3) )
    {
      goto LABEL_206;
    }
    if ( (v68 & 0x2000) != 0 )
    {
      goto LABEL_206;
    }
    v69 = v68 & 0x1F;
    if ( !v69 )
    {
      goto LABEL_206;
    }
    if ( v69 != 15 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_206:
      v70 = 0LL;
      goto LABEL_156;
    }
    v70 = *(_QWORD *)(v67 + 16LL * v66);
LABEL_156:
    *(_QWORD *)&Pool2[8 * v19] = v70;
    if ( !v70 || *(_QWORD *)(*(_QWORD *)(v70 + 16) + 16LL) != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)Pool2 + 16LL) + 16LL) )
    {
      v72 = a5[v19];
      LODWORD(v16) = -1073741811;
      WdLogSingleEntry4(2LL, *a5, v72, v65, -1073741811LL);
      WdLogGlobalForLineNumber = 2448;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"hHwQueue 0x%I64x failed to signal with invalid broadcast queue 0x%I64x at index %I64d returning 0x%I64x",
        *a5,
        a5[v65],
        v65,
        -1073741811LL,
        0LL);
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v112);
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v81);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v116);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v88);
      if ( v107 != v108 && v107 )
      {
        ExFreePoolWithTag(v107, 0);
      }
      v107 = 0LL;
      v109 = 0;
      goto LABEL_219;
    }
    *(_QWORD *)&v100[8 * v19++] = *(_QWORD *)(v70 + 48);
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v112);
  v21 = v86;
  if ( !v86 )
  {
    WdLogSingleEntry0(2LL);
    v76 = 2459LL;
    v77 = L"Can't signal zero sync objects.";
LABEL_283:
    WdLogGlobalForLineNumber = v76;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v77, v76, 0LL, 0LL, 0LL, 0LL);
LABEL_214:
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v81);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v116);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v88);
    if ( v107 != v108 && v107 )
    {
      ExFreePoolWithTag(v107, 0);
    }
    LODWORD(v16) = -1073741811;
    goto LABEL_218;
  }
  v83 = 0LL;
  v85 = 0;
  if ( v86 <= 2 )
  {
    v83 = v84;
    memset(v84, 0, 8LL * v86);
    v22 = v83;
    goto LABEL_34;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / v86 < 8 )
  {
    v22 = 0LL;
  }
  else
  {
    v22 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v86, 'KgxD');
    v83 = v22;
LABEL_34:
    v85 = v21;
  }
  v99 = v22;
  if ( !v22 )
  {
LABEL_247:
    v83 = 0LL;
    v85 = 0;
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v81);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v116);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v88);
    if ( v107 != v108 && v107 )
    {
      ExFreePoolWithTag(v107, 0);
    }
LABEL_250:
    v107 = 0LL;
    v109 = 0;
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v91);
    PagedPoolZeroedArray<DXGHWQUEUE *,2>::DeallocateElements((__int64)&v96);
    return 3221225495LL;
  }
  v23 = 0;
  v24 = v93;
  v25 = (unsigned __int64 *)((char *)v93 + 248);
  PushLock = (PULONG_PTR)((char *)v93 + 248);
  while ( 1 )
  {
    v87 = v23;
    if ( v23 >= v21 )
    {
      v26 = 0LL;
      P = 0LL;
      v27 = 0LL;
      v115 = 0;
      if ( v21 > 4 )
      {
        v28 = 0;
        if ( 0xFFFFFFFFFFFFFFFFuLL / v21 < 8 )
        {
LABEL_41:
          if ( !v26 )
          {
            P = 0LL;
            v115 = 0;
            if ( v83 != v84 && v83 )
            {
              ExFreePoolWithTag(v83, 0);
            }
            goto LABEL_247;
          }
          if ( a8 )
          {
            RtlCopyFromUser(v26, Src, 8 * v27);
          }
          else
          {
            memmove(v26, Src, 8LL * v28);
          }
          PushLock = (PULONG_PTR)P;
          v29 = v99;
          DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>(
            (__int64)v110,
            v99,
            v21);
          if ( v111 )
          {
            if ( !v110[0] )
            {
              DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v110);
              if ( P != v114 && P )
              {
                ExFreePoolWithTag(P, 0);
              }
              P = 0LL;
              v115 = 0;
              if ( v83 != v84 && v83 )
              {
                ExFreePoolWithTag(v83, 0);
              }
              v83 = 0LL;
              v85 = 0;
              if ( v82 )
              {
                DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v81);
              }
              COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v116);
              DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v88);
              if ( v107 != v108 && v107 )
              {
                ExFreePoolWithTag(v107, 0);
              }
              v107 = 0LL;
              v109 = 0;
              DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v91);
              if ( v96 != v97 && v96 )
              {
                ExFreePoolWithTag(v96, 0);
              }
              return 3221225495LL;
            }
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 2589;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"The same sync object handle is passed twice",
              2589LL,
              0LL,
              0LL,
              0LL,
              0LL);
            DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v110);
            if ( P != v114 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            P = 0LL;
            v115 = 0;
            if ( v83 != v84 && v83 )
            {
              ExFreePoolWithTag(v83, 0);
            }
            v83 = 0LL;
            v85 = 0;
            if ( v82 )
            {
              DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v81);
            }
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v116);
            DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v88);
LABEL_91:
            if ( v107 != v108 && v107 )
            {
              ExFreePoolWithTag(v107, 0);
            }
            v107 = 0LL;
            v109 = 0;
            DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v91);
            if ( v96 != v97 )
            {
              if ( v96 )
              {
                ExFreePoolWithTag(v96, 0);
              }
            }
            return -1073741811LL;
          }
          v101 = 0LL;
          v103 = 0;
          if ( v21 > 2 )
          {
            if ( 0xFFFFFFFFFFFFFFFFuLL / v21 < 8 )
            {
              Src = 0LL;
LABEL_48:
              v31 = 0LL;
              while ( 1 )
              {
                v87 = v31;
                v32 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)Pool2 + 16LL) + 16LL);
                if ( (unsigned int)v31 >= v21 )
                {
                  break;
                }
                v33 = (unsigned int)v31;
                v106 = (unsigned int)v31;
                v34 = v29[v31];
                v35 = *(struct ADAPTER_RENDER **)(v32 + 16);
                if ( (*(_DWORD *)(v34 + 424) & 4) != 0 )
                {
                  v55 = 0;
                  for ( i = *(_QWORD **)(v34 + 440); i != (_QWORD *)(v34 + 440); i = (_QWORD *)*i )
                  {
                    v57 = i - 19;
                    if ( !v35 || (struct ADAPTER_RENDER *)*(i - 17) == v35 )
                    {
                      goto LABEL_111;
                    }
                  }
                  v57 = 0LL;
LABEL_111:
                  if ( !v57 && v35 )
                  {
                    v78 = POOL_FLAG_NON_PAGED;
                    if ( *(_DWORD *)(v34 + 420) != 7 )
                    {
                      v78 = POOL_FLAG_PAGED;
                    }
                    v79 = (DXGADAPTERSYNCOBJECTCA *)operator new(0xB0uLL, 0x4B677844u, v78);
                    if ( v79 )
                    {
                      v80 = DXGADAPTERSYNCOBJECTCA::DXGADAPTERSYNCOBJECTCA(v79, v35, (struct DXGSYNCOBJECT *)v34);
                    }
                    else
                    {
                      v80 = 0LL;
                    }
                    if ( v80 )
                    {
                      v55 = DXGADAPTERSYNCOBJECT::InitializeAdapterObject(
                              v80,
                              (struct DXGSYNCOBJECT *)v34,
                              0LL,
                              0LL,
                              0LL,
                              0,
                              0,
                              0);
                      if ( v55 < 0 )
                      {
                        DXGADAPTERSYNCOBJECTCA::`scalar deleting destructor'(v80);
                      }
                    }
                    else
                    {
                      v55 = -1073741801;
                    }
                  }
                  if ( v55 < 0 )
                  {
                    goto LABEL_258;
                  }
                  LODWORD(v31) = v87;
                  v33 = v106;
                  v29 = v99;
                }
                else if ( v35 )
                {
                  v36 = *(_QWORD *)(v34 + 456);
                  if ( (struct ADAPTER_RENDER *)v36 != v35 )
                  {
                    WdLogSingleEntry4(2LL, v34, v36, (__int64)v35, -1073741811LL);
                    WdLogGlobalForLineNumber = 2627;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"Mismatch RenderCore with 0x%I64x (0x%I64x vs 0x%I64x), returning 0x%I64x",
                      v34,
                      *(_QWORD *)(v34 + 456),
                      (__int64)v35,
                      -1073741811LL,
                      0LL);
                    v55 = -1073741811;
LABEL_258:
                    v73 = v94;
                    v74 = v93;
                    WdLogSingleEntry3(
                      2LL,
                      (__int64)v93,
                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v94 + 16LL) + 16LL) + 16LL) + 16LL),
                      v55);
                    WdLogGlobalForLineNumber = 2617;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"0x%I64x failed, failed to create a sync object on logical adapter 0x%I64x returning 0x%I64x",
                      (__int64)v74,
                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v73 + 16LL) + 16LL) + 16LL) + 16LL),
                      v55,
                      0LL,
                      0LL);
                    if ( v101 != v102 && v101 )
                    {
                      ExFreePoolWithTag(v101, 0);
                    }
                    v101 = 0LL;
                    v103 = 0;
                    DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v110);
                    if ( P != v114 && P )
                    {
                      ExFreePoolWithTag(P, 0);
                    }
                    P = 0LL;
                    v115 = 0;
                    if ( v83 != v84 && v83 )
                    {
                      ExFreePoolWithTag(v83, 0);
                    }
                    v83 = 0LL;
                    v85 = 0;
                    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v81);
                    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v116);
                    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v88);
                    if ( v107 != v108 && v107 )
                    {
                      ExFreePoolWithTag(v107, 0);
                    }
                    v107 = 0LL;
                    v109 = 0;
                    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v91);
                    PagedPoolZeroedArray<DXGHWQUEUE *,2>::DeallocateElements((__int64)&v96);
                    return (unsigned int)v55;
                  }
                }
                Pool2 = v94;
                if ( (*(_DWORD *)(v34 + 424) & 4) != 0 )
                {
                  v37 = *((_QWORD *)DXGSYNCOBJECTCA::FindAdapterObject(
                                      (DXGSYNCOBJECTCA *)v34,
                                      *(struct ADAPTER_RENDER **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v94 + 16LL) + 16LL)
                                                                + 16LL))
                        + 4);
                }
                else
                {
                  v37 = *(_QWORD *)(v34 + 472);
                }
                *((_QWORD *)Src + v33) = v37;
                if ( !v37 )
                {
                  WdLogSingleEntry1(2LL, v34);
                  WdLogGlobalForLineNumber = 2628;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"0x%p sync object adapter state is destroyed, thus it cannot be signaled.",
                    v34,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  if ( v101 != v102 && v101 )
                  {
                    ExFreePoolWithTag(v101, 0);
                  }
                  v101 = 0LL;
                  v103 = 0;
                  DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v110);
                  if ( P != v114 && P )
                  {
                    ExFreePoolWithTag(P, 0);
                  }
                  P = 0LL;
                  v115 = 0;
                  if ( v83 != v84 && v83 )
                  {
                    ExFreePoolWithTag(v83, 0);
                  }
                  v83 = 0LL;
                  v85 = 0;
                  if ( v82 )
                  {
                    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v81);
                  }
                  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v116);
                  if ( v104 && v89 )
                  {
                    ExReleaseResourceLite(*(PERESOURCE *)(v104 + 136));
                    KeLeaveCriticalRegion();
                  }
                  goto LABEL_91;
                }
                v31 = (unsigned int)(v31 + 1);
                v21 = v86;
              }
              v47 = PushLock;
              v48 = Src;
              v49 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _QWORD, void *, _DWORD, PULONG_PTR))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v32 + 16) + 736LL) + 8LL) + 672LL))(
                      v92,
                      v100,
                      v86,
                      Src,
                      Value,
                      PushLock);
              v16 = v49;
              if ( v49 >= 0 )
              {
                if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                {
                  McTemplateK0qPR0qqPR3XR3d_EtwWriteTransfer(
                    (unsigned __int8)a8 | (2 * (unsigned int)a9),
                    v50,
                    v51,
                    v92,
                    (__int64)Pool2,
                    Value,
                    v86,
                    (__int64)v48,
                    (__int64)v47,
                    a8 | (2 * a9));
                }
                if ( v101 != v102 && v101 )
                {
                  ExFreePoolWithTag(v101, 0);
                }
                v101 = 0LL;
                v103 = 0;
                DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v110);
                if ( P != v114 && P )
                {
                  ExFreePoolWithTag(P, 0);
                }
                P = 0LL;
                v115 = 0;
                if ( v83 != v84 && v83 )
                {
                  ExFreePoolWithTag(v83, 0);
                }
                v83 = 0LL;
                v85 = 0;
                if ( v82 )
                {
                  DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v81);
                }
                COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v116);
                if ( v104 && v89 )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(v104 + 136));
                  KeLeaveCriticalRegion();
                }
                if ( v107 != v108 && v107 )
                {
                  ExFreePoolWithTag(v107, 0);
                }
                v107 = 0LL;
                v109 = 0;
                DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v91);
                if ( v96 != v97 && v96 )
                {
                  ExFreePoolWithTag(v96, 0);
                }
                return 0LL;
              }
              v53 = v95;
              v54 = v93;
              WdLogSingleEntry4(2LL, (__int64)v93, *v95, 0LL, v49);
              WdLogGlobalForLineNumber = 2648;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"0x%I64x failed to signal SyncObject 0x%I64x at index %I64d returning 0x%I64x",
                (__int64)v54,
                *v53,
                0LL,
                v16,
                0LL);
              if ( v101 != v102 && v101 )
              {
                ExFreePoolWithTag(v101, 0);
              }
              v101 = 0LL;
              v103 = 0;
              DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v110);
              if ( P != v114 && P )
              {
                ExFreePoolWithTag(P, 0);
              }
              P = 0LL;
              v115 = 0;
              if ( v83 != v84 && v83 )
              {
                ExFreePoolWithTag(v83, 0);
              }
              v83 = 0LL;
              v85 = 0;
              if ( v82 )
              {
                DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v81);
              }
              COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v116);
              if ( v104 && v89 )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(v104 + 136));
                KeLeaveCriticalRegion();
              }
              if ( v107 != v108 && v107 )
              {
                ExFreePoolWithTag(v107, 0);
              }
              v107 = 0LL;
              v109 = 0;
              goto LABEL_105;
            }
            v30 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v21, 'KgxD');
            v101 = v30;
            v21 = v86;
          }
          else
          {
            v101 = v102;
            memset(v102, 0, 8LL * v21);
            v30 = v101;
          }
          Src = v30;
          v103 = v21;
          goto LABEL_48;
        }
        v26 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v21, 'KgxD');
        P = v26;
      }
      else
      {
        P = v114;
        memset(v114, 0, 8LL * v21);
        v26 = P;
      }
      v27 = v21;
      v115 = v21;
      v28 = v21;
      goto LABEL_41;
    }
    v38 = v23;
    v39 = v95[v23];
    DXGPUSHLOCK::AcquireShared(v25);
    v40 = (v39 >> 6) & 0xFFFFFF;
    if ( v40 < *((_DWORD *)v24 + 74)
      && (v41 = *((_QWORD *)v24 + 35), v42 = *(_DWORD *)(v41 + 16LL * v40 + 8), v39 >> 30 == ((v42 >> 5) & 3))
      && (v42 & 0x2000) == 0
      && (v42 & 0x1F) == 0xB )
    {
      v43 = *(_QWORD *)(v41 + 16LL * v40);
    }
    else
    {
      v43 = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)v24 + 66);
    ExReleasePushLockSharedEx((PULONG_PTR)v24 + 31, 0);
    KeLeaveCriticalRegion();
    if ( !v43 )
    {
      break;
    }
    if ( (*(_DWORD *)(v43 + 72) & 0x10) != 0 )
    {
      v71 = v95;
      WdLogSingleEntry1(2LL, v95[v38]);
      WdLogGlobalForLineNumber = 2490;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x object is opened with NoSignal flag and thus cannot be signaled.",
        v71[v38],
        0LL,
        0LL,
        0LL,
        0LL);
      if ( v83 != v84 && v83 )
      {
        ExFreePoolWithTag(v83, 0);
      }
      v83 = 0LL;
      v85 = 0;
      if ( v82 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v81);
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v116);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v88);
      if ( v107 != v108 && v107 )
      {
        ExFreePoolWithTag(v107, 0);
      }
      v107 = 0LL;
      v109 = 0;
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v91);
      if ( v96 != v97 && v96 )
      {
        ExFreePoolWithTag(v96, 0);
      }
      return 3221225506LL;
    }
    v44 = *(_QWORD *)(v43 + 32);
    if ( *(_DWORD *)(v44 + 420) == 7 && *(_DWORD *)(v44 + 316) == 1 )
    {
      WdLogSingleEntry1(2LL, v43);
      WdLogGlobalForLineNumber = 2498;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DXGDEVICESYNCOBJECT 0x%x. Queuing Wait/Signals not supported on native fence of type D3DDDI_NATIVEFENCE_TYPE_INT"
         "RA_GPU, returning STATUS_INVALID_PARAMETER",
        v43,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_210;
    }
    v45 = *(_QWORD *)(v43 + 16);
    v46 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)Pool2 + 16LL) + 16LL);
    if ( v45 != v46 )
    {
      WdLogSingleEntry2(2LL, v46, v45);
      WdLogGlobalForLineNumber = 2508;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"SignalSynchronizationObjectFromGpu on device 0x%p attempts to use a sync object opened on a different device 0x%p.",
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)Pool2 + 16LL) + 16LL),
        *(_QWORD *)(v43 + 16),
        0LL,
        0LL,
        0LL);
LABEL_210:
      if ( v83 != v84 && v83 )
      {
        ExFreePoolWithTag(v83, 0);
      }
      v83 = 0LL;
      v85 = 0;
      goto LABEL_214;
    }
LABEL_66:
    v99[v38] = v44;
    v23 = v87 + 1;
    v24 = v93;
    v25 = PushLock;
    v21 = v86;
  }
  v58 = v95[v38];
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)v24 + 31);
  v59 = (v58 >> 6) & 0xFFFFFF;
  if ( v59 < *((_DWORD *)v24 + 74)
    && (v60 = *((_QWORD *)v24 + 35), v61 = *(_DWORD *)(v60 + 16LL * v59 + 8), v58 >> 30 == ((v61 >> 5) & 3))
    && (v61 & 0x2000) == 0
    && (v62 = v61 & 0x1F) != 0 )
  {
    if ( v62 == 8 )
    {
      v44 = *(_QWORD *)(v60 + 16LL * v59);
    }
    else
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      v44 = 0LL;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v44 = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)v93 + 66);
  ExReleasePushLockSharedEx(PushLock, 0);
  KeLeaveCriticalRegion();
  if ( v44 )
  {
    goto LABEL_66;
  }
  v63 = v95;
  LODWORD(v16) = -1073741811;
  v64 = v93;
  WdLogSingleEntry4(2LL, (__int64)v93, v95[v38], v38, -1073741811LL);
  WdLogGlobalForLineNumber = 2526;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"0x%I64x failed to signal with invalid hSyncObject 0x%I64x at index %I64d returning 0x%I64x",
    (__int64)v64,
    v63[v38],
    v38,
    -1073741811LL,
    0LL);
  if ( v83 != v84 && v83 )
  {
    ExFreePoolWithTag(v83, 0);
  }
  v83 = 0LL;
  v85 = 0;
LABEL_126:
  DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v81);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v116);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v88);
  if ( v107 != v108 && v107 )
  {
    ExFreePoolWithTag(v107, 0);
  }
LABEL_218:
  v107 = 0LL;
  v109 = 0;
LABEL_219:
  DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v91);
LABEL_220:
  PagedPoolZeroedArray<DXGHWQUEUE *,2>::DeallocateElements((__int64)&v96);
  return (unsigned int)v16;
}
