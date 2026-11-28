/*
 * XREFs of OlmDereferenceAfInfo @ 0x140003948
 * Callers:
 *     OlmDeactivateAfInterface @ 0x140001008 (OlmDeactivateAfInterface.c)
 *     OlmWorkQueueRoutine @ 0x1400036C0 (OlmWorkQueueRoutine.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1401273B0 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmUpdateTcpGlobalParameters @ 0x140162DA4 (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     InetDereferenceNlInterfaceAf @ 0x1400039A4 (InetDereferenceNlInterfaceAf.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 */

__int64 __fastcall OlmDereferenceAfInfo(_QWORD *a1)
{
  InetDereferenceNlInterfaceAf(*a1, a1[1]);
  return InetDereferenceAf(*a1);
}
