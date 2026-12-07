/*
 * XREFs of ?_Xrange@?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@CAXXZ
 * Callers:
 *     ?RestoreRemoteSystemsDataAndNotifyOnLocal@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA_NAEBUhstring@6@AEBV?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@Z
 * Callees:
 *     <none>
 */

void std::vector<winrt::Windows::UI::WindowId>::_Xrange()
{
  std::_Xout_of_range((__int64)"invalid vector subscript");
  __debugbreak();
  JUMPOUT(0x18068F408LL);
}
