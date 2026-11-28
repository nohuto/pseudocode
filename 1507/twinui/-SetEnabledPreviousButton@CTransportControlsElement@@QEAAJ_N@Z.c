/*
 * XREFs of ?SetEnabledPreviousButton@CTransportControlsElement@@QEAAJ_N@Z @ 0x18050961C
 * Callers:
 *     ?LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z @ 0x180508B34 (-LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x180510EC8 (-_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_BindSubscriptions_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z @ 0x180511004 (-_BindSubscriptions_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z.c)
 * Callees:
 *     ?_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z @ 0x180509B54 (-_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z.c)
 */

int __fastcall CTransportControlsElement::SetEnabledPreviousButton(CTransportControlsElement *this, bool a2)
{
  int result; // eax
  DirectUI::Element *v5; // rbx

  result = -2147019873;
  if ( *((_BYTE *)this + 78) )
    v5 = (DirectUI::Element *)*((_QWORD *)this + 7);
  else
    v5 = (DirectUI::Element *)*((_QWORD *)this + 5);
  if ( v5 )
  {
    result = DirectUI::Element::SetEnabled(v5, a2);
    if ( result >= 0 )
      return CTransportControlsElement::_LoadButtonGlyph(this, v5, (unsigned int)a2 + 3);
  }
  return result;
}
