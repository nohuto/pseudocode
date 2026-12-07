/*
 * XREFs of _dynamic_atexit_destructor_for__c_remoteSystemProviderUriSchemeForBoot__
 * Callers:
 *     <none>
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void dynamic_atexit_destructor_for__c_remoteSystemProviderUriSchemeForBoot__()
{
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&c_remoteSystemProviderUriSchemeForBoot);
}
