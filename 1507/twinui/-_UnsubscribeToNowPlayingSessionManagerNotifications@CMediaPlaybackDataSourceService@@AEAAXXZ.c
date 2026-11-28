/*
 * XREFs of ?_UnsubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAXXZ @ 0x1801FD610
 * Callers:
 *     ??_ECMediaPlaybackDataSourceService@@EEAAPEAXI@Z @ 0x1801FAA40 (--_ECMediaPlaybackDataSourceService@@EEAAPEAXI@Z.c)
 *     ?OnChange@CMediaPlaybackDataSourceService@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1801FB7D0 (-OnChange@CMediaPlaybackDataSourceService@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1801FCD84 (-_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 *     WPP_SF_q @ 0x1801FDBB0 (WPP_SF_q.c)
 */

void __fastcall CMediaPlaybackDataSourceService::_UnsubscribeToNowPlayingSessionManagerNotifications(
        CMediaPlaybackDataSourceService *this)
{
  __int64 v2; // rdi
  struct INowPlayingSessionManager *v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 v4; // [rsp+48h] [rbp+10h]

  v4 = 0LL;
  v2 = _InterlockedExchange64((volatile __int64 *)this + 6, 0LL);
  if ( v2 )
  {
    v3 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
    if ( (int)_GetNowPlayingSessionManager(&v3) >= 0 )
    {
      (*(void (__fastcall **)(struct INowPlayingSessionManager *, __int64))(*(_QWORD *)v3 + 112LL))(v3, v2);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 17LL, &WPP_9d6c808795470dba4a115aec5086a52b_Traceguids, this);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
  }
}
