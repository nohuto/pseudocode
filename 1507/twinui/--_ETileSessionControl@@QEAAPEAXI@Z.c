/*
 * XREFs of ??_ETileSessionControl@@QEAAPEAXI@Z @ 0x18033E388
 * Callers:
 *     ?MessageUpdateSession@CTileNotificationsMessageHandler@@QEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPEBQEBG@Z @ 0x18033EBE4 (-MessageUpdateSession@CTileNotificationsMessageHandler@@QEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPEBQE.c)
 *     ?_CleanupUpdateSession@CTileNotificationsMessageHandler@@AEAAX_K@Z @ 0x18033F0B8 (-_CleanupUpdateSession@CTileNotificationsMessageHandler@@AEAAX_K@Z.c)
 * Callees:
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x18005CA44 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 */

char *__fastcall TileSessionControl::`vector deleting destructor'(TileSessionControl *this)
{
  char *v1; // rbx

  v1 = (char *)this - 8;
  `vector destructor iterator'(
    (char *)this,
    16LL,
    *((_DWORD *)this - 2),
    (void (__fastcall *)(CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *))TileSessionControl::~TileSessionControl);
  operator delete(v1);
  return v1;
}
