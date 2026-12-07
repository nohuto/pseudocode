/*
 * XREFs of _CSoftLandingExperienceManager::SubscribeToPublishedContentWnf_::_5_::_dynamic_atexit_destructor_for__softlandingContentPublished__
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 */

void __fastcall CSoftLandingExperienceManager::SubscribeToPublishedContentWnf_::_5_::_dynamic_atexit_destructor_for__softlandingContentPublished__()
{
  if ( qword_1804E1008 )
  {
    Concurrency::details::_RefCounter::_Destroy(qword_1804E1008);
  }
}
