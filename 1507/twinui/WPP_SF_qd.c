/*
 * XREFs of WPP_SF_qd @ 0x1801FDC90
 * Callers:
 *     ?GetMediaObjectInfo@CBackStackMediaPlayDataSource@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x1801FB1E0 (-GetMediaObjectInfo@CBackStackMediaPlayDataSource@@UEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?QueryService@CMediaPlaybackDataSourceService@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801FBC10 (-QueryService@CMediaPlaybackDataSourceService@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_CheckValidAndUnsubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1801FC5FC (-_CheckValidAndUnsubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo.c)
 *     ?_CheckValidAndUnsubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINowPlayingSessionManager@@@Z @ 0x1801FC6F8 (-_CheckValidAndUnsubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJ.c)
 *     ?_ShowMediaTransportControlUI@CBackStackMusicPlayActivationInfo@@AEAAJ_N@Z @ 0x1801FD09C (-_ShowMediaTransportControlUI@CBackStackMusicPlayActivationInfo@@AEAAJ_N@Z.c)
 *     ?_SubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINowPlayingSession@@@Z @ 0x1801FD2E0 (-_SubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINow.c)
 *     ?_SubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1801FD540 (-_SubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ.c)
 *     ?_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEAUIPopupWindow@@@Z @ 0x18046D2A0 (-_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEA.c)
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18048EB50 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x180490DC8 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 *     ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x180509374 (-SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z.c)
 *     ??_ECNowPlayingSessionInfo@@UEAAPEAXI@Z @ 0x18059D8F0 (--_ECNowPlayingSessionInfo@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_qd(TRACEHANDLE a1, USHORT a2, const GUID *a3, ...)
{
  __int64 v4; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  return TraceMessage(a1, 0x2Bu, a3, a2, va, 8LL, va1, 4LL, 0LL);
}
