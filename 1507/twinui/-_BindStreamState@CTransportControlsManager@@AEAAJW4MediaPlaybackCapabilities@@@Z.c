/*
 * XREFs of ?_BindStreamState@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x180510CCC
 * Callers:
 *     ?_BindStreamState@CTransportControlsManager@@AEAAJXZ @ 0x180510D48 (-_BindStreamState@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z @ 0x18050968C (-SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_BindStreamState(__int64 a1, char a2)
{
  bool v2; // r8
  int v3; // ebx

  v2 = !*(_BYTE *)(a1 + 192) && (a2 & 3) != 0;
  v3 = CTransportControlsElement::SetPlayPauseButtonState(*(CTransportControlsElement **)(a1 + 16), (a2 & 1) != 0, v2);
  if ( v3 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, (__int64)&WPP_823e46da9713810f9a796acc73656cb7_Traceguids, v3);
  }
  return (unsigned int)v3;
}
