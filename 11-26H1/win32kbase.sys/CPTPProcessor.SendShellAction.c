/*
 * XREFs of ?SendShellAction@CPTPProcessor@@AEAAXW4Action@Shell@Payload@PTPEngineOutput@@@Z
 * Callers:
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SendMessageTo
 */

__int64 __fastcall CPTPProcessor::SendShellAction(__int64 a1, int a2)
{
  bool v2; // zf
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  int v8; // [rsp+2Ch] [rbp-Ch]

  v2 = *(_QWORD *)(a1 + 528) == 0LL;
  v8 = 0;
  if ( v2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131074, 1572);
  }
  v6 = *(_QWORD *)(a1 + 528);
  v7 = a2;
  return SendMessageTo(21LL, &v6, 16LL);
}
