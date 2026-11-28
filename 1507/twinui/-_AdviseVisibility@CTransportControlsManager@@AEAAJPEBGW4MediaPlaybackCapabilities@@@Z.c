/*
 * XREFs of ?_AdviseVisibility@CTransportControlsManager@@AEAAJPEBGW4MediaPlaybackCapabilities@@@Z @ 0x18050FF4C
 * Callers:
 *     ?_BindAppDetails@CTransportControlsManager@@AEAAJXZ @ 0x180510480 (-_BindAppDetails@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x180510EC8 (-_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_BindSubscriptions_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z @ 0x180511004 (-_BindSubscriptions_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z.c)
 * Callees:
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x180509780 (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_AdviseVisibility(__int64 a1, _WORD *a2)
{
  char v2; // al

  v2 = 0;
  if ( a2 )
    v2 = *a2 != 0;
  CTransportControlsElement::SetVisible(*(CTransportControlsElement **)(a1 + 16), v2);
  return 0LL;
}
