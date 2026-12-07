/*
 * XREFs of ?DdiSignalMonitoredFence@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_SIGNALMONITOREDFENCE@@@Z
 * Callers:
 *     ?SignalRenderKmMonitoredFence@DXGCONTEXT@@CAJPEAU_DXGKARG_RENDER@@PEAV1@PEAVDXGHWQUEUE@@_K@Z
 *     ?SubmitPresentWithDmaBuffer@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAVDXGHWQUEUE@@PEAVDXGALLOCATION@@2PEAU_DXGKARG_PRESENT@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVCOREDEVICEACCESS@@@Z
 *     ADAPTER_RENDER_DdiSignalMonitoredFence
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_RENDER::DdiSignalMonitoredFence(
        ADAPTER_RENDER *this,
        void *a2,
        struct _DXGKARG_SIGNALMONITOREDFENCE *a3)
{
  int v3; // r12d
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // rbx
  __int64 v9; // rcx
  KIRQL CurrentIrql; // al
  __int64 v11; // r13
  struct DXGTHREAD *v12; // rsi
  struct DXGTHREAD *v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  _QWORD *v18; // rax
  struct _DXGKARG_SIGNALMONITOREDFENCE *v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  KIRQL v24; // al
  int v25; // [rsp+50h] [rbp-49h]
  int v27; // [rsp+60h] [rbp-39h] BYREF
  __int64 v28; // [rsp+68h] [rbp-31h]
  char v29; // [rsp+70h] [rbp-29h]
  struct _DXGKARG_SIGNALMONITOREDFENCE *v30; // [rsp+78h] [rbp-21h]
  _BYTE v31[8]; // [rsp+80h] [rbp-19h] BYREF
  _KAPC_STATE ApcState; // [rsp+88h] [rbp-11h] BYREF

  v3 = 0;
  v30 = a3;
  v27 = -1;
  v28 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v29 = 1;
    v27 = 5134;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 5134);
    }
  }
  else
  {
    v29 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v27, 5134);
  if ( a3->KernelSubmissionType )
  {
    Current = DXGPROCESS::GetCurrent(v7, v6);
  }
  else
  {
    Current = 0LL;
  }
  v25 = 0;
  if ( (((unsigned __int64)Current + 152) & -(__int64)(Current != 0LL)) != 0 )
  {
    v9 = (__int64)Current + 160;
    if ( !Current )
    {
      v9 = 8LL;
    }
    if ( *(struct _KTHREAD **)v9 == KeGetCurrentThread() )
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
  if ( Current )
  {
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(((unsigned __int64)Current + 152) & -(__int64)(Current != 0LL)));
    v25 = 2;
  }
  DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
  _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL), 1u);
  CurrentIrql = KeGetCurrentIrql();
  v11 = CurrentIrql;
  v12 = 0LL;
  if ( CurrentIrql < 2u )
  {
    v13 = DXGTHREAD::GetCurrent();
    v12 = v13;
    if ( v13 )
    {
      v3 = *((_DWORD *)v13 + 12);
    }
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v31,
    *((struct DXGADAPTER **)this + 2));
  v14 = (*(int (__fastcall **)(void *, struct _DXGKARG_SIGNALMONITOREDFENCE *))(*((_QWORD *)this + 2) + 1344LL))(a2, a3);
  if ( v31[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v11 != KeGetCurrentIrql() )
  {
    v24 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v11, v24);
    WdLogGlobalForLineNumber = 3383;
  }
  if ( v12 )
  {
    v16 = *((int *)v12 + 12);
    if ( (_DWORD)v16 != v3 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v12 + 12), v3, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL));
  v18 = (_QWORD *)WdLogNewEntry5_WdTrace(v16, v15, v17);
  v19 = v30;
  v18[3] = v14;
  v18[4] = a2;
  v18[5] = v19->pDmaBuffer;
  v18[6] = v19->DmaSize;
  WdLogGlobalForLineNumber = 3389;
  if ( (_DWORD)v14 != -1071775743 && (_DWORD)v14 != -1071775232 && (_DWORD)v14 )
  {
    WdLogSingleEntry1(2LL, v14);
    WdLogGlobalForLineNumber = 3391;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v14,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGADAPTER::ReleaseDdiSync(*((DXGADAPTER **)this + 2));
  if ( v25 == 2 )
  {
    v20 = (__int64)Current + 160;
    if ( !Current )
    {
      v20 = 8LL;
    }
    *(_QWORD *)v20 = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(((unsigned __int64)Current + 152) & -(__int64)(Current != 0LL)), 0);
    KeLeaveCriticalRegion();
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
  if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v27);
  }
  return (unsigned int)v14;
}
