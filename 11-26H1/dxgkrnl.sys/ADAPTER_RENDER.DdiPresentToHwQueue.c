/*
 * XREFs of ?DdiPresentToHwQueue@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_PRESENT@@@Z
 * Callers:
 *     ?SubmitPresentWithDmaBuffer@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAVDXGHWQUEUE@@PEAVDXGALLOCATION@@2PEAU_DXGKARG_PRESENT@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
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

__int64 __fastcall ADAPTER_RENDER::DdiPresentToHwQueue(ADAPTER_RENDER *this, void *a2, struct _DXGKARG_PRESENT *a3)
{
  int v3; // r14d
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v10; // rbx
  __int64 v11; // rcx
  KIRQL CurrentIrql; // al
  __int64 v13; // r15
  struct DXGTHREAD *v14; // rdi
  struct DXGTHREAD *v15; // rax
  __int64 (__fastcall *v16)(void *, struct _DXGKARG_PRESENT *); // rax
  int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  _QWORD *v21; // rax
  unsigned __int64 *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  unsigned __int64 *v26; // rcx
  KIRQL v27; // al
  _BYTE v28[8]; // [rsp+50h] [rbp-49h] BYREF
  PULONG_PTR PushLock; // [rsp+58h] [rbp-41h]
  int v30; // [rsp+60h] [rbp-39h]
  int v31; // [rsp+68h] [rbp-31h] BYREF
  __int64 v32; // [rsp+70h] [rbp-29h]
  char v33; // [rsp+78h] [rbp-21h]
  _BYTE v34[8]; // [rsp+80h] [rbp-19h] BYREF
  _KAPC_STATE ApcState; // [rsp+88h] [rbp-11h] BYREF

  v3 = 0;
  v31 = -1;
  v32 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v33 = 1;
    v31 = 5135;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 5135);
    }
  }
  else
  {
    v33 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v31, 5135);
  Current = DXGPROCESS::GetCurrent(v8, v7);
  v30 = 0;
  v10 = Current;
  PushLock = (PULONG_PTR)(((unsigned __int64)Current + 152) & -(__int64)(Current != 0LL));
  if ( PushLock )
  {
    v11 = (__int64)Current + 160;
    if ( !Current )
    {
      v11 = 8LL;
    }
    if ( *(struct _KTHREAD **)v11 == KeGetCurrentThread() )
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
  if ( v10 )
  {
    DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v28);
  }
  DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
  _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL), 1u);
  CurrentIrql = KeGetCurrentIrql();
  v13 = CurrentIrql;
  v14 = 0LL;
  if ( CurrentIrql < 2u )
  {
    v15 = DXGTHREAD::GetCurrent();
    v14 = v15;
    if ( v15 )
    {
      v3 = *((_DWORD *)v15 + 12);
    }
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v34,
    *((struct DXGADAPTER **)this + 2));
  v16 = *(__int64 (__fastcall **)(void *, struct _DXGKARG_PRESENT *))(*((_QWORD *)this + 2) + 1352LL);
  if ( v16 )
  {
    v17 = v16(a2, a3);
  }
  else
  {
    v17 = -1073741822;
  }
  if ( v34[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v13 != KeGetCurrentIrql() )
  {
    v27 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v13, v27);
    WdLogGlobalForLineNumber = 3208;
  }
  if ( v14 )
  {
    v19 = *((int *)v14 + 12);
    if ( (_DWORD)v19 != v3 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v14 + 12), v3, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL));
  v21 = (_QWORD *)WdLogNewEntry5_WdTrace(v19, v18, v20);
  v21[3] = v17;
  v21[4] = a2;
  v21[5] = a3->SubRectCnt;
  v21[6] = a3->pDmaBuffer;
  v21[7] = a3->DmaSize;
  WdLogGlobalForLineNumber = 3215;
  if ( v17 > -1073741670 )
  {
    if ( v17 == -1071775743 || v17 == -1071775736 || v17 == -1071775232 || !v17 )
    {
      goto LABEL_29;
    }
LABEL_45:
    WdLogSingleEntry1(2LL, v17);
    WdLogGlobalForLineNumber = 3217;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v17,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_29;
  }
  if ( v17 != -1073741670
    && v17 != -1073741822
    && v17 != -1073741816
    && v17 != -1073741801
    && v17 != -1073741795
    && v17 != -1073741674 )
  {
    goto LABEL_45;
  }
LABEL_29:
  DXGADAPTER::ReleaseDdiSync(*((DXGADAPTER **)this + 2));
  if ( v30 == 1 )
  {
    v22 = PushLock;
    v30 = 0;
    _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
    ExReleasePushLockSharedEx(v22, 0);
  }
  else
  {
    if ( v30 != 2 )
    {
      goto LABEL_32;
    }
    v26 = PushLock;
    v30 = 0;
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(v26, 0);
  }
  KeLeaveCriticalRegion();
LABEL_32:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
  if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v31);
  }
  return (unsigned int)v17;
}
