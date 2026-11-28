/*
 * XREFs of WmsgpSendReconnectionUpdateMessage @ 0x1400A9110
 * Callers:
 *     WmsgSendReconnectionUpdateMessage @ 0x1400A8A18 (WmsgSendReconnectionUpdateMessage.c)
 * Callees:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 */

RPC_STATUS __fastcall WmsgpSendReconnectionUpdateMessage(__int64 a1, _OWORD *a2, RPC_STATUS *a3)
{
  RPC_STATUS result; // eax
  void (__cdecl *EventW)(_RPC_ASYNC_STATE *, void *, RPC_ASYNC_EVENT); // rax
  void (__cdecl *v8)(_RPC_ASYNC_STATE *, void *, RPC_ASYNC_EVENT); // rdi
  RPC_STATUS v9; // ebx
  DWORD v10; // esi
  _OWORD v11[6]; // [rsp+50h] [rbp-108h] BYREF
  _RPC_ASYNC_STATE pAsync; // [rsp+B0h] [rbp-A8h] BYREF

  memset_0(&pAsync, 0, sizeof(pAsync));
  result = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( !result )
  {
    EventW = (void (__cdecl *)(_RPC_ASYNC_STATE *, void *, RPC_ASYNC_EVENT))CreateEventW(0LL, 0, 0, 0LL);
    v8 = EventW;
    if ( EventW )
    {
      pAsync.UserInfo = 0LL;
      pAsync.NotificationType = RpcNotificationTypeEvent;
      pAsync.u.APC.NotificationRoutine = EventW;
      v9 = 0;
      v11[0] = *a2;
      v11[1] = a2[1];
      v11[2] = a2[2];
      v11[3] = a2[3];
      v11[4] = a2[4];
      v11[5] = a2[5];
      Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B3A88, 3u, 0LL, &pAsync, a1, v11, 0);
      v10 = WaitForSingleObject(v8, 0xFFFFFFFF);
      if ( v10 == 258 )
      {
        v9 = RpcAsyncCancelCall(&pAsync, 1);
        if ( !v9 )
          v10 = WaitForSingleObject(v8, 0xFFFFFFFF);
      }
      if ( !v10 )
      {
        v9 = RpcAsyncCompleteCall(&pAsync, 0LL);
        CloseHandle(v8);
      }
      *a3 = v9;
      return v9;
    }
    else
    {
      return 14;
    }
  }
  return result;
}
