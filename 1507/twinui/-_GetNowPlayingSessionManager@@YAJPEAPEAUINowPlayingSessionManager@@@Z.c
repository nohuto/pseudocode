/*
 * XREFs of ?_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1801FCD84
 * Callers:
 *     ??$_IterateOverNowPlayingSessions@V_lambda_7d6d79e91ede46ae743229ff4c433a5d_@@@@YAJPEAUINowPlayingSessionManager@@$$QEAV_lambda_7d6d79e91ede46ae743229ff4c433a5d_@@@Z @ 0x1801F9A00 (--$_IterateOverNowPlayingSessions@V_lambda_7d6d79e91ede46ae743229ff4c433a5d_@@@@YAJPEAUINowPlayi.c)
 *     ?OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1801FB610 (-OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PE.c)
 *     ?_CheckValidAndUnsubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINowPlayingSessionManager@@@Z @ 0x1801FC6F8 (-_CheckValidAndUnsubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJ.c)
 *     ?_PauseActiveLocalSessionsAndGetAppPlayingSession@CBackStackMusicPlayActivationInfo@@AEAAXPEA_NPEAPEAUINowPlayingSession@@@Z @ 0x1801FCF18 (-_PauseActiveLocalSessionsAndGetAppPlayingSession@CBackStackMusicPlayActivationInfo@@AEAAXPEA_NP.c)
 *     ?_SubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAJXZ @ 0x1801FD464 (-_SubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAJXZ.c)
 *     ?_SubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1801FD540 (-_SubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ.c)
 *     ?_UnsubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAXXZ @ 0x1801FD610 (-_UnsubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall _GetNowPlayingSessionManager(struct INowPlayingSessionManager **a1)
{
  HRESULT v2; // ebx
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(
         &GUID_aad3decb_03a4_4df6_821f_f8a1357eb25d,
         0LL,
         0x17u,
         &GUID_b0377626_6c33_400a_b872_b6efb80c8219,
         &ppv);
  if ( v2 >= 0 )
    v2 = (*(__int64 (__fastcall **)(LPVOID, struct INowPlayingSessionManager **))(*(_QWORD *)ppv + 24LL))(ppv, a1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
