/*
 * XREFs of ?_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ @ 0x18047FE1C
 * Callers:
 *     ?OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ @ 0x18047CB10 (-OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?OnError@CPlayToCharmSession@@UEAAJXZ @ 0x18047CE70 (-OnError@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?Stop@CPlayToCharmSession@@UEAAJXZ @ 0x18047E0E0 (-Stop@CPlayToCharmSession@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x18047F81C (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_UnregisterSessionEvents(CPlayToCharmSession *this)
{
  int SessionManager; // ebx
  struct INowPlayingSessionManager *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  SessionManager = CPlayToCharmSession::_GetSessionManager(this, &v4);
  if ( SessionManager >= 0 && *((_QWORD *)this + 27) )
  {
    SessionManager = (*(__int64 (__fastcall **)(struct INowPlayingSessionManager *, _QWORD))(*(_QWORD *)v4 + 112LL))(
                       v4,
                       *((_QWORD *)this + 27));
    *((_QWORD *)this + 27) = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  return (unsigned int)SessionManager;
}
