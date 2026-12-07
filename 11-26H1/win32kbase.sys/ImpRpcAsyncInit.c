/*
 * XREFs of ImpRpcAsyncInit
 * Callers:
 *     ImpInitializeWork
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 ImpRpcAsyncInit()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 InputMonitorSessionState; // rbx
  RPC_STATUS v3; // edi
  _KEVENT *Pool2; // rax
  _KEVENT *v5; // rsi
  unsigned __int8 *v6; // rdx
  RPC_STATUS v8; // [rsp+30h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+38h] [rbp-38h] BYREF
  RPC_STATUS *v10; // [rsp+58h] [rbp-18h]
  __int64 v11; // [rsp+60h] [rbp-10h]

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  v3 = RpcAsyncInitializeHandle((PRPC_ASYNC_STATE)(InputMonitorSessionState + 472), 0x58u);
  if ( v3 >= 0 )
  {
    Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'mpnI');
    v5 = Pool2;
    if ( Pool2 )
    {
      KeInitializeEvent(Pool2, SynchronizationEvent, 0);
      *(_QWORD *)(InputMonitorSessionState + 496) = 0LL;
      *(_DWORD *)(InputMonitorSessionState + 516) = 1;
      *(_QWORD *)(InputMonitorSessionState + 520) = v5;
      if ( (unsigned int)dword_1402AC2A0 <= 5 )
      {
        return (unsigned int)v3;
      }
      v6 = (unsigned __int8 *)&unk_14029136F;
      goto LABEL_8;
    }
    v3 = -1073741670;
  }
  if ( (unsigned int)dword_1402AC2A0 > 2 )
  {
    v6 = (unsigned __int8 *)&unk_1402913E2;
LABEL_8:
    v10 = &v8;
    v8 = v3;
    v11 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AC2A0, v6, 0LL, 0LL, 3u, &v9);
  }
  return (unsigned int)v3;
}
