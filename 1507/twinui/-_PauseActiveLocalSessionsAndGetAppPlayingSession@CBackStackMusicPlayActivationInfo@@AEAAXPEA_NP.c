/*
 * XREFs of ?_PauseActiveLocalSessionsAndGetAppPlayingSession@CBackStackMusicPlayActivationInfo@@AEAAXPEA_NPEAPEAUINowPlayingSession@@@Z @ 0x1801FCF18
 * Callers:
 *     ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1801FB9B0 (-PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$_IterateOverNowPlayingSessions@V_lambda_7d6d79e91ede46ae743229ff4c433a5d_@@@@YAJPEAUINowPlayingSessionManager@@$$QEAV_lambda_7d6d79e91ede46ae743229ff4c433a5d_@@@Z @ 0x1801F9A00 (--$_IterateOverNowPlayingSessions@V_lambda_7d6d79e91ede46ae743229ff4c433a5d_@@@@YAJPEAUINowPlayi.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801FAF14 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801FAF14.c)
 *     ?_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1801FCD84 (-_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 */

void __fastcall CBackStackMusicPlayActivationInfo::_PauseActiveLocalSessionsAndGetAppPlayingSession(
        const WCHAR **this,
        bool *a2,
        struct INowPlayingSession **a3)
{
  struct INowPlayingSessionManager *v6; // rdi
  __int64 v7; // rdi
  int v8; // ebx
  bool v9; // cl
  const WCHAR **v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]
  struct INowPlayingSessionManager *v13; // [rsp+78h] [rbp+38h] BYREF
  __int64 v14; // [rsp+80h] [rbp+40h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  *a2 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  if ( (int)_GetNowPlayingSessionManager(&v13) >= 0 )
  {
    v14 = 0LL;
    v6 = v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    if ( (*(int (__fastcall **)(struct INowPlayingSessionManager *, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, &v14) >= 0 )
    {
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      v7 = v14;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      v11 = -1LL;
      v12 = -1LL;
      v8 = (*(__int64 (__fastcall **)(__int64, const WCHAR ***))(*(_QWORD *)v7 + 32LL))(v7, &v10);
      v9 = v8 >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             this + 16,
             (const WCHAR **)&v10) == 2;
      *a2 = v9;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      if ( v8 >= 0 )
      {
        v10 = this;
        v11 = (__int64)a3;
        _IterateOverNowPlayingSessions<_lambda_7d6d79e91ede46ae743229ff4c433a5d_>(v13, (__int64)&v10);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
}
