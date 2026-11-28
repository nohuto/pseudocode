/*
 * XREFs of ??_ETileRequestControl@@QEAAPEAXI@Z @ 0x18033E350
 * Callers:
 *     ?MessageGetNotifications@CTileNotificationsMessageHandler@@QEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPEBUtagTILE_NOTIFICATION_REQUEST@@@Z @ 0x18033E630 (-MessageGetNotifications@CTileNotificationsMessageHandler@@QEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPE.c)
 *     ?_CleanupGetNotifications@CTileNotificationsMessageHandler@@AEAAX_K@Z @ 0x18033EFDC (-_CleanupGetNotifications@CTileNotificationsMessageHandler@@AEAAX_K@Z.c)
 * Callees:
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x18005CA44 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 */

char *__fastcall TileRequestControl::`vector deleting destructor'(TileRequestControl *this)
{
  char *v1; // rbx

  v1 = (char *)this - 8;
  `vector destructor iterator'(
    (char *)this,
    32LL,
    *((_DWORD *)this - 2),
    (void (__fastcall *)(CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *))TileRequestControl::~TileRequestControl);
  operator delete(v1);
  return v1;
}
