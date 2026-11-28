/*
 * XREFs of ?_StopListening@CDUISizerElement@@AEAAXXZ @ 0x18016B588
 * Callers:
 *     ?OnDestroy@CDUISizerElement@@UEAAXXZ @ 0x18016B4E0 (-OnDestroy@CDUISizerElement@@UEAAXXZ.c)
 *     ?OnNavigateAway@CDUISizerElement@@UEAAJXZ @ 0x18016B510 (-OnNavigateAway@CDUISizerElement@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CDUISizerElement::_StopListening(DirectUI::Element **this)
{
  struct DirectUI::IElementListener *v2; // rdi
  DirectUI::Element *v3; // rcx

  if ( *((_DWORD *)this + 72) )
  {
    v2 = (struct DirectUI::IElementListener *)((unsigned __int64)(this + 29) & -(__int64)(this != 0LL));
    DirectUI::Element::RemoveListener(this[39], v2);
    v3 = this[40];
    if ( v3 )
      DirectUI::Element::RemoveListener(v3, v2);
    *((_DWORD *)this + 72) = 0;
  }
}
