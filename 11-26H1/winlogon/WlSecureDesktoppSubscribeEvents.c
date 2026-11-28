/*
 * XREFs of WlSecureDesktoppSubscribeEvents @ 0x1400A0568
 * Callers:
 *     WlSecureDesktopiGenericRequest @ 0x1400A0000 (WlSecureDesktopiGenericRequest.c)
 * Callees:
 *     WlSecureDesktoppUnsubscribeEvents @ 0x1400A0764 (WlSecureDesktoppUnsubscribeEvents.c)
 */

__int64 __fastcall WlSecureDesktoppSubscribeEvents(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rdi
  void *v4; // r15
  NTSTATUS Event; // ebx
  __int64 i; // rbx
  HANDLE v7; // rax
  __int64 v8; // rdi
  RPC_STATUS v9; // ebp
  __int64 j; // rdi
  HANDLE v11; // rcx
  HANDLE Handle[2]; // [rsp+30h] [rbp-48h] BYREF

  v1 = *(_QWORD *)(a1 + 264);
  *(_OWORD *)Handle = 0LL;
  v3 = 0LL;
  v4 = *(void **)(v1 + 32);
  while ( (unsigned int)v3 < 2 )
  {
    Event = NtCreateEvent(&Handle[v3], 0x1F0003u, 0LL, NotificationEvent, 0);
    if ( Event < 0 )
    {
      Handle[v3] = 0LL;
      goto LABEL_11;
    }
    v3 = (unsigned int)(v3 + 1);
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 2 )
      return 0;
    v7 = Handle[i];
    v8 = 32LL * (unsigned int)i;
    Handle[i] = 0LL;
    *(_QWORD *)(a1 + v8 + 272) = v7;
    v9 = RpcServerSubscribeForNotification(
           v4,
           Notifications[i],
           RpcNotificationTypeEvent,
           (RPC_ASYNC_NOTIFICATION_INFO *)(v8 + a1 + 272));
    if ( v9 )
      break;
  }
  NtClose(*(HANDLE *)(a1 + v8 + 272));
  *(_QWORD *)(a1 + v8 + 272) = 0LL;
  Event = I_RpcMapWin32Status(v9);
  if ( Event >= 0 )
    return (unsigned int)Event;
LABEL_11:
  for ( j = 0LL; j != 2; ++j )
  {
    v11 = Handle[j];
    if ( v11 )
    {
      NtClose(v11);
      Handle[j] = 0LL;
    }
  }
  WlSecureDesktoppUnsubscribeEvents(a1);
  return (unsigned int)Event;
}
