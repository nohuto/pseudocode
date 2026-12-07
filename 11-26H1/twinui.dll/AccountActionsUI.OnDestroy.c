/*
 * XREFs of ?OnDestroy@AccountActionsUI@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AccountActionsUI::OnDestroy(AccountActionsUI *this)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx

  v2 = *((_QWORD *)this + 37);
  v3 = (unsigned __int64)this + 200;
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(v2, v3 & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  }
  v4 = *((_QWORD *)this + 39);
  if ( v4 )
  {
    DirectUI::Element::RemoveListener(v4, v3 & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  }
  v5 = *((_QWORD *)this + 40);
  if ( v5 )
  {
    DirectUI::Element::RemoveListener(v5, v3 & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  }
  v6 = *((_QWORD *)this + 38);
  if ( v6 )
  {
    DirectUI::Element::RemoveListener(v6, v3 & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  }
  v7 = *((_QWORD *)this + 41);
  if ( v7 )
  {
    DirectUI::Element::RemoveListener(v7, v3 & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  }
  DirectUI::Element::OnDestroy((__int64)this);
}
