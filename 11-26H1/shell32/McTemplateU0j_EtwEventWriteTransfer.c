/*
 * XREFs of McTemplateU0j_EtwEventWriteTransfer @ 0x1801D1C3C
 * Callers:
 *     ?Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z @ 0x180070868 (-Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z.c)
 *     ?Register@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@PEAK@Z @ 0x180070AC8 (-Register@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@PEAK@Z.c)
 *     ?_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectUI@@@Z @ 0x1801CCE10 (-_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectU.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0j_EtwEventWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3)
{
  _QWORD v4[4]; // [rsp+30h] [rbp-38h] BYREF

  v4[2] = a3;
  v4[3] = 16LL;
  return McGenEventWrite_EtwEventWriteTransfer(a1, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
}
