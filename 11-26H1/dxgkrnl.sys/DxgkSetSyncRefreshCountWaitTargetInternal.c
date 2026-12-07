/*
 * XREFs of ?DxgkSetSyncRefreshCountWaitTargetInternal@@YAJIIII@Z
 * Callers:
 *     DxgkSetSyncRefreshCountWaitTarget
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??0DXGPAIREDADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@0E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGPAIREDADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?ControlVSyncAdapter@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?DecrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsVSyncAvailable@DXGADAPTER@@QEAAEI@Z
 *     ?NumberOfVSyncWaiter@DXGADAPTER@@QEAAKI@Z
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?SetDWMTargetVsync@BLTQUEUE@@QEAAXI@Z
 *     ?SetSyncRefreshCountWaitTarget@ADAPTER_DISPLAY@@QEAAJIIIPEAE@Z
 *     ?SetSyncRefreshCountWaitTargetNonPaged@ADAPTER_DISPLAY@@QEAAXIIPEAE@Z
 *     ?VidSchControlVSyncAdapter@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@W4_VIDSCH_VSYNC_REASON_ADAPTER@@EI@Z
 *     ?VidSchControlVSyncDevice@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_DEVICE@@W4_VIDSCH_VSYNC_REASON_DEVICE@@EI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqqqq_EtwWriteTransfer
 */

__int64 __fastcall DxgkSetSyncRefreshCountWaitTargetInternal(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  struct DXGADAPTER *v4; // rsi
  unsigned int v5; // r13d
  unsigned int v6; // r15d
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v9; // rdi
  struct DXGPROCESS *v10; // r14
  int v11; // eax
  unsigned __int64 *v12; // r12
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // r9d
  unsigned int v16; // ebx
  __int64 v17; // r8
  __int64 v18; // r15
  unsigned int v19; // ebx
  __int64 v20; // r15
  unsigned int v21; // edx
  int v22; // edx
  __int64 v23; // r15
  unsigned int v24; // r12d
  __int64 v25; // rax
  struct DXGADAPTER *v26; // rbx
  __int64 v27; // r8
  DXGADAPTER *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rdi
  char v32; // r12
  int v33; // r14d
  __int64 result; // rax
  __int64 v35; // rax
  _DWORD *v36; // rdi
  char v37; // al
  __int64 v38; // rcx
  signed __int32 v39; // edx
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  ADAPTER_DISPLAY *v44; // r12
  __int64 v45; // rcx
  __int64 v46; // r14
  struct DXGPROCESS *v47; // rax
  __int64 v48; // r8
  unsigned int v49; // r14d
  char v50; // al
  __int64 v51; // rdx
  ADAPTER_DISPLAY *v52; // r10
  __int64 v53; // rcx
  __int64 v54; // r8
  int v55; // edi
  volatile signed __int64 *v56; // rbx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r14
  int v60; // edi
  __int64 v61; // r14
  int v62; // edi
  int v63; // eax
  unsigned int v64; // r8d
  bool v65; // zf
  int IndirectDisplayPairedAdapter; // eax
  __int64 v67; // r12
  __int64 v68; // r13
  __int64 v69; // r8
  __int64 v70; // r15
  __int64 v71; // r15
  unsigned int v72; // edx
  int v73; // edx
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  ADAPTER_RENDER **v77; // rcx
  __int64 v78; // r8
  int v79; // eax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  __int64 v81; // [rsp+28h] [rbp-D8h]
  char v82; // [rsp+28h] [rbp-D8h]
  char v83; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v84; // [rsp+51h] [rbp-AFh] BYREF
  char v85; // [rsp+52h] [rbp-AEh]
  char v86; // [rsp+53h] [rbp-ADh]
  unsigned int v87; // [rsp+54h] [rbp-ACh]
  unsigned int v88; // [rsp+58h] [rbp-A8h]
  struct DXGADAPTER *v89; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v90; // [rsp+68h] [rbp-98h]
  unsigned int v91; // [rsp+70h] [rbp-90h]
  struct DXGDEVICE *v92; // [rsp+78h] [rbp-88h] BYREF
  int v93; // [rsp+80h] [rbp-80h] BYREF
  int v94; // [rsp+84h] [rbp-7Ch] BYREF
  _BYTE v95[16]; // [rsp+88h] [rbp-78h] BYREF
  DXGADAPTER *v96[2]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v97[56]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v98[8]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v99[16]; // [rsp+E8h] [rbp-18h] BYREF
  DXGADAPTER *v100; // [rsp+F8h] [rbp-8h]
  _BYTE v101[16]; // [rsp+128h] [rbp+28h] BYREF
  DXGADAPTER *v102; // [rsp+138h] [rbp+38h]
  char v103; // [rsp+140h] [rbp+40h]
  __int64 v104; // [rsp+148h] [rbp+48h]

  v87 = a4;
  v4 = 0LL;
  v89 = 0LL;
  v5 = a3;
  LODWORD(v92) = a3;
  v88 = a2;
  v6 = a1;
  v91 = a1;
  CurrentProcess = PsGetCurrentProcess(a1, a2);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v9 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v10 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( v10 )
      {
        goto LABEL_5;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v10 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v10 )
      {
        goto LABEL_5;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3131;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3131LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  if ( !v9 )
  {
    v33 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 7167;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v33;
  }
  v10 = v9;
LABEL_5:
  if ( (*((_DWORD *)v10 + 102) & 4) == 0 && !g_OSTestSigningEnabled )
  {
    WdLogSingleEntry1(3LL, -1073741790LL);
    result = 3221225506LL;
    WdLogGlobalForLineNumber = 7175;
    return result;
  }
  v93 = 0;
  v94 = 0;
  v11 = (*(__int64 (__fastcall **)(int *, _QWORD, int *))(*((_QWORD *)v10 + 11) + 240LL))(&v93, 0LL, &v94);
  if ( !v93 || v11 && !v94 )
  {
    return -1073741637LL;
  }
  v12 = (unsigned __int64 *)((char *)v10 + 248);
  if ( v10 != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)v10 + 32) == KeGetCurrentThread() )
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
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v10 + 31, 0) )
  {
    if ( bTracingEnabled )
    {
      v15 = *((_DWORD *)v10 + 68);
      if ( v15 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v13, (const EVENT_DESCRIPTOR *)"g", v14, v15);
      }
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)v10 + 31, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)v10 + 66);
  v16 = (v6 >> 6) & 0xFFFFFF;
  if ( (*((_DWORD *)v10 + 102) & 0x100) != 0 )
  {
    v68 = *((_QWORD *)v10 + 74);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v68 + 248));
    if ( v16 >= *(_DWORD *)(v68 + 296) )
    {
      v19 = v6;
    }
    else
    {
      v69 = *(_QWORD *)(v68 + 280);
      v70 = v16;
      v19 = v91;
      v71 = 2 * v70;
      v72 = *(_DWORD *)(v69 + 8 * v71 + 8);
      if ( v91 >> 30 == ((v72 >> 5) & 3) && (v72 & 0x2000) == 0 )
      {
        v73 = v72 & 0x1F;
        if ( v73 )
        {
          if ( v73 == 1 )
          {
            v23 = *(_QWORD *)(v69 + 8 * v71);
          }
          else
          {
            WdLogSingleEntry0(2LL);
            v23 = 0LL;
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          }
          goto LABEL_146;
        }
      }
    }
    v23 = 0LL;
LABEL_146:
    _InterlockedDecrement((volatile signed __int32 *)(v68 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v68 + 248), 0);
    KeLeaveCriticalRegion();
    v5 = (unsigned int)v92;
    v12 = (unsigned __int64 *)((char *)v10 + 248);
    goto LABEL_24;
  }
  if ( v16 >= *((_DWORD *)v10 + 74) )
  {
    v19 = v6;
LABEL_182:
    v23 = 0LL;
    goto LABEL_24;
  }
  v17 = *((_QWORD *)v10 + 35);
  v18 = v16;
  v19 = v91;
  v20 = 2 * v18;
  v21 = *(_DWORD *)(v17 + 8 * v20 + 8);
  if ( v91 >> 30 != ((v21 >> 5) & 3) )
  {
    goto LABEL_182;
  }
  if ( (v21 & 0x2000) != 0 )
  {
    goto LABEL_182;
  }
  v22 = v21 & 0x1F;
  if ( !v22 )
  {
    goto LABEL_182;
  }
  if ( v22 == 1 )
  {
    v23 = *(_QWORD *)(v17 + 8 * v20);
  }
  else
  {
    WdLogSingleEntry0(2LL);
    v23 = 0LL;
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
  }
LABEL_24:
  v96[0] = (DXGADAPTER *)v23;
  if ( v23 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v23 + 24));
    v96[1] = (DXGADAPTER *)-1LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)v10 + 66);
  ExReleasePushLockSharedEx(v12, 0);
  KeLeaveCriticalRegion();
  if ( !v23 )
  {
    v33 = -1073741811;
    WdLogSingleEntry2(3LL, v19, -1073741811LL);
    WdLogGlobalForLineNumber = 7198;
    return (unsigned int)v33;
  }
  v24 = v88;
  if ( v88 )
  {
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v92, v88, v10, &v89);
    v4 = v89;
    if ( !v89 )
    {
      WdLogSingleEntry2(3LL, v23, v88);
      v77 = (ADAPTER_RENDER **)v92;
      WdLogGlobalForLineNumber = 7213;
      if ( v92 && _InterlockedExchangeAdd64((volatile signed __int64 *)v92 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(v77[2], (struct DXGDEVICE *)v77);
      }
      v33 = -1073741811;
      goto LABEL_57;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v89 + 8);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v92);
  }
  v25 = *(_QWORD *)(v23 + 3232);
  v92 = v4;
  v89 = 0LL;
  if ( !v25 )
  {
    WdLogSingleEntry2(4LL, v23, -1073741637LL);
    WdLogGlobalForLineNumber = 8852;
    if ( v89 )
    {
      DXGADAPTER::ReleaseReference(v89);
    }
    v33 = -1073741637;
    goto LABEL_64;
  }
  if ( v5 >= *(_DWORD *)(v25 + 96) )
  {
    v33 = -1073741811;
    WdLogSingleEntry2(2LL, v5, -1073741811LL);
    WdLogGlobalForLineNumber = 8839;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid VidPnSourceId (0x%I64x) specified, returning 0x%I64x",
      v5,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v89 )
    {
      DXGADAPTER::ReleaseReference(v89);
    }
LABEL_64:
    v89 = 0LL;
    goto LABEL_138;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(v23 + 24));
  if ( !*(_QWORD *)(v23 + 3240) )
  {
    if ( (*(_DWORD *)(v23 + 444) & 0x100) != 0 )
    {
      IndirectDisplayPairedAdapter = DxgkpGetIndirectDisplayPairedAdapter((struct DXGADAPTER *)v23, 0, &v89);
      v67 = IndirectDisplayPairedAdapter;
      if ( IndirectDisplayPairedAdapter >= 0 )
      {
        v24 = v88;
        goto LABEL_34;
      }
      WdLogSingleEntry2(2LL, v23, IndirectDisplayPairedAdapter);
      WdLogGlobalForLineNumber = 8881;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get the paired render adapter for indirect display adapter 0x%I64x, (Status = 0x%I64x).",
        v23,
        v67,
        0LL,
        0LL,
        0LL);
      if ( v89 )
      {
        DXGADAPTER::ReleaseReference(v89);
      }
      v89 = 0LL;
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v23);
      v33 = v67;
    }
    else
    {
      DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v95);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v95);
      v56 = (volatile signed __int64 *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 126);
      if ( v89 )
      {
        DXGADAPTER::ReleaseReference(v89);
      }
      v89 = (struct DXGADAPTER *)v56;
      if ( v56 )
      {
        _InterlockedIncrement64(v56 + 3);
        v90 = -1LL;
        if ( v89 )
        {
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v95);
          goto LABEL_34;
        }
      }
      WdLogSingleEntry2(2LL, v23, -1073741637LL);
      WdLogGlobalForLineNumber = 8895;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"WARP render only adapter is not ready to be used with display only adapter 0x%I64x, returning 0x%I64x.",
        v23,
        -1073741637LL,
        0LL,
        0LL,
        0LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v95);
      if ( v89 )
      {
        DXGADAPTER::ReleaseReference(v89);
      }
      v89 = 0LL;
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v23);
      v33 = -1073741637;
    }
LABEL_138:
    WdLogSingleEntry3(2LL, v23, v5, v33);
    WdLogGlobalForLineNumber = 7239;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x (Status 0x%I64x)!",
      v23,
      v5,
      v33,
      0LL,
      0LL);
    if ( v4 )
    {
      v65 = _InterlockedExchangeAdd64((volatile signed __int64 *)v4 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1;
LABEL_126:
      if ( v65 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v4 + 2), v4);
      }
    }
LABEL_57:
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v23);
    return (unsigned int)v33;
  }
  if ( v89 )
  {
    DXGADAPTER::ReleaseReference(v89);
  }
  v89 = (struct DXGADAPTER *)v23;
  _InterlockedIncrement64((volatile signed __int64 *)(v23 + 24));
  v90 = -1LL;
LABEL_34:
  v26 = v89;
  v89 = 0LL;
  if ( !v26 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7245;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pRenderAdapter != NULL) && (pDisplayAdapter != NULL)",
      7245LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v4 && (v26 != *(struct DXGADAPTER **)(*((_QWORD *)v4 + 2) + 16LL) || v23 != *((_QWORD *)v4 + 237)) )
  {
    WdLogSingleEntry2(3LL, v23, v24);
    WdLogGlobalForLineNumber = 7253;
    v33 = -1073741811;
    goto LABEL_171;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v98, v26, (struct DXGADAPTER *const)v23);
  DXGADAPTER::ReleaseReference(v26);
  DXGADAPTER::ReleaseReference((DXGADAPTER *)v23);
  if ( *(_DWORD *)(v23 + 160) == 1 )
  {
    DXGPAIREDADAPTERSTOPRESETLOCKSHARED::DXGPAIREDADAPTERSTOPRESETLOCKSHARED(
      (DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v97,
      v26,
      (struct DXGADAPTER *)v23);
    if ( *((_DWORD *)v26 + 50) != 1 || *(_DWORD *)(v23 + 200) != 1 )
    {
      DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v97);
      goto LABEL_170;
    }
    if ( v5 >= *(_DWORD *)(*(_QWORD *)(v23 + 3232) + 96LL) )
    {
      v33 = -1073741811;
      WdLogSingleEntry2(3LL, v5, -1073741811LL);
      WdLogGlobalForLineNumber = 7281;
      DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v97);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v98);
      goto LABEL_171;
    }
    if ( !DXGADAPTER::IsVSyncAvailable((DXGADAPTER *)v23, v5) )
    {
      DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v97);
      goto LABEL_53;
    }
    DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v97);
  }
  if ( v103 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v101, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7735;
  }
  v28 = v102;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v102 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v102 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v29, (const EVENT_DESCRIPTOR *)"g", v30, 72);
      }
      KeWaitForSingleObject((char *)v102 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v102, 0LL);
    v28 = v102;
  }
  v104 = 0LL;
  v103 = 1;
  if ( *((_DWORD *)v28 + 50) != 1 )
  {
    goto LABEL_121;
  }
  if ( v100 != v102 )
  {
    COREACCESS::AcquireShared((COREACCESS *)v99, 0LL);
    if ( *((_DWORD *)v100 + 50) != 1 )
    {
      COREACCESS::Release((COREACCESS *)v99);
LABEL_121:
      COREACCESS::Release((COREACCESS *)v101);
LABEL_170:
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v98);
      v33 = -1073741130;
LABEL_171:
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v92);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v96);
      return (unsigned int)v33;
    }
  }
  v98[1] = 1;
  if ( !*((_QWORD *)v26 + 405) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7299;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pRenderAdapter->IsRenderAdapter()",
      7299LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !*(_QWORD *)(v23 + 3232) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7300;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsDisplayAdapter()",
      7300LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v24 && *((_DWORD *)v4 + 152) != 1 )
  {
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v98);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v4 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v4 + 2), v4);
    }
    v33 = -1073741130;
    goto LABEL_57;
  }
  v84 = 0;
  if ( !*(_QWORD *)(v23 + 3232) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10665;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDisplayAdapter()", 10665LL, 0LL, 0LL, 0LL, 0LL);
  }
  v31 = *(_QWORD *)(v23 + 3232);
  v32 = 0;
  if ( !v31 )
  {
    goto LABEL_53;
  }
  if ( v5 >= *(_DWORD *)(v31 + 96) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6533;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"VidPnSourceId < m_NumVidPnSources",
      6533LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v35 = *(_QWORD *)(v31 + 128);
  v89 = (struct DXGADAPTER *)(4024LL * v5);
  if ( !*((_BYTE *)v89 + v35 + 760) )
  {
LABEL_53:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v98);
    if ( !v4 )
    {
LABEL_56:
      v33 = -1071775738;
      goto LABEL_57;
    }
LABEL_54:
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v4 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v4 + 2), v4);
    }
    goto LABEL_56;
  }
  v83 = 0;
  v86 = 0;
  if ( !*(_QWORD *)(v23 + 3240) )
  {
    v85 = 0;
    v50 = DXGADAPTER::NumberOfVSyncWaiter(v26, v5);
    ADAPTER_DISPLAY::SetSyncRefreshCountWaitTarget(v52, v51, v87, v50, &v84);
    ADAPTER_DISPLAY::ControlVSyncAdapter(*(ADAPTER_DISPLAY **)(v23 + 3232), v5);
    v36 = (_DWORD *)((char *)v26 + 3088);
    goto LABEL_89;
  }
  if ( (struct DXGADAPTER *)v23 != v26 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7322;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter == pRenderAdapter",
      7322LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v36 = (_DWORD *)((char *)v26 + 3088);
  v37 = -(*((_DWORD *)v26 + 772) & 0x10);
  v38 = (*((_DWORD *)v26 + 772) & 0x10) != 0 ? v5 : 0;
  if ( (unsigned int)v38 < 0x10 )
  {
    v39 = _InterlockedIncrement((volatile signed __int32 *)v26 + v38 + 816);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      LODWORD(v81) = v39;
      LODWORD(Timeout) = v37 != 0 ? v5 : 0;
      McTemplateK0pqq_EtwWriteTransfer(v38, &VSyncWaiterChange, v27, v26, Timeout, v81);
    }
  }
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v26 + 405) + 736LL) + 8LL)
                                                          + 568LL))(
          *(_QWORD *)(*((_QWORD *)v26 + 405) + 744LL),
          v5) )
  {
    if ( !v4 )
    {
      if ( (int)VIDSCH_EXPORT::VidSchControlVSyncAdapter(
                  *(_QWORD *)(*((_QWORD *)v26 + 405) + 736LL),
                  *(_QWORD *)(*((_QWORD *)v26 + 405) + 744LL),
                  1LL,
                  1,
                  v5) < 0 )
      {
        DXGADAPTER::DecrementVSyncWaiter(v26, v5, v78);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v98);
        v33 = -1071775738;
        goto LABEL_171;
      }
      v83 = 1;
      goto LABEL_75;
    }
    LOBYTE(v40) = 1;
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v26 + 405) + 736LL)
                                                                            + 8LL)
                                                                + 584LL))(
           *((_QWORD *)v4 + 100),
           0LL,
           v40,
           v5) >= 0 )
    {
      v86 = 1;
      goto LABEL_75;
    }
    v59 = (*v36 & 0x10) != 0 ? v5 : 0;
    if ( (unsigned int)v59 < 0x10 )
    {
      v60 = _InterlockedDecrement((volatile signed __int32 *)v26 + v59 + 816);
      if ( v60 < 0 )
      {
        WdLogSingleEntry5(0LL, 275LL, 37LL, (__int64)v26, *((unsigned int *)v26 + v59 + 816), 0LL);
        WdLogGlobalForLineNumber = 2804;
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        LODWORD(v81) = v60;
        LODWORD(Timeout) = v59;
        McTemplateK0pqq_EtwWriteTransfer(v57, &VSyncWaiterChange, v58, v26, Timeout, v81);
      }
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v98);
    goto LABEL_54;
  }
LABEL_75:
  v41 = *((_QWORD *)v10 + 8);
  v85 = 1;
  if ( v41 )
  {
    v42 = *((_QWORD *)v26 + 405);
    v43 = *(_QWORD *)(v42 + 736);
    v41 = *(_QWORD *)(v41 + 8LL * (unsigned int)(*(_DWORD *)v43 - 1) + 16);
    if ( v41 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v43 + 8) + 1120LL))(*(_QWORD *)(v42 + 744));
    }
  }
  v44 = *(ADAPTER_DISPLAY **)(v23 + 3232);
  v45 = (*v36 & 0x10) != 0 ? v5 : 0;
  if ( (unsigned int)v45 >= 0x10 )
  {
    v88 = 0;
  }
  else
  {
    v88 = *((_DWORD *)v26 + v45 + 816);
  }
  v46 = *((_QWORD *)v44 + 16);
  v47 = DXGPROCESS::GetCurrent(v45, v41);
  v84 = 1;
  if ( *(_QWORD *)((char *)v89 + v46 + 912) && ((*((_DWORD *)v47 + 102) & 4) != 0 || g_OSTestSigningEnabled) )
  {
    if ( *((_QWORD *)v44 + 58) )
    {
      v64 = v87;
      *(_DWORD *)((char *)v89 + v46 + 920) = v87;
      BLTQUEUE::SetDWMTargetVsync((BLTQUEUE *)(*(_QWORD *)(*((_QWORD *)v44 + 58) + 8LL) + 3040LL * v5), v64);
    }
    else
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        v82 = *((_BYTE *)v89 + v46 + 928);
        v63 = *(_DWORD *)((char *)v89 + v46 + 924);
        v49 = v87;
        McTemplateK0qqqqq_EtwWriteTransfer(v88, &EventDWMVsyncCountWait, v48, v87, v63, v82, v88, 4);
      }
      else
      {
        v49 = v87;
      }
      ADAPTER_DISPLAY::SetSyncRefreshCountWaitTargetNonPaged(v44, v5, v49, &v84);
    }
  }
  v32 = v83;
LABEL_89:
  COREADAPTERACCESS::Release((COREADAPTERACCESS *)v98);
  if ( v84 )
  {
    if ( v85 )
    {
      v61 = (*v36 & 0x10) != 0 ? v5 : 0;
      if ( (unsigned int)v61 < 0x10 )
      {
        v62 = _InterlockedDecrement((volatile signed __int32 *)v26 + v61 + 816);
        if ( v62 < 0 )
        {
          WdLogSingleEntry5(0LL, 275LL, 37LL, (__int64)v26, *((unsigned int *)v26 + v61 + 816), 0LL);
          WdLogGlobalForLineNumber = 2804;
        }
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
        {
          LODWORD(v81) = v62;
          LODWORD(Timeout) = v61;
          McTemplateK0pqq_EtwWriteTransfer(v53, &VSyncWaiterChange, v54, v26, Timeout, v81);
        }
      }
    }
  }
  if ( v32 )
  {
    v33 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v98, 0LL);
    if ( v33 >= 0 )
    {
      v79 = VIDSCH_EXPORT::VidSchControlVSyncAdapter(
              *(_QWORD *)(*((_QWORD *)v26 + 405) + 736LL),
              *(_QWORD *)(*((_QWORD *)v26 + 405) + 744LL),
              1LL,
              0,
              v5);
LABEL_199:
      v55 = v79;
      goto LABEL_92;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v98);
    if ( v4 )
    {
      v65 = _InterlockedExchangeAdd64((volatile signed __int64 *)v4 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1;
      goto LABEL_126;
    }
    goto LABEL_57;
  }
  v55 = 0;
  if ( v86 )
  {
    v55 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v98, 0LL);
    if ( v55 < 0 )
    {
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v98);
      v33 = v55;
      goto LABEL_171;
    }
    if ( *((_DWORD *)v4 + 152) == 1 )
    {
      v79 = VIDSCH_EXPORT::VidSchControlVSyncDevice(
              *(_QWORD *)(*((_QWORD *)v26 + 405) + 736LL),
              *((_QWORD *)v4 + 100),
              0LL,
              0,
              v5);
      goto LABEL_199;
    }
  }
LABEL_92:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v98);
  if ( v4 && _InterlockedExchangeAdd64((volatile signed __int64 *)v4 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v4 + 2), v4);
  }
  DXGADAPTER::ReleaseReference((DXGADAPTER *)v23);
  return (unsigned int)v55;
}
