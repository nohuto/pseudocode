/*
 * XREFs of ?_CreatePlayToSession@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEBGPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18047EC70
 * Callers:
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x18047EAB0 (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetMediaPlaybackDataSource@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUIMediaPlaybackDataSource@@@Z @ 0x18047F500 (-_GetMediaPlaybackDataSource@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUIMediaPlaybackDataSour.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x18047F81C (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_CreatePlayToSession(
        CPlayToCharmSession *this,
        HWND a2,
        const unsigned __int16 *a3,
        struct IPlayToDeviceConnectionPriv *a4)
{
  signed int SessionManager; // ebx
  CPlayToCharmSession *v9; // rcx
  DWORD dwProcessId; // [rsp+50h] [rbp-20h] BYREF
  struct IMediaPlaybackDataSource *v12; // [rsp+58h] [rbp-18h] BYREF
  struct INowPlayingSessionManager *v13[2]; // [rsp+60h] [rbp-10h] BYREF

  v13[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
  SessionManager = CPlayToCharmSession::_GetSessionManager(this, v13);
  if ( SessionManager >= 0 )
  {
    if ( GetWindowThreadProcessId(a2, &dwProcessId)
      || (SessionManager = ResultFromKnownLastError(), SessionManager >= 0) )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      SessionManager = CPlayToCharmSession::_GetMediaPlaybackDataSource(v9, a2, &v12);
      if ( SessionManager >= 0 )
        SessionManager = (*(__int64 (__fastcall **)(struct INowPlayingSessionManager *, __int64, _QWORD, _QWORD, _QWORD, const char *, const unsigned __int16 *, struct IMediaPlaybackDataSource *, struct IPlayToDeviceConnectionPriv *))(*(_QWORD *)v13[0] + 40LL))(
                           v13[0],
                           1LL,
                           *((_QWORD *)this + 14),
                           dwProcessId,
                           *((_QWORD *)this + 17),
                           L"Local",
                           a3,
                           v12,
                           a4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
  return (unsigned int)SessionManager;
}
