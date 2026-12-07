/*
 * XREFs of ?ReportVidMmStateWorker@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?ReportHeapManagerStates@VIDMM_RECYCLE_HEAP_MGR@@SAXXZ
 *     ?ReportPagingProcessState@VIDMM_GLOBAL@@QEAAXXZ
 *     ?ReportProcessAdapterBudget@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PROCESS_ADAPTER_INFO@@@Z
 *     ?ReportProcessStates@VIDMM_GLOBAL@@QEAAXXZ
 *     _guard_dispatch_icall
 *     VidMmReportDmaPoolState
 */

void __fastcall VIDMM_GLOBAL::ReportVidMmStateWorker(
        VIDMM_GLOBAL *this,
        __int64 a2,
        __int64 a3,
        const struct DXGSHAREDRESOURCE *a4)
{
  unsigned int v5; // ecx
  unsigned __int16 i; // di
  unsigned int v7; // edi
  VIDMM_GLOBAL *j; // rdi
  __int64 v9; // rcx
  _BYTE v10[40]; // [rsp+20h] [rbp-28h] BYREF

  v5 = *((_DWORD *)this + 1738);
  for ( i = 0; i < v5; ++i )
  {
    v9 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * i);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 96LL))(v9);
    v5 = *((_DWORD *)this + 1738);
  }
  v7 = 0;
  if ( v5 )
  {
    do
    {
      if ( *((_QWORD *)this + v7 + 144) )
      {
        VidMmReportDmaPoolState(*((__int64 **)this + v7 + 80), a2, a3, a4);
      }
      ++v7;
    }
    while ( v7 < *((_DWORD *)this + 1738) );
  }
  if ( (*(_DWORD *)(*((_QWORD *)this + 3) + 444LL) & 1) != 0 )
  {
    VIDMM_RECYCLE_HEAP_MGR::ReportHeapManagerStates();
  }
  VIDMM_GLOBAL::ReportProcessStates((struct _KTHREAD **)this);
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v10, (struct _KTHREAD **)this + 5154);
  for ( j = (VIDMM_GLOBAL *)*((_QWORD *)this + 5160); j != (VIDMM_GLOBAL *)((char *)this + 41280); j = *(VIDMM_GLOBAL **)j )
  {
    VIDMM_GLOBAL::ReportProcessAdapterBudget(this, (struct _KTHREAD **)j - 5);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v10);
  VIDMM_GLOBAL::ReportPagingProcessState(this);
}
