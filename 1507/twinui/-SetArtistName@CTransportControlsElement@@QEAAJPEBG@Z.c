/*
 * XREFs of ?SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x1805094D8
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18050DED0 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z @ 0x18051059C (-_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z.c)
 *     ?_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ @ 0x1805106D4 (-_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindStreamNameAndArtist_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z @ 0x180510AD8 (-_BindStreamNameAndArtist_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z.c)
 *     ?_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z @ 0x180512168 (-_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?_SetFormattedAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@KPEBG@Z @ 0x180509E30 (-_SetFormattedAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@KPEBG@Z.c)
 */

int __fastcall CTransportControlsElement::SetArtistName(DirectUI::Element **this, const unsigned __int16 *a2)
{
  const unsigned __int16 *v2; // rbx
  int result; // eax
  CTransportControlsElement *v5; // rcx

  v2 = a2;
  result = -2147019873;
  if ( this[3] )
  {
    if ( !a2 || !*a2 )
      a2 = L" ";
    result = DirectUI::Element::SetContentString(this[2], a2);
    if ( result >= 0 )
      return CTransportControlsElement::_SetFormattedAccName(v5, this[2], 0x226Fu, v2);
  }
  return result;
}
