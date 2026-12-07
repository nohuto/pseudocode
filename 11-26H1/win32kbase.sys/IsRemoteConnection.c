/*
 * XREFs of IsRemoteConnection
 * Callers:
 *     ?CitpProcessForegroundChange@@YAXPEAUtagPROCESSINFO@@PEAUtagWND@@0@Z
 *     ?MapScancode@@YAHPEAUtagKE@@PEAEPEAUDEVICEINFO@@@Z
 *     CleanupRemoteHandles
 *     InitDisplayBrokerMessage_DispBroker::AlpcDatagram_1___lambda_0389f40e646f18740e1f12cb9d5b37a1__&DrvSampleDisplayState_
 *     ProcessKeyboardInputWorker
 *     UpdateToggleKeyAndLights
 *     UserKSTInitialize
 *     xxxRemoteConnect
 *     xxxVideoPortCalloutThread
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall IsRemoteConnection(__int64 a1))(void)
{
  __int64 (*result)(void); // rax

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 4128LL);
  if ( result )
  {
    return (__int64 (*)(void))result();
  }
  return result;
}
