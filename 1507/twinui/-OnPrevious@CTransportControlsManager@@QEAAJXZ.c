/*
 * XREFs of ?OnPrevious@CTransportControlsManager@@QEAAJXZ @ 0x18050E60C
 * Callers:
 *     ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x180508FE8 (-OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ?HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z @ 0x18050DC6C (-HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?SetStopResult@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXJPEAJ@Z @ 0x180273B54 (-SetStopResult@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXJPEAJ@Z.c)
 *     ?Instance@MTCUITelemetry@@KAPEAV1@XZ @ 0x180505238 (-Instance@MTCUITelemetry@@KAPEAV1@XZ.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x180509780 (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ??1MTCUISendMediaCommand@MTCUITelemetry@@QEAA@XZ @ 0x18050D8F4 (--1MTCUISendMediaCommand@MTCUITelemetry@@QEAA@XZ.c)
 *     ?StartActivity@MTCUISendMediaCommand@MTCUITelemetry@@QEAAXXZ @ 0x18050EADC (-StartActivity@MTCUISendMediaCommand@MTCUITelemetry@@QEAAXXZ.c)
 *     ?Stop@MTCUISendMediaCommand@MTCUITelemetry@@QEAAXPEBG0@Z @ 0x18050EFB0 (-Stop@MTCUISendMediaCommand@MTCUITelemetry@@QEAAXPEBG0@Z.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x1805114B0 (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x180511F74 (-_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::OnPrevious(CTransportControlsManager *this)
{
  struct MTCUITelemetry *v2; // rax
  int Capabilities; // ebx
  RTL_SRWLOCK *v4; // r8
  _DWORD v6[4]; // [rsp+20h] [rbp-168h] BYREF
  volatile signed __int32 *v7[40]; // [rsp+30h] [rbp-158h] BYREF

  v6[0] = 0;
  v2 = MTCUITelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (__int64)v7,
    *((_QWORD *)v2 + 1),
    (__int64)"MTCUISendMediaCommand");
  v7[0] = (volatile signed __int32 *)&MTCUITelemetry::MTCUISendMediaCommand::`vftable';
  MTCUITelemetry::MTCUISendMediaCommand::StartActivity((MTCUITelemetry::MTCUISendMediaCommand *)v7);
  Capabilities = CTransportControlsManager::_GetCapabilities(this, (enum MediaPlaybackCapabilities *)v6);
  if ( Capabilities < 0 )
    goto LABEL_5;
  if ( SLOBYTE(v6[0]) < 0 )
    Capabilities = CTransportControlsManager::_SendAppCommand(this, 7LL);
  if ( Capabilities < 0 )
  {
LABEL_5:
    CTransportControlsElement::SetVisible(*((CTransportControlsElement **)this + 2), 0);
    if ( Capabilities < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        (__int64)&WPP_823e46da9713810f9a796acc73656cb7_Traceguids,
        Capabilities);
    }
  }
  wil::ActivityBase<1,70368744177664,5>::SetStopResult((__int64)v7, Capabilities, v4);
  MTCUITelemetry::MTCUISendMediaCommand::Stop(
    (MTCUITelemetry::MTCUISendMediaCommand *)v7,
    L"Previous",
    *((const unsigned __int16 **)this + 25));
  MTCUITelemetry::MTCUISendMediaCommand::~MTCUISendMediaCommand(v7);
  return (unsigned int)Capabilities;
}
