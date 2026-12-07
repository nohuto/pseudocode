/*
 * XREFs of ?AbandonActiveAnimations@CDesktopManager@@AEAAXXZ
 * Callers:
 *     ?DwmEventThreadProc@CDesktopManager@@CAKPEAX@Z
 * Callees:
 *     ?JumpToFinalValue@CTimelineBase@@AEAAXXZ
 */

void __fastcall CDesktopManager::AbandonActiveAnimations(CDesktopManager *this)
{
  _SINGLE_LIST_ENTRY *i; // rbx

  for ( i = CDesktopManager::s_listTimeline.Next; i; i = i->Next )
  {
    if ( !LOBYTE(i[7].Next) )
    {
      CTimelineBase::JumpToFinalValue((CTimelineBase *)&i[-2]);
    }
  }
}
