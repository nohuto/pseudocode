/*
 * XREFs of _OlmDereferenceInterface @ 0x1C009A334
 * Callers:
 *     TcpTcbReceive @ 0x1C0014200 (TcpTcbReceive.c)
 *     TcpGetAllGlobalParameters @ 0x1C007D6A0 (TcpGetAllGlobalParameters.c)
 *     TcpNlClientCleanupInterface @ 0x1C00997E0 (TcpNlClientCleanupInterface.c)
 *     OlmTimeoutHandler @ 0x1C0099800 (OlmTimeoutHandler.c)
 *     OlmWorkQueueRoutine @ 0x1C009A090 (OlmWorkQueueRoutine.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C009A21C (OlmNotifyOffloadEventInterface.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C00B2E58 (OlmUpdateTcpGlobalParameters.c)
 *     CleanupConnectionBlock @ 0x1C0122DCC (CleanupConnectionBlock.c)
 *     InitializeConnectionBlock @ 0x1C0122F5C (InitializeConnectionBlock.c)
 *     OlmCreateOcb @ 0x1C0123494 (OlmCreateOcb.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0123CBC (OlmNotifyRscIncompatibleCallout.c)
 *     OlmNotifyWakeEventInterface @ 0x1C01240D8 (OlmNotifyWakeEventInterface.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C0124E14 (OlmSetTcpInterfaceParametersByLuid.c)
 *     OlmUpdateStatistics @ 0x1C0124FF8 (OlmUpdateStatistics.c)
 * Callees:
 *     RhAppendHistory @ 0x1C009A3C0 (RhAppendHistory.c)
 */

__int64 __fastcall OlmDereferenceInterface(volatile signed __int32 *P, int a2, __int64 a3, int a4)
{
  unsigned __int32 v5; // ebx

  v5 = _InterlockedDecrement(P + 85);
  if ( OlmInterfaceHistory )
    RhAppendHistory((_DWORD)P, v5, a2, a4, (__int64)P);
  if ( !v5 )
    ExFreePoolWithTag((PVOID)P, 0);
  return v5;
}
