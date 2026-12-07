/*
 * XREFs of ?DdiCreateAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_CREATEALLOCATION@@@Z
 * Callers:
 *     ?CreateDriverAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAU_DXGK_ALLOCATIONINFO@@PEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAPEAX5PEAXPEBU_D3DKM_CREATESTANDARDALLOCATION@@HPEAU_D3DKMT_CREATESTANDARDALLOCATION@@@Z
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_RENDER::DdiCreateAllocation(
        ADAPTER_RENDER *this,
        struct _DXGKARG_CREATEALLOCATION *a2,
        __int64 a3)
{
  int v3; // r15d
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v10; // rdi
  struct DXGPROCESS *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  KIRQL CurrentIrql; // al
  __int64 v16; // r12
  struct DXGTHREAD *v17; // rsi
  struct DXGTHREAD *v18; // rax
  __int64 v19; // r14
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  _QWORD *v23; // rax
  struct _DXGKARG_CREATEALLOCATION *v24; // r8
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  KIRQL v29; // al
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  int v33; // [rsp+50h] [rbp-49h]
  int v34; // [rsp+58h] [rbp-41h] BYREF
  __int64 v35; // [rsp+60h] [rbp-39h]
  char v36; // [rsp+68h] [rbp-31h]
  struct _DXGKARG_CREATEALLOCATION *v37; // [rsp+70h] [rbp-29h]
  _BYTE v38[8]; // [rsp+78h] [rbp-21h] BYREF
  _KAPC_STATE ApcState; // [rsp+80h] [rbp-19h] BYREF

  v3 = 0;
  v37 = a2;
  v34 = -1;
  v35 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v36 = 1;
    v34 = 5002;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5002);
    }
  }
  else
  {
    v36 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v34, 5002);
  CurrentProcess = PsGetCurrentProcess(v7, v6);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v10 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_7;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v11 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    if ( !v11 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v11 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( !v11 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3131;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3131LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
      v11 = v10;
    }
  }
  v33 = 0;
  if ( (((unsigned __int64)v11 + 152) & -(__int64)(v11 != 0LL)) != 0 )
  {
    v12 = (__int64)v11 + 160;
    if ( !v11 )
    {
      v12 = 8LL;
    }
    if ( *(struct _KTHREAD **)v12 == KeGetCurrentThread() )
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
  if ( v11 )
  {
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(((unsigned __int64)v11 + 152) & -(__int64)(v11 != 0LL)), 0) )
    {
      DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)(((unsigned __int64)v11 + 152) & -(__int64)(v11 != 0LL)), v13, v14);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(((unsigned __int64)v11 + 152) & -(__int64)(v11 != 0LL)), 0);
    }
    *((_QWORD *)v11 + 20) = KeGetCurrentThread();
    v33 = 2;
  }
  DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
  _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL), 1u);
  CurrentIrql = KeGetCurrentIrql();
  v16 = CurrentIrql;
  v17 = 0LL;
  if ( CurrentIrql < 2u )
  {
    v18 = DXGTHREAD::GetCurrent();
    v17 = v18;
    if ( v18 )
    {
      v3 = *((_DWORD *)v18 + 12);
    }
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v38,
    *((struct DXGADAPTER **)this + 2));
  v19 = (*(int (__fastcall **)(_QWORD, struct _DXGKARG_CREATEALLOCATION *))(*((_QWORD *)this + 2) + 472LL))(
          *(_QWORD *)(*((_QWORD *)this + 2) + 288LL),
          a2);
  if ( v38[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v16 != KeGetCurrentIrql() )
  {
    v29 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v16, v29);
    WdLogGlobalForLineNumber = 297;
  }
  if ( v17 )
  {
    v21 = *((int *)v17 + 12);
    if ( (_DWORD)v21 != v3 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v17 + 12), v3, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL));
  v23 = (_QWORD *)WdLogNewEntry5_WdTrace(v21, v20, v22);
  v24 = v37;
  v23[3] = v19;
  v23[4] = v24->hResource;
  v23[5] = v24->pAllocationInfo->hAllocation;
  v23[6] = v24->pAllocationInfo->Flags.Value;
  v23[7] = v24->pAllocationInfo->PreferredSegment.Value;
  WdLogGlobalForLineNumber = 304;
  if ( (_DWORD)v19 != -1073741811 && (_DWORD)v19 != -1073741801 && (_DWORD)v19 )
  {
    WdLogSingleEntry1(2LL, v19);
    WdLogGlobalForLineNumber = 306;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v19,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGADAPTER::ReleaseDdiSync(*((DXGADAPTER **)this + 2));
  if ( v33 == 2 )
  {
    v25 = (__int64)v11 + 160;
    if ( !v11 )
    {
      v25 = 8LL;
    }
    *(_QWORD *)v25 = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(((unsigned __int64)v11 + 152) & -(__int64)(v11 != 0LL)), 0);
    KeLeaveCriticalRegion();
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
  if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v34);
  }
  return (unsigned int)v19;
}
