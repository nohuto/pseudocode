/*
 * XREFs of ?FxStubDriverUnloadCommon@@YAXXZ @ 0x1400237D8
 * Callers:
 *     FxDriverEntryWorker @ 0x140023844 (FxDriverEntryWorker.c)
 *     FxStubDriverUnload @ 0x1400239D0 (FxStubDriverUnload.c)
 * Callees:
 *     ?FxStubUnbindClasses@@YAXPEAU_WDF_BIND_INFO@@@Z @ 0x140023B64 (-FxStubUnbindClasses@@YAXPEAU_WDF_BIND_INFO@@@Z.c)
 */

void __fastcall FxStubDriverUnloadCommon(struct _WDF_BIND_INFO *a1)
{
  FxStubUnbindClasses(a1);
  WdfVersionUnbind(&DestinationString, &WdfBindInfo, WdfDriverGlobals);
}
