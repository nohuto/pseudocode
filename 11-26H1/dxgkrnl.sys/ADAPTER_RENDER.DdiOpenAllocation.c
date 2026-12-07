/*
 * XREFs of ?DdiOpenAllocation@ADAPTER_RENDER@@QEAAJPEAXPEBU_DXGKARG_OPENALLOCATION@@@Z
 * Callers:
 *     ?OpenAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAVDXGALLOCATION@@PEAU_DXGK_OPENALLOCATIONINFO@@PEAPEAX4PEAXEEIPEAIPEA_K@Z
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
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

__int64 __fastcall ADAPTER_RENDER::DdiOpenAllocation(
        ADAPTER_RENDER *this,
        void *a2,
        const struct _DXGKARG_OPENALLOCATION *a3)
{
  int v3; // r14d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v11; // rdi
  struct DXGPROCESS *v12; // rbx
  DXGPUSHLOCK *v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  KIRQL CurrentIrql; // al
  __int64 v18; // r12
  struct DXGTHREAD *v19; // rdi
  __int64 v20; // r13
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  _QWORD *v24; // rax
  void *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  KIRQL v33; // al
  int v34; // [rsp+50h] [rbp-A8h]
  struct DXGTHREAD *DxgThread; // [rsp+58h] [rbp-A0h] BYREF
  int v36; // [rsp+60h] [rbp-98h] BYREF
  __int64 v37; // [rsp+68h] [rbp-90h]
  char v38; // [rsp+70h] [rbp-88h]
  void *v39; // [rsp+78h] [rbp-80h]
  _BYTE v40[8]; // [rsp+80h] [rbp-78h] BYREF
  _KAPC_STATE ApcState; // [rsp+88h] [rbp-70h] BYREF

  v3 = 0;
  v39 = a2;
  v36 = -1;
  v37 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v38 = 1;
    v36 = 5028;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 5028);
    }
  }
  else
  {
    v38 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v36, 5028);
  CurrentProcess = PsGetCurrentProcess(v8, v7);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v11 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_7;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v12 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    if ( !v12 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v12 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( !v12 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3131;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3131LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
      v12 = v11;
    }
  }
  v34 = 0;
  v13 = (struct DXGPROCESS *)((char *)v12 + 152);
  if ( !v12 )
  {
    v13 = 0LL;
  }
  if ( v13 )
  {
    v14 = (__int64)v12 + 160;
    if ( !v12 )
    {
      v14 = 8LL;
    }
    if ( *(struct _KTHREAD **)v14 == KeGetCurrentThread() )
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
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v13, 0) )
    {
      DXGPUSHLOCK::LogEvent(v13, v15, v16);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v13, 0);
    }
    *((_QWORD *)v12 + 20) = KeGetCurrentThread();
    v34 = 2;
  }
  DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL));
  CurrentIrql = KeGetCurrentIrql();
  v18 = CurrentIrql;
  v19 = 0LL;
  if ( CurrentIrql < 2u )
  {
    DxgThread = 0LL;
    if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&DxgThread) >= 0 )
    {
      v19 = DxgThread;
      if ( DxgThread || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v19 = DxgThread) != 0LL) )
      {
        v3 = *((_DWORD *)v19 + 12);
      }
    }
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v40,
    *((struct DXGADAPTER **)this + 2));
  v20 = (*(int (__fastcall **)(void *, const struct _DXGKARG_OPENALLOCATION *))(*((_QWORD *)this + 2) + 720LL))(a2, a3);
  if ( v40[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v18 != KeGetCurrentIrql() )
  {
    v33 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v18, v33);
    WdLogGlobalForLineNumber = 3049;
  }
  if ( v19 )
  {
    v22 = *((int *)v19 + 12);
    if ( (_DWORD)v22 != v3 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v19 + 12), v3, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL));
  v24 = (_QWORD *)WdLogNewEntry5_WdTrace(v22, v21, v23);
  v25 = v39;
  v24[3] = v20;
  v24[4] = v25;
  v24[5] = a3->pOpenAllocation->hAllocation;
  v24[6] = a3->pOpenAllocation->pPrivateDriverData;
  v24[7] = a3->pOpenAllocation->hDeviceSpecificAllocation;
  WdLogGlobalForLineNumber = 3056;
  if ( (_DWORD)v20 && (_DWORD)v20 != -1073741811 && (_DWORD)v20 != -1073741801 )
  {
    WdLogSingleEntry1(2LL, v20);
    WdLogGlobalForLineNumber = 3058;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v20,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGADAPTER::ReleaseDdiSync(*((DXGADAPTER **)this + 2));
  if ( !a3->pOpenAllocation->hDeviceSpecificAllocation && (int)v20 >= 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3066;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pArgKmOpenAllocation->pOpenAllocation->hDeviceSpecificAllocation != NULL) || !NT_SUCCESS(Status)",
      3066LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v34 == 2 )
  {
    v26 = (__int64)v12 + 160;
    if ( !v12 )
    {
      v26 = 8LL;
    }
    *(_QWORD *)v26 = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v13, 0);
    KeLeaveCriticalRegion();
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
  if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v36);
  }
  return (unsigned int)v20;
}
