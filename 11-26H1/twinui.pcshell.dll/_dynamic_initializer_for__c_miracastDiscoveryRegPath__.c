/*
 * XREFs of _dynamic_initializer_for__c_miracastDiscoveryRegPath__
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     atexit
 */

int dynamic_initializer_for__c_miracastDiscoveryRegPath__()
{
  winrt::hstring::hstring(
    (winrt::hstring *)&c_miracastDiscoveryRegPath,
    L"Software\\Microsoft\\Windows\\MiracastDiscovery\\");
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__c_miracastDiscoveryRegPath__);
}
