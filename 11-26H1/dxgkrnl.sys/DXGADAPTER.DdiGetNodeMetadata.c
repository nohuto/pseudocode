/*
 * XREFs of ?DdiGetNodeMetadata@DXGADAPTER@@QEAAJIPEAU_DXGK_NODEMETADATA@@@Z
 * Callers:
 *     ?Initialize@ADAPTER_RENDER@@QEAAJXZ
 * Callees:
 *     ??0DXGPROCESSDDILOCK@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     ?VmBusSendDdiGetNodeMetadata@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIPEAU_DXGK_NODEMETADATA@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGADAPTER::DdiGetNodeMetadata(DXGADAPTER *this, unsigned int a2, struct _DXGK_NODEMETADATA *a3)
{
  __int64 v3; // r12
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int NodeMetadata; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8
  struct DXGPROCESS *Current; // rax
  KIRQL CurrentIrql; // al
  __int64 v14; // r15
  struct DXGTHREAD *v15; // rdi
  struct DXGTHREAD *v16; // rax
  int v17; // r14d
  __int64 v18; // rsi
  KIRQL v19; // al
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // [rsp+50h] [rbp-49h] BYREF
  __int64 v23; // [rsp+58h] [rbp-41h]
  char v24; // [rsp+60h] [rbp-39h]
  _BYTE v25[24]; // [rsp+68h] [rbp-31h] BYREF
  _BYTE v26[8]; // [rsp+80h] [rbp-19h] BYREF
  _KAPC_STATE ApcState; // [rsp+88h] [rbp-11h] BYREF

  v3 = a2;
  v22 = -1;
  v23 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v24 = 1;
    v22 = 5053;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 5053);
    }
  }
  else
  {
    v24 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v22, 5053);
  if ( *((_BYTE *)this + 209) )
  {
    NodeMetadata = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDdiGetNodeMetadata((DXGADAPTER *)((char *)this + 4776), v3, a3);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
    if ( v24 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v22);
      }
    }
    return NodeMetadata;
  }
  else
  {
    Current = DXGPROCESS::GetCurrent(v7, v6);
    DXGPROCESSDDILOCK::DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v25, Current);
    DXGADAPTER::AcquireDdiSync((__int64)this, 1);
    _InterlockedAdd((volatile signed __int32 *)this + 1229, 1u);
    CurrentIrql = KeGetCurrentIrql();
    v14 = CurrentIrql;
    v15 = 0LL;
    if ( CurrentIrql < 2u && (v16 = DXGTHREAD::GetCurrent(), (v15 = v16) != 0LL) )
    {
      v17 = *((_DWORD *)v16 + 12);
    }
    else
    {
      v17 = 0;
    }
    DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v26, this);
    a3->FriendlyName[0] = 0;
    v18 = (*((int (__fastcall **)(_QWORD, _QWORD, struct _DXGK_NODEMETADATA *))this + 110))(
            *((_QWORD *)this + 36),
            (unsigned int)v3,
            a3);
    if ( v26[0] )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    if ( (_BYTE)v14 != KeGetCurrentIrql() )
    {
      v19 = KeGetCurrentIrql();
      WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v14, v19);
      WdLogGlobalForLineNumber = 124;
    }
    if ( v15 && *((_DWORD *)v15 + 12) != v17 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v15 + 12), v17, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
    _InterlockedDecrement((volatile signed __int32 *)this + 1229);
    WdLogSingleEntry3(4LL, v18, v3, a3->EngineType);
    WdLogGlobalForLineNumber = 129;
    if ( (_DWORD)v18 != -1073741811 && (_DWORD)v18 )
    {
      WdLogSingleEntry1(2LL, v18);
      WdLogGlobalForLineNumber = 131;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver returned an invalid NTSTATUS code: 0x%I64x",
        v18,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGADAPTER::ReleaseDdiSync(this);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
    if ( v24 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v22);
    }
    return (unsigned int)v18;
  }
}
