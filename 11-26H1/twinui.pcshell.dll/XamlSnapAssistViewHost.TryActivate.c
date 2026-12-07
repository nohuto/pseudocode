/*
 * XREFs of ?TryActivate@XamlSnapAssistViewHost@@AEAA_NXZ
 * Callers:
 *     ?ViewLoaded@XamlSnapAssistViewHost@@UEAAJXZ
 * Callees:
 *     ?TryActivate@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow@UIXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

bool __fastcall XamlSnapAssistViewHost::TryActivate(XamlSnapAssistViewHost *this)
{
  __int64 *v1; // rcx
  bool result; // al

  v1 = (__int64 *)((char *)this + 296);
  try
  {
    winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow>::TryActivate(v1);
    result = 1;
  }
  catch ( ... )
  {
    return 0;
  }
  return result;
}
