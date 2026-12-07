/*
 * XREFs of RtlUnsubscribeWnfNotificationWaitForCompletion
 * Callers:
 *     RtlpCtContextFree
 *     RtlpSubscribeWnfStateChangeNotificationInternal
 *     RtlUnregisterAvailableCpusChangeNotification
 *     RtlUnsubscribeWnfStateChangeNotification
 *     RtlWaitForWnfMetaNotification
 * Callees:
 *     RtlpWaitOnAddress
 *     RtlUnsubscribeWnfStateChangeNotification
 */

__int64 __fastcall RtlUnsubscribeWnfNotificationWaitForCompletion(__int64 a1)
{
  int v2; // [rsp+40h] [rbp+8h] BYREF
  __int64 v3; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  if ( LODWORD(NtCurrentTeb()->ClientId.UniqueThread) == *(_DWORD *)(a1 + 136) )
  {
    __fastfail(5u);
  }
  v2 = 0;
  *(_QWORD *)(a1 + 88) = &v2;
  RtlUnsubscribeWnfStateChangeNotification((PWNF_USER_SUBSCRIPTION)a1);
  LODWORD(v3) = 0;
  do
  {
    if ( byte_1801C8928 )
    {
      break;
    }
    RtlpWaitOnAddress((unsigned __int64)&v2, &v3, 4LL, 0LL, RtlpWaitOnAddressSpinCycleCount, 0LL);
    LODWORD(v3) = v2;
  }
  while ( !v2 );
  return 0LL;
}
