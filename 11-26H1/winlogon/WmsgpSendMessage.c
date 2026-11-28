/*
 * XREFs of WmsgpSendMessage @ 0x1400A8F78
 * Callers:
 *     WmsgSendMessage @ 0x1400A89B8 (WmsgSendMessage.c)
 * Callees:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 */

RPC_STATUS __fastcall WmsgpSendMessage(__int64 a1, int a2, __int64 a3, RPC_STATUS *a4)
{
  RPC_STATUS result; // eax
  void (__cdecl *EventW)(_RPC_ASYNC_STATE *, void *, RPC_ASYNC_EVENT); // rax
  void (__cdecl *v9)(_RPC_ASYNC_STATE *, void *, RPC_ASYNC_EVENT); // rdi
  RPC_STATUS v10; // ebx
  DWORD v11; // esi
  _RPC_ASYNC_STATE pAsync; // [rsp+50h] [rbp-A8h] BYREF

  memset_0(&pAsync, 0, sizeof(pAsync));
  result = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( !result )
  {
    EventW = (void (__cdecl *)(_RPC_ASYNC_STATE *, void *, RPC_ASYNC_EVENT))CreateEventW(0LL, 0, 0, 0LL);
    v9 = EventW;
    if ( EventW )
    {
      pAsync.UserInfo = 0LL;
      pAsync.NotificationType = RpcNotificationTypeEvent;
      pAsync.u.APC.NotificationRoutine = EventW;
      v10 = 0;
      Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B3A88, 0, 0LL, &pAsync, a1, a2, 0, 0, EventW, a4);
      v11 = WaitForSingleObject(v9, 0xFFFFFFFF);
      if ( v11 == 258 )
      {
        v10 = RpcAsyncCancelCall(&pAsync, 1);
        if ( !v10 )
          v11 = WaitForSingleObject(v9, 0xFFFFFFFF);
      }
      if ( !v11 )
      {
        v10 = RpcAsyncCompleteCall(&pAsync, 0LL);
        CloseHandle(v9);
      }
      *a4 = v10;
      return v10;
    }
    else
    {
      return 14;
    }
  }
  return result;
}
