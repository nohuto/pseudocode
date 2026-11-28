/*
 * XREFs of ?_SubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAJXZ @ 0x1801FD464
 * Callers:
 *     ?s_ProfferService@CMediaPlaybackDataSourceService@@SAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1801FD6CC (-s_ProfferService@CMediaPlaybackDataSourceService@@SAJPEAUIMediaPlaybackDataSource@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1801FCD84 (-_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 *     WPP_SF_q @ 0x1801FDBB0 (WPP_SF_q.c)
 */

__int64 __fastcall CMediaPlaybackDataSourceService::_SubscribeToNowPlayingSessionManagerNotifications(
        CMediaPlaybackDataSourceService *this)
{
  char *v1; // rsi
  int NowPlayingSessionManager; // ebx
  struct INowPlayingSessionManager *v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h]

  v1 = 0LL;
  v6 = 0LL;
  NowPlayingSessionManager = 0;
  if ( !_InterlockedExchange64((volatile __int64 *)this + 6, 0LL) )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
    NowPlayingSessionManager = _GetNowPlayingSessionManager(&v5);
    if ( NowPlayingSessionManager >= 0 )
    {
      if ( this )
        v1 = (char *)this + 8;
      NowPlayingSessionManager = (*(__int64 (__fastcall **)(struct INowPlayingSessionManager *, char *, char *))(*(_QWORD *)v5 + 104LL))(
                                   v5,
                                   v1,
                                   (char *)this + 48);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 16LL, &WPP_9d6c808795470dba4a115aec5086a52b_Traceguids, this);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  }
  return (unsigned int)NowPlayingSessionManager;
}
