/*
 * XREFs of _CSoftLandingExperienceManager::SubscribeToNewNotificationWnf_::_2_::_dynamic_atexit_destructor_for__newWindowsTipNotificationPublished__ @ 0x1803CAF50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x1800739C0 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 */

void __fastcall CSoftLandingExperienceManager::SubscribeToNewNotificationWnf_::_2_::_dynamic_atexit_destructor_for__newWindowsTipNotificationPublished__()
{
  if ( qword_1804E0FE8 )
    Concurrency::details::_RefCounter::_Destroy(qword_1804E0FE8);
}
