/*
 * XREFs of ?ndisMInitializePDCTaskClient@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 * Callees:
 *     NdisInitializeTimer
 */

void __fastcall ndisMInitializePDCTaskClient(_NDIS_TIMER *FunctionContext)
{
  NdisInitializeTimer(FunctionContext + 43, ndisPdcTaskClientDisableTimeoutDpc, FunctionContext);
  *(_QWORD *)&FunctionContext[44].Timer.Header.Lock = FunctionContext;
  FunctionContext[44].Timer.Header.WaitListHead.Flink = (_LIST_ENTRY *)ndisPdcTaskClientDisableTimeoutWorkItem;
}
