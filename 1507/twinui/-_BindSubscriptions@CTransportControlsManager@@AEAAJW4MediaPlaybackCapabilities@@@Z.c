/*
 * XREFs of ?_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x180510EC8
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18050DED0 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x180511900 (-_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?SetEnabledNextButton@CTransportControlsElement@@QEAAJ_N@Z @ 0x1805095AC (-SetEnabledNextButton@CTransportControlsElement@@QEAAJ_N@Z.c)
 *     ?SetEnabledPreviousButton@CTransportControlsElement@@QEAAJ_N@Z @ 0x18050961C (-SetEnabledPreviousButton@CTransportControlsElement@@QEAAJ_N@Z.c)
 *     ?_AdviseVisibility@CTransportControlsManager@@AEAAJPEBGW4MediaPlaybackCapabilities@@@Z @ 0x18050FF4C (-_AdviseVisibility@CTransportControlsManager@@AEAAJPEBGW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z @ 0x18051139C (-_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_BindSubscriptions(CTransportControlsElement **a1, char a2)
{
  int Button; // ebx
  unsigned __int16 *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, (__int64)&WPP_823e46da9713810f9a796acc73656cb7_Traceguids, a2);
  }
  Button = CTransportControlsElement::SetEnabledNextButton(a1[2], (unsigned __int8)(a2 & 0x40) >> 6);
  if ( Button < 0 )
    goto LABEL_14;
  Button = CTransportControlsElement::SetEnabledPreviousButton(a1[2], a2 < 0);
  if ( Button < 0 )
    goto LABEL_14;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  v7 = -1LL;
  v8 = -1LL;
  Button = CTransportControlsManager::_GetAppUserModelId((CTransportControlsManager *)a1, &v6);
  if ( Button >= 0 && v6 && *v6 )
    Button = CTransportControlsManager::_AdviseVisibility((__int64)a1, v6);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  if ( Button < 0 )
  {
LABEL_14:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x22u,
        (__int64)&WPP_823e46da9713810f9a796acc73656cb7_Traceguids,
        (unsigned __int8)Button);
    }
  }
  return (unsigned int)Button;
}
