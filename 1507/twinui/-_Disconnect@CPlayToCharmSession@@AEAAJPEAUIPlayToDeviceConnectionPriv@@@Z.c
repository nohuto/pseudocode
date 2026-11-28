/*
 * XREFs of ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18047ED88
 * Callers:
 *     ?Connect@CPlayToCharmSession@@UEAAJPEBG@Z @ 0x18047B7B0 (-Connect@CPlayToCharmSession@@UEAAJPEBG@Z.c)
 *     ?Disconnect@CPlayToCharmSession@@UEAAJXZ @ 0x18047B930 (-Disconnect@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x18047EAB0 (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180061884 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180061934 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_Sd @ 0x1801FDA54 (WPP_SF_Sd_ea_1801FDA54.c)
 *     ?_GetSessionInfoFromHWND@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUINowPlayingSessionInfo@@@Z @ 0x18047F788 (-_GetSessionInfoFromHWND@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUINowPlayingSessionInfo@@@Z.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x18047F81C (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 *     ?_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18047FD28 (-_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18047FEEC (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_Disconnect(HWND *this, struct IPlayToDeviceConnectionPriv *a2)
{
  int SessionManager; // ebx
  struct INowPlayingSessionManager *v5; // rdi
  __int64 v6; // rdi
  __int64 v8; // [rsp+20h] [rbp-50h]
  struct INowPlayingSessionInfo *v9; // [rsp+30h] [rbp-40h] BYREF
  struct INowPlayingSessionManager *v10; // [rsp+38h] [rbp-38h] BYREF
  const wchar_t *v11; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-28h]
  __int64 v13; // [rsp+50h] [rbp-20h]
  _QWORD Parameter[3]; // [rsp+58h] [rbp-18h] BYREF
  int v15; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v16; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v17; // [rsp+B8h] [rbp+48h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  SessionManager = (*(__int64 (__fastcall **)(struct IPlayToDeviceConnectionPriv *, const wchar_t **))(*(_QWORD *)a2 + 24LL))(
                     a2,
                     &v11);
  if ( SessionManager >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    SessionManager = CPlayToCharmSession::_GetSessionManager((CPlayToCharmSession *)this, &v10);
    if ( SessionManager >= 0 )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      SessionManager = CPlayToCharmSession::_GetSessionInfoFromHWND((CPlayToCharmSession *)this, this[14], &v9);
      if ( SessionManager >= 0 )
      {
        v16 = 0LL;
        v5 = v10;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        if ( (*(int (__fastcall **)(struct INowPlayingSessionManager *, struct INowPlayingSessionInfo *, __int64 *))(*(_QWORD *)v5 + 64LL))(
               v5,
               v9,
               &v16) >= 0
          && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 24LL))(v16, &v15) >= 0
          && v15 == 1 )
        {
          v17 = 0LL;
          v6 = v16;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          SessionManager = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 80LL))(v6, &v17);
          if ( SessionManager >= 0 )
          {
            CRPCTimeout::CRPCTimeout(Parameter, 0x3E8u);
            SessionManager = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 64LL))(v17);
            CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        }
        else
        {
          SessionManager = (*(__int64 (__fastcall **)(struct IPlayToDeviceConnectionPriv *))(*(_QWORD *)a2 + 64LL))(a2);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    if ( SessionManager >= 0 )
    {
      CPlayToCharmSession::_UnregisterConnectionEvents((CPlayToCharmSession *)this, a2);
      CPlayToCharmSession::_UpdateState(this, v11, this[17], 3LL, 0);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    LODWORD(v8) = SessionManager;
    WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x10u, &WPP_d829a02737d9344c3792d58e4033a735_Traceguids, v11, v8);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return (unsigned int)SessionManager;
}
