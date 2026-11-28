/*
 * XREFs of IsWTSRegisterSessionNotificationPresent @ 0x1801483F4
 * Callers:
 *     ?Initialize@CTimedTileEventDispatcher@@UEAAJPEAUITimedTileEventDispatcherSink@@@Z @ 0x180114B10 (-Initialize@CTimedTileEventDispatcher@@UEAAJPEAUITimedTileEventDispatcherSink@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1801466B0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWTSRegisterSessionNotificationPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18072EE38 == 1 )
    return 1;
  if ( dword_18072EE38 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"DF", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_18072EE38 = 2 - (v1 != 0);
  return result;
}
