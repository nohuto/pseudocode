/*
 * XREFs of _OlmReferenceInterface @ 0x1C009A388
 * Callers:
 *     TcpTcbReceive @ 0x1C0014200 (TcpTcbReceive.c)
 *     TcpGetAllGlobalParameters @ 0x1C007D6A0 (TcpGetAllGlobalParameters.c)
 *     OlmTimeoutHandler @ 0x1C0099800 (OlmTimeoutHandler.c)
 *     OlmNotifyAddInterface @ 0x1C0099968 (OlmNotifyAddInterface.c)
 *     OlmScheduleWorkQueueRoutine @ 0x1C009A1C4 (OlmScheduleWorkQueueRoutine.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C009A21C (OlmNotifyOffloadEventInterface.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C00B2E58 (OlmUpdateTcpGlobalParameters.c)
 *     OlmGetNextInterface @ 0x1C00B2EE8 (OlmGetNextInterface.c)
 *     FindAndReferenceOffloadInterface @ 0x1C0122EE4 (FindAndReferenceOffloadInterface.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0123CBC (OlmNotifyRscIncompatibleCallout.c)
 *     OlmNotifyWakeEventInterface @ 0x1C01240D8 (OlmNotifyWakeEventInterface.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C0124E14 (OlmSetTcpInterfaceParametersByLuid.c)
 * Callees:
 *     RhAppendHistory @ 0x1C009A3C0 (RhAppendHistory.c)
 */

__int64 __fastcall OlmReferenceInterface(__int64 a1, int a2, __int64 a3, int a4)
{
  signed __int32 v4; // ebx

  v4 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 340), 1u);
  if ( OlmInterfaceHistory )
    RhAppendHistory(a1, v4 + 1, a2, a4, a1);
  return (unsigned int)(v4 + 1);
}
