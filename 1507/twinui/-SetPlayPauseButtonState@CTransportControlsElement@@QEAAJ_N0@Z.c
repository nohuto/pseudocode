/*
 * XREFs of ?SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z @ 0x18050968C
 * Callers:
 *     ?LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z @ 0x180508B34 (-LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z.c)
 *     ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x18050E36C (-OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?_BindStreamState@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x180510CCC (-_BindStreamState@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_BindStreamState_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z @ 0x180510DC4 (-_BindStreamState_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z.c)
 * Callees:
 *     ?_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z @ 0x180509B54 (-_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z.c)
 *     ?_SetRawAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@K@Z @ 0x180509F00 (-_SetRawAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@K@Z.c)
 */

int __fastcall CTransportControlsElement::SetPlayPauseButtonState(CTransportControlsElement *this, char a2, bool a3)
{
  DirectUI::Element *v5; // rcx
  int result; // eax
  CTransportControlsElement *v8; // rcx

  v5 = (DirectUI::Element *)*((_QWORD *)this + 6);
  result = -2147019873;
  if ( v5 )
  {
    *((_DWORD *)this + 18) = 2 - (a2 != 0);
    result = DirectUI::Element::SetEnabled(v5, a3);
    if ( result >= 0 )
    {
      result = CTransportControlsElement::_LoadButtonGlyph(this, *((_QWORD *)this + 6), (unsigned int)a3 + 3);
      if ( result >= 0 )
        return CTransportControlsElement::_SetRawAccName(v8, *((struct DirectUI::Element **)this + 6), 8811 - (a2 != 0));
    }
  }
  return result;
}
