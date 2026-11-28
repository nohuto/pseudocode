/*
 * XREFs of ?_CompleteFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801FC888
 * Callers:
 *     ?OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1801FB610 (-OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PE.c)
 *     ?OnMediaPlaybackDataChangedEvent@CBackStackMusicPlayActivationInfo@@UEAAJPEAUIMediaPlaybackDataSource@@W4MediaPlaybackDataChangedEvent@@@Z @ 0x1801FB850 (-OnMediaPlaybackDataChangedEvent@CBackStackMusicPlayActivationInfo@@UEAAJPEAUIMediaPlaybackDataS.c)
 *     ?_ReportTimeout@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801FD040 (-_ReportTimeout@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 * Callees:
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$QueueTask@V_lambda_c52068305c7e0d809eabacc35c5fa96b_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_c52068305c7e0d809eabacc35c5fa96b_@@@Z @ 0x1801F9970 (--$QueueTask@V_lambda_c52068305c7e0d809eabacc35c5fa96b_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?_IsAppInteractive@CBackStackMusicPlayActivationInfo@@AEAA_NPEBG@Z @ 0x1801FCE14 (-_IsAppInteractive@CBackStackMusicPlayActivationInfo@@AEAA_NPEBG@Z.c)
 *     WPP_SF_q @ 0x1801FDBB0 (WPP_SF_q.c)
 */

void __fastcall CBackStackMusicPlayActivationInfo::_CompleteFlow(CBackStackMusicPlayActivationInfo *this)
{
  __int64 v2; // rcx
  const wchar_t *v3; // r8
  PVOID v4; // rcx
  void *v5; // [rsp+40h] [rbp+8h] BYREF
  CBackStackMusicPlayActivationInfo *v6; // [rsp+48h] [rbp+10h] BYREF

  if ( _InterlockedExchange((volatile __int32 *)this + 40, 0)
    && !CBackStackMusicPlayActivationInfo::_IsAppInteractive(this, *((const unsigned __int16 **)this + 16)) )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
    if ( (int)AgileGitPtr::CopyLocal(
                (CBackStackMusicPlayActivationInfo *)((char *)this + 152),
                &GUID_a64a6c35_3367_439e_a713_93f78e365b7b,
                &v5) >= 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      {
        v3 = (const wchar_t *)&pszStr1;
        if ( *((_QWORD *)this + 16) )
          v3 = (const wchar_t *)*((_QWORD *)this + 16);
        Template_z(v2, &BackStackMusicPlay_Mark_NonInteractive, v3);
      }
      (*(void (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)v5 + 24LL))(v5, *((_QWORD *)this + 16), 14LL);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 35LL, &WPP_9d6c808795470dba4a115aec5086a52b_Traceguids, this);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  }
  if ( _InterlockedExchange((volatile __int32 *)this + 41, *((_DWORD *)this + 41)) )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 36LL, &WPP_9d6c808795470dba4a115aec5086a52b_Traceguids, this);
    }
    v6 = this;
    Windows::Internal::ComTaskPool::QueueTask<_lambda_c52068305c7e0d809eabacc35c5fa96b_>((__int64)v4, &v6);
  }
}
