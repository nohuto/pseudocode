/*
 * XREFs of ?_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801FC7EC
 * Callers:
 *     ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1801FB9B0 (-PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_c52068305c7e0d809eabacc35c5fa96b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801FBED0 (-Run@-$CTaskWrapper@V_lambda_c52068305c7e0d809eabacc35c5fa96b_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CancelTimer@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801FC568 (-_CancelTimer@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 *     ?_CheckValidAndUnsubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1801FC5FC (-_CheckValidAndUnsubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo.c)
 *     ?_CheckValidAndUnsubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINowPlayingSessionManager@@@Z @ 0x1801FC6F8 (-_CheckValidAndUnsubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJ.c)
 *     ?s_RevokeService@CMediaPlaybackDataSourceService@@SAJXZ @ 0x1801FD85C (-s_RevokeService@CMediaPlaybackDataSourceService@@SAJXZ.c)
 *     WPP_SF_q @ 0x1801FDBB0 (WPP_SF_q.c)
 */

void __fastcall CBackStackMusicPlayActivationInfo::_CleanUpFlow(CBackStackMusicPlayActivationInfo *this)
{
  CBackStackMusicPlayActivationInfo::_CheckValidAndUnsubscribeToSessionManagerNotifications(this, 0LL);
  CBackStackMusicPlayActivationInfo::_CheckValidAndUnsubscribeToMediaTransportControlNotifications(this);
  CMediaPlaybackDataSourceService::s_RevokeService();
  if ( _InterlockedExchange((volatile __int32 *)this + 41, 0) )
  {
    CBackStackMusicPlayActivationInfo::_CancelTimer((CCrashDetector **)this);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 34LL, &WPP_9d6c808795470dba4a115aec5086a52b_Traceguids, this);
    }
    (*(void (__fastcall **)(CBackStackMusicPlayActivationInfo *))(*(_QWORD *)this + 16LL))(this);
  }
}
