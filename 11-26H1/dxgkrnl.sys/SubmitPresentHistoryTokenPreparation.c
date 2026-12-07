/*
 * XREFs of ?SubmitPresentHistoryTokenPreparation@@YAJPEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTER@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAX_N@Z
 * Callers:
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     DxgkPresent
 *     DxgkPresentRedirected
 *     DxgkSubmitPresentToHwQueue
 * Callees:
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1TOKEN_BINDING_GUARD@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DxgkCancelSwapChainBinding@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?DxgkQuerySwapChainBindingStatus@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?VmBusSendSetRedirectedFlipFenceValue@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAU_DXGSHAREDSYNCOBJECT@@_K@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall SubmitPresentHistoryTokenPreparation(
        struct DXGADAPTERSTOPRESETLOCKSHARED *this,
        struct COREDEVICEACCESS *a2,
        struct DXGADAPTER *a3,
        struct _D3DKMT_PRESENTHISTORYTOKEN *a4,
        __int64 Handle,
        bool a6)
{
  __int64 v6; // rbx
  int v7; // r14d
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // r9d
  __int64 CurrentProcess; // rax
  unsigned int ProcessSessionId; // eax
  __int64 v18; // rdx
  bool v19; // zf
  struct _LUID v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  void *v24; // rcx
  int SwapChainBindingStatus; // eax
  unsigned int v26; // ebx
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rdx
  int v32; // ebx
  __int64 v33; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v35; // rsi
  struct DXGPROCESS *v36; // r14
  struct DXGGLOBAL *v37; // rax
  struct DXGGLOBAL *v38; // rbx
  void *v39; // rcx
  struct _DXGSHAREDSYNCOBJECT *v40; // rsi
  UINT64 FenceValue; // rax
  struct DXGADAPTER *v42; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rcx
  const char *v48; // rdx
  NTSTATUS v49; // eax
  unsigned int v50; // esi
  const char *v51; // rdx
  void *v52; // rsi
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  const char *v56; // rdx
  struct DXGGLOBAL *v57; // [rsp+50h] [rbp-30h] BYREF
  char v58; // [rsp+58h] [rbp-28h]
  int v59; // [rsp+60h] [rbp-20h] BYREF
  struct _D3DKMT_PRESENTHISTORYTOKEN *v60; // [rsp+68h] [rbp-18h]
  struct DXGADAPTERSTOPRESETLOCKSHARED *v61; // [rsp+70h] [rbp-10h]
  struct COREDEVICEACCESS *v62; // [rsp+78h] [rbp-8h]
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+C0h] [rbp+40h] BYREF
  struct DXGADAPTER *v64; // [rsp+D0h] [rbp+50h]

  v64 = a3;
  v6 = *((_QWORD *)a3 + 405);
  v7 = 0;
  if ( v6 != -976 && *(struct _KTHREAD **)(v6 + 984) == KeGetCurrentThread() )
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
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)(v6 + 976), 0) )
  {
    if ( bTracingEnabled )
    {
      v15 = *(_DWORD *)(v6 + 1000);
      if ( v15 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v13, (const EVENT_DESCRIPTOR *)"g", v14, v15);
      }
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)(v6 + 976), 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 992));
  CurrentProcess = PsGetCurrentProcess(v13, v12);
  ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
  if ( ProcessSessionId >= *(_DWORD *)(v6 + 1008)
    || (v18 = *(_QWORD *)(*(_QWORD *)(v6 + 1016) + 8LL * ProcessSessionId), v19 = v18 == 0, !v18) )
  {
    v19 = 1;
  }
  LOBYTE(v7) = !v19;
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 992));
  ExReleasePushLockSharedEx((PULONG_PTR)(v6 + 976), 0);
  KeLeaveCriticalRegion();
  v20 = *(struct _LUID *)((char *)a3 + 412);
  if ( *((_BYTE *)this + 16) )
  {
    v21 = *((_QWORD *)this + 1);
    *((_BYTE *)this + 16) = 0;
    _InterlockedDecrement((volatile signed __int32 *)(v21 + 152));
    ExReleasePushLockSharedEx((PULONG_PTR)(v21 + 136), 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReference(*((DXGADAPTER **)this + 1));
  }
  if ( !*((_BYTE *)a2 + 32) )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a2 + 8, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7850;
  }
  v22 = *((_QWORD *)a2 + 3);
  *((_BYTE *)a2 + 32) = 0;
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v22 + 184) )
  {
    DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v22, *((const char **)a2 + 5));
  }
  *((_QWORD *)a2 + 5) = 0LL;
  if ( *((_BYTE *)a2 + 144) )
  {
    if ( !*((_BYTE *)a2 + 96) )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a2 + 72, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7850;
    }
    v23 = *((_QWORD *)a2 + 11);
    *((_BYTE *)a2 + 96) = 0;
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v23 + 184) )
    {
      DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v23, *((const char **)a2 + 13));
    }
    *((_QWORD *)a2 + 13) = 0LL;
  }
  v24 = (void *)Handle;
  if ( Handle )
  {
    Handle = 0LL;
    HandleInformation = 0LL;
    v49 = ObReferenceObjectByHandle(v24, 2u, (POBJECT_TYPE)ExSemaphoreObjectType, 1, (PVOID *)&HandleInformation, 0LL);
    v50 = v49;
    if ( v49 < 0 )
    {
      WdLogSingleEntry1(4LL, v49);
      WdLogGlobalForLineNumber = 817;
      goto LABEL_72;
    }
    v52 = (void *)HandleInformation;
    if ( a6 )
    {
      Handle = 0LL;
      if ( KeWaitForSingleObject(*(PVOID *)&HandleInformation, Executive, 0, 1u, (PLARGE_INTEGER)&Handle) == STATUS_TIMEOUT )
      {
        ObfDereferenceObject(v52);
        v50 = -1071775486;
        goto LABEL_72;
      }
    }
    else
    {
      Handle = -20000000LL;
      KeWaitForSingleObject(*(PVOID *)&HandleInformation, Executive, 0, 1u, (PLARGE_INTEGER)&Handle);
    }
    ObfDereferenceObject(v52);
  }
  SwapChainBindingStatus = DxgkQuerySwapChainBindingStatus(v7, v20, a4);
  v26 = SwapChainBindingStatus;
  if ( SwapChainBindingStatus >= 0 )
  {
    v59 = -1073741823;
    v60 = a4;
    v61 = this;
    v62 = a2;
    if ( !a4 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 122;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pToken", 122LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( !*((_BYTE *)this + 16) )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)this + 1) + 24LL));
      v27 = *((_QWORD *)this + 1);
      *(_QWORD *)this = -1LL;
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx((PULONG_PTR)(v27 + 136), 0);
      _InterlockedIncrement((volatile signed __int32 *)(v27 + 152));
      *((_BYTE *)this + 16) = 1;
    }
    if ( *((_BYTE *)a2 + 144) )
    {
      if ( *((_BYTE *)a2 + 96) )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a2 + 72, 0LL, 0LL);
        WdLogGlobalForLineNumber = 7735;
      }
      v44 = *((_QWORD *)a2 + 11);
      if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v44 + 184) )
      {
        if ( !KeReadStateEvent((PRKEVENT)(v44 + 48)) )
        {
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v45, (const EVENT_DESCRIPTOR *)"g", v46, 72);
          }
          KeWaitForSingleObject((PVOID)(*((_QWORD *)a2 + 11) + 48LL), Executive, 0, 0, 0LL);
        }
        DXGADAPTER::AcquireCoreResourceShared(*((DXGADAPTER **)a2 + 11), 0LL);
      }
      *((_QWORD *)a2 + 13) = 0LL;
      *((_BYTE *)a2 + 96) = 1;
      if ( *(_DWORD *)(*((_QWORD *)a2 + 11) + 200LL) != 1 )
      {
        if ( !*((_BYTE *)a2 + 96) )
        {
          WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a2 + 72, 0LL, 0LL);
          WdLogGlobalForLineNumber = 7850;
        }
        v47 = *((_QWORD *)a2 + 11);
        *((_BYTE *)a2 + 96) = 0;
        if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v47 + 184) )
        {
          DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v47, *((const char **)a2 + 13));
        }
        *((_QWORD *)a2 + 13) = 0LL;
        goto LABEL_67;
      }
    }
    if ( *((_BYTE *)a2 + 32) )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a2 + 8, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7735;
    }
    v28 = *((_QWORD *)a2 + 3);
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v28 + 184) )
    {
      if ( !KeReadStateEvent((PRKEVENT)(v28 + 48)) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v29, (const EVENT_DESCRIPTOR *)"g", v30, 72);
        }
        KeWaitForSingleObject((PVOID)(*((_QWORD *)a2 + 3) + 48LL), Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(*((DXGADAPTER **)a2 + 3), 0LL);
    }
    *((_QWORD *)a2 + 5) = 0LL;
    *((_BYTE *)a2 + 32) = 1;
    v31 = *(unsigned int *)(*((_QWORD *)a2 + 17) + 608LL);
    if ( (_DWORD)v31 != 1 )
    {
      COREACCESS::Release((struct COREDEVICEACCESS *)((char *)a2 + 8));
      if ( *((_BYTE *)a2 + 144) )
      {
        COREACCESS::Release((struct COREDEVICEACCESS *)((char *)a2 + 72));
      }
LABEL_67:
      v32 = -1073741130;
      WdLogSingleEntry1(2LL, -1073741130LL);
      WdLogGlobalForLineNumber = 878;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire shared code device acess, returning 0x%I64x",
        -1073741130LL,
        0LL,
        0LL,
        0LL,
        0LL);
      COREDEVICEACCESS::AcquireSharedUncheck(a2, v48);
LABEL_68:
      TOKEN_BINDING_GUARD::~TOKEN_BINDING_GUARD((TOKEN_BINDING_GUARD *)&v59);
      return (unsigned int)v32;
    }
    v32 = 0;
    if ( a4->Model != D3DKMT_PM_REDIRECTED_FLIP || !*((_QWORD *)&a4->Token.SurfaceComplete + 16) )
    {
      return (unsigned int)v32;
    }
    v33 = PsGetCurrentProcess(v28, v31);
    ProcessDxgProcess = PsGetProcessDxgProcess(v33);
    v35 = (struct DXGPROCESS *)ProcessDxgProcess;
    if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
    {
      goto LABEL_41;
    }
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v36 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( !v36 )
      {
        goto LABEL_41;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v36 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( !v36 )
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
LABEL_41:
        v36 = v35;
      }
    }
    HandleInformation = 0LL;
    v37 = DXGGLOBAL::GetGlobal();
    v57 = v37;
    v58 = 0;
    if ( !v37 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3094;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pGlobal != NULL", 3094LL, 0LL, 0LL, 0LL, 0LL);
      v37 = 0LL;
    }
    if ( ExIsResourceAcquiredSharedLite(*((PERESOURCE *)v37 + 76)) )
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
    v38 = v57;
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite(*((PERESOURCE *)v38 + 76), 1u);
    v39 = (void *)*((_QWORD *)&a4->Token.SurfaceComplete + 16);
    v58 = 1;
    Handle = 0LL;
    v32 = ObReferenceObjectByHandle(v39, 0x20000u, g_pDxgkSharedSyncObjectType, 1, (PVOID *)&Handle, &HandleInformation);
    if ( v32 < 0 )
    {
      WdLogSingleEntry1(3LL, *((_QWORD *)&a4->Token.SurfaceComplete + 16));
      WdLogGlobalForLineNumber = 930;
    }
    else
    {
      v40 = (struct _DXGSHAREDSYNCOBJECT *)Handle;
      FenceValue = *(_QWORD *)(*(_QWORD *)Handle + 120LL);
      if ( FenceValue <= a4->Token.Flip.FenceValue )
      {
        FenceValue = a4->Token.Flip.FenceValue;
      }
      v42 = v64;
      *(_QWORD *)(*(_QWORD *)Handle + 120LL) = FenceValue;
      *((_QWORD *)&a4->Token.SurfaceComplete + 16) = 0LL;
      if ( *((_BYTE *)v42 + 209) )
      {
        v32 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSetRedirectedFlipFenceValue(
                (struct DXGADAPTER *)((char *)v42 + 4776),
                v36,
                v40,
                a4->Token.Flip.FenceValue);
        if ( v32 < 0 )
        {
          ObfDereferenceObject(v40);
          if ( v58 )
          {
            DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v57);
          }
          goto LABEL_68;
        }
      }
      ObfDereferenceObject(v40);
    }
    if ( v58 )
    {
      v58 = 0;
      ExReleaseResourceLite(*((PERESOURCE *)v57 + 76));
      KeLeaveCriticalRegion();
    }
    if ( v32 < 0 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(this);
      COREDEVICEACCESS::Release(a2);
      DxgkCancelSwapChainBinding(a4);
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire(this);
      COREDEVICEACCESS::AcquireSharedUncheck(a2, v56);
    }
    return (unsigned int)v32;
  }
  if ( SwapChainBindingStatus != -1071775733 && SwapChainBindingStatus != -1071775730 )
  {
    WdLogSingleEntry1(4LL, SwapChainBindingStatus);
    WdLogGlobalForLineNumber = 862;
  }
  v50 = v26;
LABEL_72:
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire(this);
  COREDEVICEACCESS::AcquireSharedUncheck(a2, v51);
  return v50;
}
