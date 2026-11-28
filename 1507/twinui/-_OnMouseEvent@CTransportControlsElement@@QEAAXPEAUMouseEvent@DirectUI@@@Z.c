/*
 * XREFs of ?_OnMouseEvent@CTransportControlsElement@@QEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x180509C74
 * Callers:
 *     ?OnInput@CDUIHost@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180505920 (-OnInput@CDUIHost@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x180506F7C (-StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180509F9C (-_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?DUI_IsDragDelta@@YAHPEAUMouseDragEvent@DirectUI@@@Z @ 0x180546FEC (-DUI_IsDragDelta@@YAHPEAUMouseDragEvent@DirectUI@@@Z.c)
 */

void __fastcall CTransportControlsElement::_OnMouseEvent(
        CTransportControlsElement *this,
        struct DirectUI::MouseEvent *a2)
{
  if ( *((_BYTE *)a2 + 40) == 1 )
  {
    if ( *((_DWORD *)a2 + 5) == 1 )
    {
      *(_WORD *)((char *)this + 79) = 1;
    }
    else if ( *((_DWORD *)a2 + 5) == 2 )
    {
      *((_BYTE *)this + 79) = 0;
      CHardwareButtonFlyout::StartDismissTimer(*((CHardwareButtonFlyout **)this + 12));
      if ( !*((_BYTE *)this + 80) )
        CTransportControlsElement::_SwitchAppIfTargetHit(this, a2);
    }
    else if ( *((_DWORD *)a2 + 5) == 3 && (unsigned int)DUI_IsDragDelta(a2) )
    {
      *((_BYTE *)this + 80) = 1;
    }
  }
}
