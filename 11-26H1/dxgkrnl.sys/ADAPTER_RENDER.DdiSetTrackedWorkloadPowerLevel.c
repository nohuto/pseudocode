/*
 * XREFs of ?DdiSetTrackedWorkloadPowerLevel@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_SETTRACKEDWORKLOADPOWERLEVEL@@@Z
 * Callers:
 *     ?EndTrackedWorkload@DXGTRACKEDWORKLOAD@@IEAAJXZ
 * Callees:
 *     ??0DXGPROCESSDDILOCK@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGVALIDATIONPROCESSATTACH@@QEAA@XZ
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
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

__int64 __fastcall ADAPTER_RENDER::DdiSetTrackedWorkloadPowerLevel(
        ADAPTER_RENDER *this,
        void *a2,
        struct _DXGKARG_SETTRACKEDWORKLOADPOWERLEVEL *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  struct DXGPROCESS *Current; // rax
  KIRQL CurrentIrql; // al
  __int64 v13; // r15
  struct DXGTHREAD *v14; // rdi
  struct DXGTHREAD *v15; // rax
  int v16; // r14d
  __int64 v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  KIRQL v21; // al
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // [rsp+50h] [rbp-49h] BYREF
  __int64 v26; // [rsp+58h] [rbp-41h]
  char v27; // [rsp+60h] [rbp-39h]
  _BYTE v28[24]; // [rsp+68h] [rbp-31h] BYREF
  _BYTE v29[56]; // [rsp+80h] [rbp-19h] BYREF

  v25 = -1;
  v26 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v27 = 1;
    v25 = 5140;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 5140);
    }
  }
  else
  {
    v27 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v25, 5140);
  if ( *(_QWORD *)(*((_QWORD *)this + 2) + 1368LL) )
  {
    Current = DXGPROCESS::GetCurrent(v7, v6);
    DXGPROCESSDDILOCK::DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v28, Current);
    DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL), 1u);
    CurrentIrql = KeGetCurrentIrql();
    v13 = CurrentIrql;
    v14 = 0LL;
    if ( CurrentIrql < 2u && (v15 = DXGTHREAD::GetCurrent(), (v14 = v15) != 0LL) )
    {
      v16 = *((_DWORD *)v15 + 12);
    }
    else
    {
      v16 = 0;
    }
    DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
      (DXGVALIDATIONPROCESSATTACH *)v29,
      *((struct DXGADAPTER **)this + 2));
    v17 = (*(int (__fastcall **)(void *, struct _DXGKARG_SETTRACKEDWORKLOADPOWERLEVEL *))(*((_QWORD *)this + 2) + 1368LL))(
            a2,
            a3);
    DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v29);
    if ( (_BYTE)v13 != KeGetCurrentIrql() )
    {
      v21 = KeGetCurrentIrql();
      WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v13, v21);
      WdLogGlobalForLineNumber = 4828;
    }
    if ( v14 )
    {
      v19 = *((int *)v14 + 12);
      if ( (_DWORD)v19 != v16 )
      {
        WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v14 + 12), v16, 0LL);
        WdLogGlobalForLineNumber = 73;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL));
    v22 = WdLogNewEntry5_WdTrace(v19, v18, v20);
    *(_QWORD *)(v22 + 24) = v17;
    *(_QWORD *)(v22 + 32) = a2;
    WdLogGlobalForLineNumber = 4832;
    if ( (_DWORD)v17 != -1073741592 && (_DWORD)v17 )
    {
      WdLogSingleEntry1(2LL, v17);
      WdLogGlobalForLineNumber = 4834;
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
    }
    DXGADAPTER::ReleaseDdiSync(*((DXGADAPTER **)this + 2));
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v28);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
    if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v25);
    }
    return (unsigned int)v17;
  }
  else
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
    if ( v27 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v25);
      }
    }
    return 3221225474LL;
  }
}
