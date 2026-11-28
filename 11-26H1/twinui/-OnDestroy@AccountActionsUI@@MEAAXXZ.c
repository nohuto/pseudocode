/*
 * XREFs of ?OnDestroy@AccountActionsUI@@MEAAXXZ @ 0x1802EB920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AccountActionsUI::OnDestroy(AccountActionsUI *this)
{
  DirectUI::Element *v2; // rcx
  unsigned __int64 v3; // rdi
  DirectUI::Element *v4; // rcx
  DirectUI::Element *v5; // rcx
  DirectUI::Element *v6; // rcx
  DirectUI::Element *v7; // rcx

  v2 = (DirectUI::Element *)*((_QWORD *)this + 37);
  v3 = (unsigned __int64)this + 200;
  if ( v2 )
    DirectUI::Element::RemoveListener(
      v2,
      (struct DirectUI::IElementListener *)(v3 & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v4 = (DirectUI::Element *)*((_QWORD *)this + 39);
  if ( v4 )
    DirectUI::Element::RemoveListener(
      v4,
      (struct DirectUI::IElementListener *)(v3 & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v5 = (DirectUI::Element *)*((_QWORD *)this + 40);
  if ( v5 )
    DirectUI::Element::RemoveListener(
      v5,
      (struct DirectUI::IElementListener *)(v3 & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v6 = (DirectUI::Element *)*((_QWORD *)this + 38);
  if ( v6 )
    DirectUI::Element::RemoveListener(
      v6,
      (struct DirectUI::IElementListener *)(v3 & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v7 = (DirectUI::Element *)*((_QWORD *)this + 41);
  if ( v7 )
    DirectUI::Element::RemoveListener(
      v7,
      (struct DirectUI::IElementListener *)(v3 & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  DirectUI::Element::OnDestroy(this);
}
