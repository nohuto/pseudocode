/*
 * XREFs of ?_OnDestroy@COperationStatusService@@AEAAXXZ @ 0x18033E41C
 * Callers:
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x18033E5B8 (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::_OnDestroy(DirectUI::Element **this, __int64 a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax

  if ( this[29] )
  {
    v3 = StrToID(L"VerticalScrollBar", a2);
    Descendent = DirectUI::Element::FindDescendent(this[29], v3);
    if ( Descendent )
      DirectUI::Element::RemoveListener(Descendent, (struct DirectUI::IElementListener *)(this + 10));
    DirectUI::Element::RemoveListener(this[29], (struct DirectUI::IElementListener *)(this + 10));
  }
}
