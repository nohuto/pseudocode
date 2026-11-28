/*
 * XREFs of ?_SubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINowPlayingSession@@@Z @ 0x1801FD2E0
 * Callers:
 *     ?OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1801FB610 (-OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PE.c)
 *     ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1801FB9B0 (-PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_qd @ 0x1801FDC90 (WPP_SF_qd.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::_SubscribeToMediaTransportControlNotifications(
        CBackStackMusicPlayActivationInfo *this,
        struct INowPlayingSession *a2)
{
  HRESULT AgileReference; // edi
  IUnknown *v5; // rsi
  IAgileReference **v6; // r14
  __int64 v7; // rdi
  IAgileReference *v8; // rsi
  char *v9; // r15
  IUnknown *pUnk; // [rsp+68h] [rbp+10h] BYREF
  IAgileReference *ppAgileReference; // [rsp+70h] [rbp+18h] BYREF

  pUnk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  AgileReference = (*(__int64 (__fastcall **)(struct INowPlayingSession *, IUnknown **))(*(_QWORD *)a2 + 88LL))(
                     a2,
                     &pUnk);
  if ( AgileReference >= 0 )
  {
    v5 = pUnk;
    v6 = (IAgileReference **)((char *)this + 184);
    v7 = *((_QWORD *)this + 23);
    if ( v7 )
    {
      *v6 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    AgileReference = 0;
    if ( v5 )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
                         v5,
                         &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v8 = ppAgileReference;
      }
      else
      {
        v8 = *v6;
        *v6 = ppAgileReference;
      }
      if ( v8 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
      }
    }
    if ( AgileReference >= 0 )
    {
      if ( this )
        v9 = (char *)this + 96;
      else
        v9 = 0LL;
      AgileReference = ((__int64 (__fastcall *)(IUnknown *, char *, char *))pUnk->__vftable[2].AddRef)(
                         pUnk,
                         v9,
                         (char *)this + 192);
      if ( AgileReference < 0 )
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
      {
        WPP_SF_qd(
          *((_QWORD *)WPP_GLOBAL_Control + 22),
          26LL,
          &WPP_9d6c808795470dba4a115aec5086a52b_Traceguids,
          this,
          AgileReference);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  return (unsigned int)AgileReference;
}
