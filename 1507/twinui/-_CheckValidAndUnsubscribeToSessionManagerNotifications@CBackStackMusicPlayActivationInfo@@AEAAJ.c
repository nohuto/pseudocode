/*
 * XREFs of ?_CheckValidAndUnsubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINowPlayingSessionManager@@@Z @ 0x1801FC6F8
 * Callers:
 *     ?OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1801FB610 (-OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PE.c)
 *     ?_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801FC7EC (-_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1801FCD84 (-_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 *     WPP_SF_qd @ 0x1801FDC90 (WPP_SF_qd.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::_CheckValidAndUnsubscribeToSessionManagerNotifications(
        CBackStackMusicPlayActivationInfo *this,
        struct INowPlayingSessionManager *a2)
{
  __int64 v3; // rdi
  int NowPlayingSessionManager; // ebx
  struct INowPlayingSessionManager *v5; // rbx
  struct INowPlayingSessionManager *v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h]

  v8 = 0LL;
  v3 = _InterlockedExchange64((volatile __int64 *)this + 22, 0LL);
  NowPlayingSessionManager = -2147023728;
  if ( !v3 )
    return (unsigned int)NowPlayingSessionManager;
  v7 = a2;
  if ( !a2 || ((*(void (__fastcall **)(struct INowPlayingSessionManager *))(*(_QWORD *)a2 + 8LL))(a2), (v5 = v7) == 0LL) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    NowPlayingSessionManager = _GetNowPlayingSessionManager(&v7);
    if ( NowPlayingSessionManager < 0 )
      goto LABEL_7;
    v5 = v7;
  }
  NowPlayingSessionManager = (*(__int64 (__fastcall **)(struct INowPlayingSessionManager *, __int64))(*(_QWORD *)v5 + 112LL))(
                               v5,
                               v3);
LABEL_7:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 22),
      29LL,
      &WPP_9d6c808795470dba4a115aec5086a52b_Traceguids,
      this,
      NowPlayingSessionManager);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)NowPlayingSessionManager;
}
