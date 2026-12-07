/*
 * XREFs of _dynamic_initializer_for__c_remoteSystemProviderUriSchemeForBoot__
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     atexit
 */

int dynamic_initializer_for__c_remoteSystemProviderUriSchemeForBoot__()
{
  winrt::hstring::hstring((winrt::hstring *)&c_remoteSystemProviderUriSchemeForBoot, L"ms-remotedesktop-launch");
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__c_remoteSystemProviderUriSchemeForBoot__);
}
