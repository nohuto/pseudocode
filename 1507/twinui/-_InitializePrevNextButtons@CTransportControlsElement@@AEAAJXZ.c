/*
 * XREFs of ?_InitializePrevNextButtons@CTransportControlsElement@@AEAAJXZ @ 0x18050989C
 * Callers:
 *     ?Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N1@Z @ 0x180508A74 (-Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N1@Z.c)
 * Callees:
 *     ?_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z @ 0x180509B54 (-_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z.c)
 *     ?_SetRawAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@K@Z @ 0x180509F00 (-_SetRawAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@K@Z.c)
 */

int __fastcall CTransportControlsElement::_InitializePrevNextButtons(CTransportControlsElement *this)
{
  __int64 v1; // rdx
  int result; // eax
  CTransportControlsElement *v4; // rcx
  CTransportControlsElement *v5; // rcx

  v1 = *((_QWORD *)this + 7);
  result = -2147019873;
  if ( v1 )
  {
    if ( *((_QWORD *)this + 5) )
    {
      result = CTransportControlsElement::_LoadButtonGlyph(this, v1, 4LL);
      if ( result >= 0 )
      {
        result = CTransportControlsElement::_LoadButtonGlyph(this, *((_QWORD *)this + 5), 4LL);
        if ( result >= 0 )
        {
          result = CTransportControlsElement::_SetRawAccName(
                     v4,
                     *((struct DirectUI::Element **)this + 7),
                     (*((_BYTE *)this + 78) != 0) + 8812);
          if ( result >= 0 )
            return CTransportControlsElement::_SetRawAccName(
                     v5,
                     *((struct DirectUI::Element **)this + 5),
                     8813 - (*((_BYTE *)this + 78) != 0));
        }
      }
    }
  }
  return result;
}
