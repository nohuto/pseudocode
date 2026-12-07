/*
 * XREFs of ?SubmitWaitForSyncObjectsFromGpu@@YAJIPEBIPEB_KIPEAVDXGPROCESS@@_N3@Z
 * Callers:
 *     ?IssueSyncObjectOpForAllContexts@DXGDEVICE@@QEAAJPEAVDXGPROCESS@@I_KH@Z
 *     DxgkSubmitWaitForSyncObjectsToHwQueueInternal
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N2@Z
 *     ??0DXGSYNCOBJECTMUTEX@@QEAA@PEAVDXGSYNCOBJECT@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?FindAdapterObject@DXGSYNCOBJECTCA@@QEAAPEAVDXGADAPTERSYNCOBJECTCA@@PEAVADAPTER_RENDER@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostHandle@DXGSYNCOBJECT@@QEAAIIE@Z
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?VmBusSendWaitForSyncObjectFromGpu@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@PEBIPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEB_K_KIPEAVDXGHWQUEUE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqPR1XR1_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall SubmitWaitForSyncObjectsFromGpu(
        unsigned int a1,
        const unsigned int *a2,
        unsigned __int64 *a3,
        unsigned int a4,
        struct DXGPROCESS *a5,
        bool a6,
        bool a7)
{
  __int64 v7; // rdi
  unsigned __int64 v9; // rsi
  __int64 v10; // r9
  struct DXGHWQUEUE *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // ecx
  _BYTE *v16; // rdi
  _BYTE *Pool2; // r8
  const unsigned int *v18; // r15
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v20; // rbx
  unsigned int i; // eax
  unsigned int v22; // ebx
  __int64 v23; // r15
  struct DXGHWQUEUE *v24; // r9
  struct DXGPROCESS *v25; // rdx
  _QWORD *v26; // r13
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r15
  __int64 v31; // r14
  unsigned int v32; // ebx
  __int64 v33; // rdx
  __int64 v34; // r8
  unsigned int v35; // eax
  __int64 v36; // r8
  unsigned int v37; // ecx
  __int64 v38; // rbx
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // r8
  unsigned int v44; // edi
  const unsigned int *v45; // rsi
  struct DXGPROCESS *v46; // rdi
  unsigned int v47; // ebx
  unsigned int v48; // eax
  __int64 v49; // r8
  unsigned int v50; // ecx
  DXGSYNCOBJECT *v51; // rbx
  int HostHandle; // eax
  const unsigned int *v53; // rbx
  __int64 v54; // rbx
  const unsigned int *v55; // rbx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-208h]
  char v57; // [rsp+50h] [rbp-1D8h]
  struct DXGGLOBAL *v58; // [rsp+58h] [rbp-1D0h] BYREF
  char v59; // [rsp+60h] [rbp-1C8h]
  struct DXGHWQUEUE *v60; // [rsp+68h] [rbp-1C0h] BYREF
  PVOID v61; // [rsp+70h] [rbp-1B8h]
  _BYTE v62[32]; // [rsp+78h] [rbp-1B0h] BYREF
  int v63; // [rsp+98h] [rbp-190h]
  struct DXGPROCESS *v64; // [rsp+A0h] [rbp-188h] BYREF
  const unsigned int *v65; // [rsp+A8h] [rbp-180h]
  __int64 v66; // [rsp+B0h] [rbp-178h] BYREF
  int v67; // [rsp+B8h] [rbp-170h]
  void *Src; // [rsp+C0h] [rbp-168h]
  _BYTE v69[16]; // [rsp+C8h] [rbp-160h] BYREF
  struct DXGPROCESS *v70; // [rsp+D8h] [rbp-150h]
  PVOID v71; // [rsp+E0h] [rbp-148h]
  PVOID v72; // [rsp+E8h] [rbp-140h]
  _BYTE v73[16]; // [rsp+F0h] [rbp-138h] BYREF
  int v74; // [rsp+100h] [rbp-128h]
  PVOID P; // [rsp+108h] [rbp-120h]
  _BYTE v76[32]; // [rsp+110h] [rbp-118h] BYREF
  int v77; // [rsp+130h] [rbp-F8h]
  char v78[8]; // [rsp+140h] [rbp-E8h] BYREF
  _BYTE v79[16]; // [rsp+148h] [rbp-E0h] BYREF
  DXGADAPTER *v80; // [rsp+158h] [rbp-D0h]
  char v81; // [rsp+160h] [rbp-C8h]
  __int64 v82; // [rsp+168h] [rbp-C0h]
  _BYTE v83[16]; // [rsp+188h] [rbp-A0h] BYREF
  DXGADAPTER *v84; // [rsp+198h] [rbp-90h]
  char v85; // [rsp+1A0h] [rbp-88h]
  __int64 v86; // [rsp+1A8h] [rbp-80h]
  __int64 v87; // [rsp+1C8h] [rbp-60h]
  char v88; // [rsp+1D0h] [rbp-58h]

  v7 = a4;
  Src = a3;
  v65 = a2;
  v9 = a1;
  v70 = a5;
  v64 = a5;
  v60 = 0LL;
  DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v69, a4, a5, &v60, a7, 1);
  v11 = v60;
  if ( !v60 )
  {
    v54 = v7;
    v44 = -1073741811;
    WdLogSingleEntry3(2LL, (__int64)a5, v54, -1073741811LL);
    WdLogGlobalForLineNumber = 1957;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x failed with invalid hHwQueue 0x%I64x returning 0x%I64x",
      (__int64)a5,
      v54,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_74;
  }
  v66 = *(_QWORD *)(*((_QWORD *)v60 + 2) + 16LL);
  v67 = 0;
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v78, v66, 0, v10, a7);
  if ( !a7 )
  {
    if ( v88 )
    {
      if ( v85 )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v83, 0LL, 0LL);
        WdLogGlobalForLineNumber = 7735;
      }
      if ( KeGetCurrentThread() != *((struct _KTHREAD **)v84 + 23) )
      {
        if ( !KeReadStateEvent((PRKEVENT)v84 + 2) )
        {
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v42, (const EVENT_DESCRIPTOR *)"g", v43, 72);
          }
          KeWaitForSingleObject((char *)v84 + 48, Executive, 0, 0, 0LL);
        }
        DXGADAPTER::AcquireCoreResourceShared(v84, 0LL);
      }
      v86 = 0LL;
      v85 = 1;
      if ( *((_DWORD *)v84 + 50) != 1 )
      {
LABEL_72:
        COREACCESS::Release((COREACCESS *)v83);
LABEL_73:
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v78);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v66);
        v44 = -1073741130;
LABEL_74:
        DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v69);
        return v44;
      }
    }
    if ( v81 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v79, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7735;
    }
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v80 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v80 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v12, (const EVENT_DESCRIPTOR *)"g", v13, 72);
        }
        KeWaitForSingleObject((char *)v80 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v80, 0LL);
    }
    v82 = 0LL;
    v81 = 1;
    if ( *(_DWORD *)(v87 + 608) != 1 )
    {
      COREACCESS::Release((COREACCESS *)v79);
      if ( !v88 )
      {
        goto LABEL_73;
      }
      goto LABEL_72;
    }
  }
  P = 0LL;
  v14 = 0;
  v77 = 0;
  if ( a6 )
  {
    if ( (unsigned int)v9 > 4 )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / v9 < 8 )
      {
        goto LABEL_15;
      }
      P = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v9, 'KgxD');
    }
    else
    {
      P = v76;
      if ( (_DWORD)v9 )
      {
        memset(v76, 0, 8 * v9);
      }
    }
    v14 = v9;
    v77 = v9;
LABEL_15:
    if ( !P )
    {
      P = 0LL;
      v77 = 0;
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v78);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v66);
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v69);
      return 3221225495LL;
    }
    RtlCopyFromUser(P, a3, 8LL * v14);
    Src = P;
    v71 = P;
  }
  v16 = 0LL;
  v61 = 0LL;
  v63 = 0;
  Pool2 = 0LL;
  v72 = 0LL;
  v74 = 0;
  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 2) + 16LL) + 16LL) + 16LL) + 209LL) )
  {
    if ( (unsigned int)v9 > 4 )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / v9 < 4 )
      {
        v18 = 0LL;
        goto LABEL_136;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4 * v9, 'KgxD');
      v72 = Pool2;
    }
    else
    {
      Pool2 = v73;
      v72 = v73;
      if ( !(_DWORD)v9 )
      {
        goto LABEL_135;
      }
      memset(v73, 0, 4 * v9);
      Pool2 = v72;
    }
    v16 = v61;
LABEL_135:
    v74 = v9;
    v18 = (const unsigned int *)Pool2;
    if ( Pool2 )
    {
      v57 = 1;
      v16 = 0LL;
      goto LABEL_27;
    }
LABEL_136:
    if ( v18 != (const unsigned int *)v73 && v18 )
    {
      ExFreePoolWithTag(Pool2, 0);
      v16 = v61;
    }
    v72 = 0LL;
    v74 = 0;
    if ( v16 != v62 && v16 )
    {
      ExFreePoolWithTag(v16, 0);
    }
    v61 = 0LL;
    v63 = 0;
    if ( P != v76 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v77 = 0;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v78);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v69);
    return 3221225495LL;
  }
  if ( (unsigned int)v9 > 4 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v9 < 8 )
    {
      goto LABEL_147;
    }
    v16 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v9, 'KgxD');
    v61 = v16;
  }
  else
  {
    v16 = v62;
    v61 = v62;
    if ( !(_DWORD)v9 )
    {
      goto LABEL_25;
    }
    memset(v62, 0, 8 * v9);
    v16 = v61;
  }
  Pool2 = v72;
LABEL_25:
  v63 = v9;
  if ( !v16 )
  {
LABEL_147:
    if ( Pool2 != v73 && Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
      v16 = v61;
    }
    v72 = 0LL;
    v74 = 0;
    if ( v16 != v62 && v16 )
    {
      ExFreePoolWithTag(v16, 0);
    }
    v61 = 0LL;
    v63 = 0;
    if ( P != v76 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v44 = -1073741801;
LABEL_124:
    P = 0LL;
    v77 = 0;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v78);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v66);
    goto LABEL_74;
  }
  v57 = 0;
  v18 = 0LL;
LABEL_27:
  Global = DXGGLOBAL::GetGlobal();
  v58 = Global;
  v59 = 0;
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
  v20 = v58;
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(*((PERESOURCE *)v20 + 76), 1u);
  v59 = 1;
  for ( i = 0; ; i = (_DWORD)v64 + 1 )
  {
    LODWORD(v64) = i;
    if ( i >= (unsigned int)v9 )
    {
      break;
    }
    v31 = i;
    v32 = v65[i];
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)a5 + 31, 0) )
    {
      DXGPUSHLOCK::LogEvent((struct DXGPROCESS *)((char *)a5 + 248), v33, v34);
      ExAcquirePushLockSharedEx((PULONG_PTR)a5 + 31, 0);
    }
    _InterlockedIncrement((volatile signed __int32 *)a5 + 66);
    v35 = (v32 >> 6) & 0xFFFFFF;
    if ( v35 < *((_DWORD *)a5 + 74)
      && (v36 = *((_QWORD *)a5 + 35), v37 = *(_DWORD *)(v36 + 16LL * v35 + 8), v32 >> 30 == ((v37 >> 5) & 3))
      && (v37 & 0x2000) == 0
      && (v37 & 0x1F) == 0xB )
    {
      v38 = *(_QWORD *)(v36 + 16LL * v35);
    }
    else
    {
      v38 = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)a5 + 66);
    ExReleasePushLockSharedEx((PULONG_PTR)a5 + 31, 0);
    KeLeaveCriticalRegion();
    if ( v38 )
    {
      v39 = *(_QWORD *)(v38 + 16);
      v40 = *(_QWORD *)(*((_QWORD *)v60 + 2) + 16LL);
      if ( v39 != v40 )
      {
        WdLogSingleEntry2(2LL, v40, v39);
        WdLogGlobalForLineNumber = 2052;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"WaitForSynchronizationObjectFromGpu on device 0x%p attempts to use a sync object opened on a different device 0x%p.",
          *(_QWORD *)(*((_QWORD *)v60 + 2) + 16LL),
          *(_QWORD *)(v38 + 16),
          0LL,
          0LL,
          0LL);
LABEL_118:
        if ( v59 )
        {
          DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v58);
        }
        if ( v72 != v73 && v72 )
        {
          ExFreePoolWithTag(v72, 0);
        }
        v72 = 0LL;
        v74 = 0;
        if ( v61 != v62 && v61 )
        {
          ExFreePoolWithTag(v61, 0);
        }
        v61 = 0LL;
        v63 = 0;
        if ( P != v76 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        v44 = -1073741811;
        goto LABEL_124;
      }
      if ( (*(_DWORD *)(v38 + 72) & 0x20) != 0 )
      {
        v55 = v65;
        WdLogSingleEntry1(2LL, v65[v31]);
        WdLogGlobalForLineNumber = 2060;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%x object is opened as signal only and thus cannot be waited on.",
          v55[v31],
          0LL,
          0LL,
          0LL,
          0LL);
        DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v58);
        if ( v72 != v73 && v72 )
        {
          ExFreePoolWithTag(v72, 0);
        }
        v72 = 0LL;
        v74 = 0;
        if ( v61 != v62 && v61 )
        {
          ExFreePoolWithTag(v61, 0);
        }
        v61 = 0LL;
        v63 = 0;
        if ( P != v76 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        v44 = -1073741790;
        goto LABEL_124;
      }
      v41 = *(_QWORD *)(v38 + 32);
      if ( *(_DWORD *)(v41 + 420) == 7 && *(_DWORD *)(v41 + 316) == 1 )
      {
        WdLogSingleEntry1(2LL, v38);
        WdLogGlobalForLineNumber = 2068;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DXGDEVICESYNCOBJECT 0x%x. Queuing Wait/Signals not supported on native fence of type D3DDDI_NATIVEFENCE_TYPE_I"
           "NTRA_GPU, returning STATUS_INVALID_PARAMETER",
          v38,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_118;
      }
      if ( !v57 )
      {
        *(_QWORD *)&v16[8 * v31] = v41;
        continue;
      }
      HostHandle = *(_DWORD *)(v38 + 44);
    }
    else
    {
      v47 = v65[v31];
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)a5 + 31);
      v48 = (v47 >> 6) & 0xFFFFFF;
      if ( v48 < *((_DWORD *)a5 + 74)
        && (v49 = *((_QWORD *)a5 + 35), v50 = *(_DWORD *)(v49 + 16LL * v48 + 8), v47 >> 30 == ((v50 >> 5) & 3))
        && (v50 & 0x2000) == 0
        && (v50 & 0x1F) == 8 )
      {
        v51 = *(DXGSYNCOBJECT **)(v49 + 16LL * v48);
      }
      else
      {
        v51 = 0LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)a5 + 66);
      ExReleasePushLockSharedEx((PULONG_PTR)a5 + 31, 0);
      KeLeaveCriticalRegion();
      if ( !v51 && !v57 )
      {
        v53 = v65;
        WdLogSingleEntry3(1LL, (__int64)a5, v65[v31], v31);
        WdLogGlobalForLineNumber = 2098;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"0x%p failed to wait with invalid hSyncObject 0x%x at index %d",
          (__int64)a5,
          v53[v31],
          v31,
          0LL,
          0LL);
        goto LABEL_118;
      }
      if ( !v57 )
      {
        *(_QWORD *)&v16[8 * v31] = v51;
        continue;
      }
      HostHandle = v65[v31];
      if ( v51 )
      {
        HostHandle = DXGSYNCOBJECT::GetHostHandle(v51, HostHandle);
      }
    }
    v18[v31] = HostHandle;
  }
  v22 = 0;
  if ( v57 )
  {
    v44 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendWaitForSyncObjectFromGpu(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v60 + 2) + 16LL) + 16LL)
                                                     + 16LL)
                                         + 4776LL),
            (struct _KTHREAD **)a5,
            0LL,
            v18,
            0LL,
            0LL,
            Src,
            0LL,
            v9,
            v60);
    if ( v59 )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v58);
    }
    if ( v72 != v73 && v72 )
    {
      ExFreePoolWithTag(v72, 0);
    }
    v72 = 0LL;
    v74 = 0;
    if ( v61 != v62 && v61 )
    {
      ExFreePoolWithTag(v61, 0);
    }
    v61 = 0LL;
    v63 = 0;
    if ( P != v76 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v77 = 0;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v78);
    goto LABEL_74;
  }
  while ( v22 < (unsigned int)v9 )
  {
    v23 = *(_QWORD *)&v16[8 * v22];
    DXGSYNCOBJECTMUTEX::DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)&v66, (struct DXGSYNCOBJECT *)v23);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v66);
    v24 = v60;
    if ( (*(_DWORD *)(v23 + 424) & 4) != 0 )
    {
      v25 = (struct DXGPROCESS *)*((_QWORD *)DXGSYNCOBJECTCA::FindAdapterObject(
                                               (DXGSYNCOBJECTCA *)v23,
                                               *(struct ADAPTER_RENDER **)(*(_QWORD *)(*((_QWORD *)v60 + 2) + 16LL)
                                                                         + 16LL))
                                 + 4);
    }
    else
    {
      v25 = *(struct DXGPROCESS **)(v23 + 472);
    }
    v64 = v25;
    v26 = (char *)Src + 8 * v22;
    v27 = (*(__int64 (__fastcall **)(_QWORD, struct DXGPROCESS *, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v24 + 2) + 16LL) + 16LL)
                                                                                                 + 736LL)
                                                                                     + 8LL)
                                                                         + 656LL))(
            *((_QWORD *)v24 + 6),
            v25,
            *v26);
    v30 = v27;
    if ( v27 < 0 )
    {
      v45 = v65;
      v46 = v70;
      WdLogSingleEntry4(2LL, (__int64)v70, v65[v22], v22, v27);
      WdLogGlobalForLineNumber = 2156;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed to acquire hSyncObject 0x%I64x at index %I64d returning 0x%I64x",
        (__int64)v46,
        v45[v22],
        v22,
        v30,
        0LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v66);
      if ( v59 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v58);
      }
      if ( v72 != v73 && v72 )
      {
        ExFreePoolWithTag(v72, 0);
      }
      v72 = 0LL;
      v74 = 0;
      if ( v61 != v62 && v61 )
      {
        ExFreePoolWithTag(v61, 0);
      }
      v61 = 0LL;
      v63 = 0;
      if ( P != v76 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v77 = 0;
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v78);
      v44 = v30;
      goto LABEL_74;
    }
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        LODWORD(Timeout) = 1;
        McTemplateK0pqPR1XR1_EtwWriteTransfer(
          v28,
          &EventWaitForSynchronizationObjectFromGpu,
          v29,
          v60,
          Timeout,
          &v64,
          v26);
      }
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v66);
    ++v22;
  }
  if ( v59 )
  {
    v59 = 0;
    ExReleaseResourceLite(*((PERESOURCE *)v58 + 76));
    KeLeaveCriticalRegion();
  }
  if ( v72 != v73 && v72 )
  {
    ExFreePoolWithTag(v72, 0);
  }
  v72 = 0LL;
  v74 = 0;
  if ( v61 != v62 && v61 )
  {
    ExFreePoolWithTag(v61, 0);
  }
  v61 = 0LL;
  v63 = 0;
  if ( P != v76 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v77 = 0;
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v78);
  DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v69);
  return 0LL;
}
