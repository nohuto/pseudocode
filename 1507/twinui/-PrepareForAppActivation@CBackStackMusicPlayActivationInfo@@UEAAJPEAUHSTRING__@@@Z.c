/*
 * XREFs of ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1801FB9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801FC7EC (-_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 *     ?_IsAppInteractive@CBackStackMusicPlayActivationInfo@@AEAA_NPEBG@Z @ 0x1801FCE14 (-_IsAppInteractive@CBackStackMusicPlayActivationInfo@@AEAA_NPEBG@Z.c)
 *     ?_PauseActiveLocalSessionsAndGetAppPlayingSession@CBackStackMusicPlayActivationInfo@@AEAAXPEA_NPEAPEAUINowPlayingSession@@@Z @ 0x1801FCF18 (-_PauseActiveLocalSessionsAndGetAppPlayingSession@CBackStackMusicPlayActivationInfo@@AEAAXPEA_NP.c)
 *     ?_ShowMediaTransportControlUI@CBackStackMusicPlayActivationInfo@@AEAAJ_N@Z @ 0x1801FD09C (-_ShowMediaTransportControlUI@CBackStackMusicPlayActivationInfo@@AEAAJ_N@Z.c)
 *     ?_StartTimer@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1801FD228 (-_StartTimer@CBackStackMusicPlayActivationInfo@@AEAAJXZ.c)
 *     ?_SubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINowPlayingSession@@@Z @ 0x1801FD2E0 (-_SubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINow.c)
 *     ?_SubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1801FD540 (-_SubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ.c)
 *     WPP_SF_qS @ 0x1801FDBEC (WPP_SF_qS.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::PrepareForAppActivation(
        CBackStackMusicPlayActivationInfo *this,
        HSTRING a2)
{
  PCWSTR StringRawBuffer; // rax
  const wchar_t **v4; // r14
  int started; // ebx
  const wchar_t *v6; // r12
  const wchar_t *v7; // rax
  CBackStackMusicPlayActivationInfo *v8; // rcx
  int v9; // eax
  bool v10; // dl
  CBackStackMusicPlayActivationInfo *v11; // rcx
  __int64 v12; // rcx
  void *v14; // [rsp+60h] [rbp+8h] BYREF
  struct INowPlayingSession *v15; // [rsp+70h] [rbp+18h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v4 = (const wchar_t **)((char *)this + 40);
  started = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 40,
              (__int64)StringRawBuffer,
              0xFFFFFFFFFFFFFFFFuLL);
  if ( started >= 0 )
  {
    v6 = (const wchar_t *)&pszStr1;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
    {
      v7 = (const wchar_t *)&pszStr1;
      if ( *v4 )
        v7 = *v4;
      WPP_SF_qS(*((_QWORD *)WPP_GLOBAL_Control + 22), (__int64)v7);
    }
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    CBackStackMusicPlayActivationInfo::_PauseActiveLocalSessionsAndGetAppPlayingSession(
      (CBackStackMusicPlayActivationInfo *)((char *)this - 88),
      (bool *)&v14,
      &v15);
    started = CBackStackMusicPlayActivationInfo::_StartTimer((CBackStackMusicPlayActivationInfo *)((char *)this - 88));
    if ( started >= 0 )
    {
      v8 = (CBackStackMusicPlayActivationInfo *)((char *)this - 88);
      v9 = v15
         ? CBackStackMusicPlayActivationInfo::_SubscribeToMediaTransportControlNotifications(v8, v15)
         : CBackStackMusicPlayActivationInfo::_SubscribeToSessionManagerNotifications(v8);
      started = v9;
      if ( v9 < 0 )
        goto LABEL_27;
      started = CBackStackMusicPlayActivationInfo::_ShowMediaTransportControlUI(
                  (CBackStackMusicPlayActivationInfo *)((char *)this - 88),
                  v10);
      if ( started < 0 )
        goto LABEL_27;
      if ( !CBackStackMusicPlayActivationInfo::_IsAppInteractive(v11, *v4) )
      {
        v14 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        started = AgileGitPtr::CopyLocal(
                    (CBackStackMusicPlayActivationInfo *)((char *)this + 64),
                    &GUID_a64a6c35_3367_439e_a713_93f78e365b7b,
                    &v14);
        if ( started >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            Template_z(v12, &BackStackMusicPlay_Mark_Interactive, *v4);
          started = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int64))(*(_QWORD *)v14 + 24LL))(
                      v14,
                      *v4,
                      13LL);
          if ( started >= 0 )
          {
            *((_DWORD *)this + 18) = 1;
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
            {
              if ( *v4 )
                v6 = *v4;
              WPP_SF_qS(*((_QWORD *)WPP_GLOBAL_Control + 22), (__int64)v6);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      }
      if ( started < 0 )
LABEL_27:
        CBackStackMusicPlayActivationInfo::_CleanUpFlow((CBackStackMusicPlayActivationInfo *)((char *)this - 88));
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  return (unsigned int)started;
}
