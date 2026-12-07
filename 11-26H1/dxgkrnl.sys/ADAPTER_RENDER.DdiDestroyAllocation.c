/*
 * XREFs of ?DdiDestroyAllocation@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_DESTROYALLOCATION@@E@Z
 * Callers:
 *     ?DestroyAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyCoreAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@PEAVDXGALLOCATION@@@Z
 *     ?DestroyCoreAllocations@DXGSHAREDRESOURCE@@QEAAXPEAPEAXI@Z
 *     ?DestroyDeferredAllocations@DXGDEVICE@@QEAAXPEAVDXGTERMINATIONTRACKER@@@Z
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?ValidateMockDriverState@MOCKDRIVERSTATE@@QEAAXW4_MOCKDRIVERSTATE_VIOLATION@@PEBX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_RENDER::DdiDestroyAllocation(
        ADAPTER_RENDER *this,
        const struct _DXGKARG_DESTROYALLOCATION *a2,
        __int64 a3)
{
  __int64 v3; // rax
  char v4; // r12
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v11; // rsi
  struct DXGPROCESS *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax
  KIRQL CurrentIrql; // al
  __int64 v18; // r13
  struct DXGTHREAD *v19; // rsi
  struct DXGTHREAD *v20; // rax
  int v21; // r12d
  __int64 v22; // r15
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  _QWORD *v26; // rax
  const struct _DXGKARG_DESTROYALLOCATION *v27; // rdx
  const HANDLE *pAllocationList; // rcx
  HANDLE v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  __int64 v37; // rcx
  MOCKDRIVERSTATE *v38; // rcx
  KIRQL v39; // al
  int v40; // [rsp+50h] [rbp-59h]
  PVOID BackTrace; // [rsp+58h] [rbp-51h] BYREF
  int v42; // [rsp+60h] [rbp-49h] BYREF
  __int64 v43; // [rsp+68h] [rbp-41h]
  char v44; // [rsp+70h] [rbp-39h]
  const struct _DXGKARG_DESTROYALLOCATION *v45; // [rsp+78h] [rbp-31h]
  _DWORD v46[2]; // [rsp+80h] [rbp-29h] BYREF
  _KAPC_STATE ApcState; // [rsp+88h] [rbp-21h] BYREF
  char v48; // [rsp+B8h] [rbp+Fh]
  int v49; // [rsp+B9h] [rbp+10h]
  __int16 v50; // [rsp+BDh] [rbp+14h]
  char v51; // [rsp+BFh] [rbp+16h]

  v3 = *((_QWORD *)this + 2);
  v4 = a3;
  v45 = a2;
  if ( *(_BYTE *)(v3 + 209) )
  {
    return 0LL;
  }
  v42 = -1;
  v43 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v44 = 1;
    v42 = 5005;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5005);
    }
  }
  else
  {
    v44 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v42, 5005);
  CurrentProcess = PsGetCurrentProcess(v8, v7);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v11 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v12 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( v12 )
      {
        goto LABEL_9;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v12 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v12 )
      {
        goto LABEL_9;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3131;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3131LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v12 = v11;
LABEL_9:
  v40 = 0;
  if ( (((unsigned __int64)v12 + 152) & -(__int64)(v12 != 0LL)) != 0 )
  {
    v13 = (__int64)v12 + 160;
    if ( !v12 )
    {
      v13 = 8LL;
    }
    if ( *(struct _KTHREAD **)v13 == KeGetCurrentThread() )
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
  if ( v12 )
  {
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(((unsigned __int64)v12 + 152) & -(__int64)(v12 != 0LL)), 0) )
    {
      DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)(((unsigned __int64)v12 + 152) & -(__int64)(v12 != 0LL)), v14, v15);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(((unsigned __int64)v12 + 152) & -(__int64)(v12 != 0LL)), 0);
    }
    *((_QWORD *)v12 + 20) = KeGetCurrentThread();
    v40 = 2;
  }
  DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
  if ( !v4 )
  {
    v16 = *((_QWORD *)this + 2);
    if ( *(_BYTE *)(v16 + 5088) )
    {
      if ( *(_DWORD *)(v16 + 296) == 1 )
      {
        v46[1] = 0;
        memset((char *)&ApcState.ApcListHead[0].Blink + 1, 0, 31);
        v49 = 0;
        v50 = 0;
        v51 = 0;
        BackTrace = 0LL;
        RtlCaptureStackBackTrace(2u, 1u, &BackTrace, 0LL);
        v37 = *((_QWORD *)this + 2);
        v46[0] = a2->NumAllocations;
        ApcState.ApcListHead[0].Flink = (_LIST_ENTRY *)a2->pAllocationList;
        v38 = *(MOCKDRIVERSTATE **)(v37 + 5080);
        *(_QWORD *)&ApcState.InProgressFlags = BackTrace;
        LOBYTE(ApcState.ApcListHead[0].Blink) = 0;
        LODWORD(ApcState.Process) = 1;
        v48 = 1;
        MOCKDRIVERSTATE::ValidateMockDriverState(v38, 0, (const struct _MOCKDRIVERSTATE_VALIDATE_FBR *)v46);
      }
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL));
  CurrentIrql = KeGetCurrentIrql();
  v18 = CurrentIrql;
  v19 = 0LL;
  if ( CurrentIrql < 2u && (v20 = DXGTHREAD::GetCurrent(), (v19 = v20) != 0LL) )
  {
    v21 = *((_DWORD *)v20 + 12);
  }
  else
  {
    v21 = 0;
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v46,
    *((struct DXGADAPTER **)this + 2));
  v22 = (*(int (__fastcall **)(_QWORD, const struct _DXGKARG_DESTROYALLOCATION *))(*((_QWORD *)this + 2) + 480LL))(
          *(_QWORD *)(*((_QWORD *)this + 2) + 288LL),
          a2);
  if ( LOBYTE(v46[0]) )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v18 != KeGetCurrentIrql() )
  {
    v39 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v18, v39);
    WdLogGlobalForLineNumber = 438;
  }
  if ( v19 )
  {
    v24 = *((int *)v19 + 12);
    if ( (_DWORD)v24 != v21 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v19 + 12), v21, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL));
  v26 = (_QWORD *)WdLogNewEntry5_WdTrace(v24, v23, v25);
  v27 = v45;
  v26[3] = v22;
  v26[4] = v27->Flags.Value;
  v26[5] = v27->hResource;
  v26[6] = v27->NumAllocations;
  pAllocationList = v27->pAllocationList;
  if ( pAllocationList )
  {
    v29 = *pAllocationList;
  }
  else
  {
    v29 = 0LL;
  }
  v26[7] = v29;
  WdLogGlobalForLineNumber = 445;
  if ( (_DWORD)v22 )
  {
    WdLogSingleEntry1(2LL, v22);
    WdLogGlobalForLineNumber = 447;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v22,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGADAPTER::ReleaseDdiSync(*((DXGADAPTER **)this + 2));
  if ( v40 == 2 )
  {
    v30 = (__int64)v12 + 160;
    if ( !v12 )
    {
      v30 = 8LL;
    }
    *(_QWORD *)v30 = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(((unsigned __int64)v12 + 152) & -(__int64)(v12 != 0LL)), 0);
    KeLeaveCriticalRegion();
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
  if ( v44 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v42);
    }
  }
  return (unsigned int)v22;
}
