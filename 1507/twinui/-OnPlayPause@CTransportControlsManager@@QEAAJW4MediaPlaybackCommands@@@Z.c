/*
 * XREFs of ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x18050E36C
 * Callers:
 *     ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x180508FE8 (-OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ?HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z @ 0x18050DC6C (-HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?SetStopResult@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXJPEAJ@Z @ 0x180273B54 (-SetStopResult@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXJPEAJ@Z.c)
 *     ?Instance@MTCUITelemetry@@KAPEAV1@XZ @ 0x180505238 (-Instance@MTCUITelemetry@@KAPEAV1@XZ.c)
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z @ 0x18050968C (-SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x180509780 (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ??1MTCUISendMediaCommand@MTCUITelemetry@@QEAA@XZ @ 0x18050D8F4 (--1MTCUISendMediaCommand@MTCUITelemetry@@QEAA@XZ.c)
 *     ?StartActivity@MTCUISendMediaCommand@MTCUITelemetry@@QEAAXXZ @ 0x18050EADC (-StartActivity@MTCUISendMediaCommand@MTCUITelemetry@@QEAAXXZ.c)
 *     ?Stop@MTCUISendMediaCommand@MTCUITelemetry@@QEAAXPEBG0@Z @ 0x18050EFB0 (-Stop@MTCUISendMediaCommand@MTCUITelemetry@@QEAAXPEBG0@Z.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x1805114B0 (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x180511F74 (-_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::OnPlayPause(__int64 a1, unsigned int a2)
{
  struct MTCUITelemetry *v4; // rax
  int Capabilities; // ebx
  RTL_SRWLOCK *v6; // r8
  bool v7; // r14
  char v8; // bl
  const wchar_t *v9; // rdx
  _TP_TIMER *v10; // rcx
  __int64 v11; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v14[3]; // [rsp+28h] [rbp-D8h] BYREF
  volatile signed __int32 *v15[40]; // [rsp+40h] [rbp-C0h] BYREF

  SystemTimeAsFileTime.dwLowDateTime = 0;
  memset(v14, 0, sizeof(v14));
  v4 = MTCUITelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (__int64)v15,
    *((_QWORD *)v4 + 1),
    (__int64)"MTCUISendMediaCommand");
  v15[0] = (volatile signed __int32 *)&MTCUITelemetry::MTCUISendMediaCommand::`vftable';
  MTCUITelemetry::MTCUISendMediaCommand::StartActivity((MTCUITelemetry::MTCUISendMediaCommand *)v15);
  Capabilities = CTransportControlsManager::_GetCapabilities(
                   (CTransportControlsManager *)a1,
                   (enum MediaPlaybackCapabilities *)&SystemTimeAsFileTime);
  if ( Capabilities >= 0 )
  {
    v7 = (SystemTimeAsFileTime.dwLowDateTime & 3) != 0;
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        if ( (SystemTimeAsFileTime.dwLowDateTime & 2) == 0 )
          goto LABEL_28;
        v8 = 1;
      }
      else
      {
        if ( a2 != 10 )
          goto LABEL_28;
        if ( (SystemTimeAsFileTime.dwLowDateTime & 0x400) != 0 )
        {
          if ( (SystemTimeAsFileTime.dwLowDateTime & 2) != 0 )
          {
            v8 = 1;
            v9 = L"Pause";
LABEL_22:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v14,
              (__int64)v9,
              0xFFFFFFFFFFFFFFFFuLL);
            if ( !*(_QWORD *)(a1 + 24) )
              *(_QWORD *)(a1 + 24) = CreateThreadpoolTimer(
                                       CTransportControlsManager::s_ButtonStateRefreshCallback,
                                       (PVOID)a1,
                                       0LL);
            v10 = *(_TP_TIMER **)(a1 + 24);
            if ( v10 && !IsThreadpoolTimerSet(v10) )
            {
              GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
              v11 = *(_QWORD *)&SystemTimeAsFileTime + 10000000LL;
              SystemTimeAsFileTime.dwLowDateTime += 10000000;
              SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v11);
              CTransportControlsElement::SetPlayPauseButtonState(*(CTransportControlsElement **)(a1 + 16), v8, v7);
              SetThreadpoolTimer(*(PTP_TIMER *)(a1 + 24), &SystemTimeAsFileTime, 0, 0);
            }
            Capabilities = CTransportControlsManager::_SendAppCommand(a1, a2);
LABEL_28:
            if ( Capabilities >= 0 )
              goto LABEL_34;
            goto LABEL_29;
          }
          v8 = 0;
LABEL_21:
          v9 = L"Play";
          goto LABEL_22;
        }
        if ( (SystemTimeAsFileTime.dwLowDateTime & 1) != 0 )
        {
          a2 = 0;
LABEL_20:
          v8 = 0;
          goto LABEL_21;
        }
        if ( (SystemTimeAsFileTime.dwLowDateTime & 2) == 0 )
        {
          if ( (SystemTimeAsFileTime.dwLowDateTime & 4) == 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v14,
              (__int64)L"Error",
              0xFFFFFFFFFFFFFFFFuLL);
            goto LABEL_28;
          }
          a2 = 2;
          v8 = 1;
          v9 = L"Stop";
          goto LABEL_22;
        }
        a2 = 1;
        v8 = 1;
      }
      v9 = L"Pause";
      goto LABEL_22;
    }
    if ( (SystemTimeAsFileTime.dwLowDateTime & 1) == 0 )
      goto LABEL_28;
    goto LABEL_20;
  }
LABEL_29:
  CTransportControlsElement::SetVisible(*(CTransportControlsElement **)(a1 + 16), 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      (__int64)&WPP_823e46da9713810f9a796acc73656cb7_Traceguids,
      Capabilities);
  }
LABEL_34:
  wil::ActivityBase<1,70368744177664,5>::SetStopResult((__int64)v15, Capabilities, v6);
  MTCUITelemetry::MTCUISendMediaCommand::Stop(
    (MTCUITelemetry::MTCUISendMediaCommand *)v15,
    v14[0],
    *(const unsigned __int16 **)(a1 + 200));
  MTCUITelemetry::MTCUISendMediaCommand::~MTCUISendMediaCommand(v15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  return (unsigned int)Capabilities;
}
