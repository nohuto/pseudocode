/*
 * XREFs of ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x180511A3C
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18050DED0 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x18050E824 (-RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18007367C (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180073738 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?Instance@MTCUITelemetry@@KAPEAV1@XZ @ 0x180505238 (-Instance@MTCUITelemetry@@KAPEAV1@XZ.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x180509780 (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ?StartActivity@RefeshMTCUI@MTCUITelemetry@@QEAAXXZ @ 0x18050EC64 (-StartActivity@RefeshMTCUI@MTCUITelemetry@@QEAAXXZ.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x180511900 (-_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z.c)
 *     ?SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QEAAJPEAUIMediaPlaybackDataSource@@@Z @ 0x180512A6C (-SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QEAAJPEAUIMediaPlaybackDataSourc.c)
 */

__int64 __fastcall CTransportControlsManager::_RefreshAll(CTransportControlsManager *this)
{
  int InitialState; // esi
  struct MTCUITelemetry *v3; // rax
  struct IMediaPlaybackDataSource **v4; // r14
  __int64 v5; // r15
  __int64 v6; // rsi
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // r15
  volatile signed __int32 *v11[40]; // [rsp+20h] [rbp-178h] BYREF

  InitialState = 0;
  v3 = MTCUITelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (__int64)v11,
    *((_QWORD *)v3 + 1),
    (__int64)"RefeshMTCUI");
  v11[0] = (volatile signed __int32 *)&MTCUITelemetry::RefeshMTCUI::`vftable';
  MTCUITelemetry::RefeshMTCUI::StartActivity((MTCUITelemetry::RefeshMTCUI *)v11);
  v4 = (struct IMediaPlaybackDataSource **)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    CSessionManagerEventHandler::SetCurrentMediaPlaybackDataSource(*((CSessionManagerEventHandler **)this + 7), 0LL);
    (*(void (__fastcall **)(struct IMediaPlaybackDataSource *, _QWORD))(*(_QWORD *)*v4 + 64LL))(
      *v4,
      *((_QWORD *)this + 20));
    *((_QWORD *)this + 20) = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  v5 = *((_QWORD *)this + 23);
  if ( v5 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
    InitialState = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v5 + 24LL))(
                     v5,
                     &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
                     &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
                     (char *)this + 48);
    *((_BYTE *)this + 192) = InitialState >= 0;
  }
  if ( *((_BYTE *)this + 192) )
  {
LABEL_25:
    if ( InitialState >= 0 )
    {
      InitialState = CTransportControlsManager::_QueryInitialState(this, 1);
      goto LABEL_12;
    }
    goto LABEL_11;
  }
  v6 = *((_QWORD *)this + 4);
  if ( !v6 )
  {
    InitialState = -2147467261;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
        (__int64)&WPP_823e46da9713810f9a796acc73656cb7_Traceguids,
        -2147467261);
    }
    goto LABEL_11;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  InitialState = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 32LL))(v6, (char *)this + 40);
  if ( InitialState >= 0 )
  {
    v8 = *((_QWORD *)this + 5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
    InitialState = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v8 + 88LL))(v8, (char *)this + 48);
    if ( InitialState >= 0 )
    {
      InitialState = CSessionManagerEventHandler::SetCurrentMediaPlaybackDataSource(
                       *((CSessionManagerEventHandler **)this + 7),
                       *v4);
      if ( InitialState >= 0 )
      {
        v9 = *((_QWORD *)this + 7);
        if ( v9 )
          v10 = v9 + 8;
        else
          v10 = 0LL;
        InitialState = (*(__int64 (__fastcall **)(struct IMediaPlaybackDataSource *, __int64, char *))(*(_QWORD *)*v4 + 56LL))(
                         *v4,
                         v10,
                         (char *)this + 160);
        goto LABEL_25;
      }
    }
  }
LABEL_11:
  CTransportControlsElement::SetVisible(*((CTransportControlsElement **)this + 2), 0);
LABEL_12:
  if ( InitialState < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x10u,
      (__int64)&WPP_823e46da9713810f9a796acc73656cb7_Traceguids,
      InitialState);
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v11, InitialState);
  v11[0] = (volatile signed __int32 *)&MTCUITelemetry::RefeshMTCUI::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(v11);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v11);
  return (unsigned int)InitialState;
}
