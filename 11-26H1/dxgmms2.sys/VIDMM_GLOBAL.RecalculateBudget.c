/*
 * XREFs of ?RecalculateBudget@VIDMM_GLOBAL@@QEAA_NXZ
 * Callers:
 *     VidMmWorkerThreadProc
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AssignBudgets@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_BUDGET_STATE@@W4_D3DKMT_MEMORY_SEGMENT_GROUP@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?SendBudgetChangeNotifications@VIDMM_GLOBAL@@QEAAXXZ
 *     ?SetupBudgetState@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_BUDGET_STATE@@G@Z
 *     McTemplateK0q_EtwWriteTransfer
 */

char __fastcall VIDMM_GLOBAL::RecalculateBudget(VIDMM_GLOBAL *this, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  unsigned __int16 i; // di
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h]
  _BYTE v11[8]; // [rsp+30h] [rbp-30h] BYREF
  PULONG_PTR PushLock; // [rsp+38h] [rbp-28h]
  int v13; // [rsp+40h] [rbp-20h]
  _BYTE v14[24]; // [rsp+48h] [rbp-18h] BYREF
  __int16 v15; // [rsp+90h] [rbp+30h] BYREF

  v3 = *((_QWORD *)this + 5641);
  if ( v3 == *((_QWORD *)this + 5642) )
  {
    return 0;
  }
  v10 = 0LL;
  v9 = 14001;
  if ( (byte_14008C2C3 & 4) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer((__int64)this, &EventVidMmProfilerEnter, a3, 14001);
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v9, 14001LL);
  for ( i = 0; (unsigned int)i < *((_DWORD *)this + 1738); ++i )
  {
    v15 = 0;
    DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v14, (struct _KTHREAD **)this + 5154);
    v13 = 0;
    PushLock = (PULONG_PTR)&VIDMM_PARTITION::_PartitionLock;
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(PushLock, 0);
    v13 = 1;
    VIDMM_GLOBAL::SetupBudgetState(this, (struct VIDMM_BUDGET_STATE *)&v15, (struct VIDMM_BUDGET_STATE *)i);
    VIDMM_GLOBAL::AssignBudgets(this, (struct VIDMM_BUDGET_STATE *)&v15, D3DKMT_MEMORY_SEGMENT_GROUP_LOCAL);
    if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * i) + 672LL) & 2) != 0 )
    {
      VIDMM_GLOBAL::AssignBudgets(this, (struct VIDMM_BUDGET_STATE *)&v15, D3DKMT_MEMORY_SEGMENT_GROUP_NON_LOCAL);
    }
    DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v11);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
  }
  *((_QWORD *)this + 5642) = v3;
  VIDMM_GLOBAL::SendBudgetChangeNotifications(this);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v9);
  if ( (byte_14008C2C3 & 4) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v7, &EventVidMmProfilerExit, v8, v9);
  }
  return 1;
}
