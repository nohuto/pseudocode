/*
 * XREFs of WlSecureDesktoppUnsubscribeEvents @ 0x1400A0764
 * Callers:
 *     WlSecureDesktopiShutdown @ 0x14004C590 (WlSecureDesktopiShutdown.c)
 *     WlSecureDesktoppAbortAndFreeRequest @ 0x1400A01C0 (WlSecureDesktoppAbortAndFreeRequest.c)
 *     WlSecureDesktoppCompleteGenericRequest @ 0x1400A0394 (WlSecureDesktoppCompleteGenericRequest.c)
 *     WlSecureDesktoppSubscribeEvents @ 0x1400A0568 (WlSecureDesktoppSubscribeEvents.c)
 * Callees:
 *     <none>
 */

int __fastcall WlSecureDesktoppUnsubscribeEvents(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rbx
  void *v4; // rbp
  __int64 v5; // rdi
  char v7; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 264);
  v3 = 0LL;
  v4 = *(void **)(v1 + 32);
  do
  {
    v5 = 32 * v3;
    if ( *(_QWORD *)(a1 + 32 * v3 + 272) )
    {
      RpcServerUnsubscribeForNotification(v4, Notifications[v3], (unsigned int *)&v7 + v3);
      LODWORD(v1) = NtClose(*(HANDLE *)(a1 + v5 + 272));
      *(_QWORD *)(a1 + v5 + 272) = 0LL;
    }
    ++v3;
  }
  while ( v3 != 2 );
  return v1;
}
