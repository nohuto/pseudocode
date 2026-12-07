/*
 * XREFs of ?OnEvent@SyncProviderRecycleBinsContainer@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SyncProviderRecycleBinsContainer::OnEvent(
        SyncProviderRecycleBinsContainer *this,
        struct DirectUI::Event *a2)
{
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
  }
}
