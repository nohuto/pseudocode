/*
 * XREFs of ImpRpcAsyncResponseHandler
 * Callers:
 *     ImpWorkerRoutine
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ImpCompleteRpc
 *     ImpRpcQueryEnabledStateAsync
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 ImpRpcAsyncResponseHandler()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 InputMonitorSessionState; // rdi
  int EnabledStateAsync; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ecx
  int v8; // [rsp+30h] [rbp-19h] BYREF
  int v9; // [rsp+34h] [rbp-15h] BYREF
  int v10; // [rsp+38h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v11[2]; // [rsp+40h] [rbp-9h] BYREF
  int *v12; // [rsp+60h] [rbp+17h]
  __int64 v13; // [rsp+68h] [rbp+1Fh]
  int *v14; // [rsp+70h] [rbp+27h]
  __int64 v15; // [rsp+78h] [rbp+2Fh]
  int *v16; // [rsp+80h] [rbp+37h]
  __int64 v17; // [rsp+88h] [rbp+3Fh]

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  if ( (unsigned int)ImpCompleteRpc() == -1073610734 )
  {
    if ( (unsigned int)dword_1402AC2A0 > 5 )
    {
      v8 = *(_DWORD *)InputMonitorSessionState;
      v13 = 4LL;
      v12 = &v8;
      v9 = -1073610734;
      v14 = &v9;
      v15 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AC2A0, byte_14029128D, 0LL, 0LL, 4u, v11);
    }
    return 0;
  }
  else
  {
    EnabledStateAsync = ImpRpcQueryEnabledStateAsync();
    if ( EnabledStateAsync < 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v5, v4);
    }
    if ( (unsigned int)dword_1402AC2A0 > 5 )
    {
      v6 = *(_DWORD *)InputMonitorSessionState;
      v12 = &v9;
      v8 = *(unsigned __int8 *)(InputMonitorSessionState + 561);
      v9 = v6;
      v14 = &v8;
      v13 = 4LL;
      v16 = &v10;
      v15 = 4LL;
      v10 = EnabledStateAsync;
      v17 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AC2A0, byte_140291397, 0LL, 0LL, 5u, v11);
    }
  }
  return (unsigned int)EnabledStateAsync;
}
