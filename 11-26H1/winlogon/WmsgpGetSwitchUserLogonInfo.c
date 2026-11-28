/*
 * XREFs of WmsgpGetSwitchUserLogonInfo @ 0x1400A8CD8
 * Callers:
 *     WmsgGetSwitchUserLogonInfo @ 0x1400A894C (WmsgGetSwitchUserLogonInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 */

RPC_STATUS __fastcall WmsgpGetSwitchUserLogonInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  RPC_STATUS result; // eax
  void (__cdecl *EventW)(_RPC_ASYNC_STATE *, void *, RPC_ASYNC_EVENT); // rax
  void (__cdecl *v11)(_RPC_ASYNC_STATE *, void *, RPC_ASYNC_EVENT); // rdi
  RPC_STATUS v12; // ebx
  DWORD v13; // esi
  _RPC_ASYNC_STATE pAsync; // [rsp+60h] [rbp-B8h] BYREF

  memset_0(&pAsync, 0, sizeof(pAsync));
  result = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( !result )
  {
    EventW = (void (__cdecl *)(_RPC_ASYNC_STATE *, void *, RPC_ASYNC_EVENT))CreateEventW(0LL, 0, 0, 0LL);
    v11 = EventW;
    if ( EventW )
    {
      pAsync.UserInfo = 0LL;
      pAsync.NotificationType = RpcNotificationTypeEvent;
      pAsync.u.APC.NotificationRoutine = EventW;
      v12 = 0;
      Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B3A88, 4u, 0LL, &pAsync, a1, a2, a3, a4, a5);
      v13 = WaitForSingleObject(v11, 0xFFFFFFFF);
      if ( v13 == 258 )
      {
        v12 = RpcAsyncCancelCall(&pAsync, 1);
        if ( !v12 )
          v13 = WaitForSingleObject(v11, 0xFFFFFFFF);
      }
      if ( !v13 )
      {
        v12 = RpcAsyncCompleteCall(&pAsync, 0LL);
        CloseHandle(v11);
      }
      return v12;
    }
    else
    {
      return 14;
    }
  }
  return result;
}
