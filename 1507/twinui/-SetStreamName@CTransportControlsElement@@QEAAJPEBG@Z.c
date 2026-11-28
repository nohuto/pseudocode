/*
 * XREFs of ?SetStreamName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x180509718
 * Callers:
 *     ?_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ @ 0x1805106D4 (-_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindStreamNameAndArtist_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z @ 0x180510AD8 (-_BindStreamNameAndArtist_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z.c)
 *     ?_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z @ 0x180512168 (-_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?_SetFormattedAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@KPEBG@Z @ 0x180509E30 (-_SetFormattedAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@KPEBG@Z.c)
 */

int __fastcall CTransportControlsElement::SetStreamName(CTransportControlsElement *this, const unsigned __int16 *a2)
{
  DirectUI::Element *v3; // rcx
  const unsigned __int16 *v4; // rbx
  int result; // eax
  CTransportControlsElement *v6; // rcx

  v3 = (DirectUI::Element *)*((_QWORD *)this + 3);
  v4 = a2;
  result = -2147019873;
  if ( v3 )
  {
    if ( !a2 || !*a2 )
      a2 = L" ";
    result = DirectUI::Element::SetContentString(v3, a2);
    if ( result >= 0 )
      return CTransportControlsElement::_SetFormattedAccName(v6, *((struct DirectUI::Element **)this + 3), 0x226Eu, v4);
  }
  return result;
}
