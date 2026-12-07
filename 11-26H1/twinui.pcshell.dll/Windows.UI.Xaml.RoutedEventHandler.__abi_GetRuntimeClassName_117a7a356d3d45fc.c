/*
 * XREFs of ?__abi_GetRuntimeClassName@RoutedEventHandler@Xaml@UI@Windows@@UE$AAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?__abi_GetRuntimeClassName@RoutedEventHandler@Xaml@UI@Windows@@W7E$AAAJPEAPEAUHSTRING__@@@Z
 *     ?__abi_GetRuntimeClassName@RoutedEventHandler@Xaml@UI@Windows@@WBA@E$AAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     ?__windowsCreateString@__winRT@@YAJPEB_WHPEAPEAUHSTRING__@@@Z
 */

HRESULT __fastcall Windows::UI::Xaml::RoutedEventHandler::__abi_GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return __winRT::__windowsCreateString(L"Windows.UI.Xaml.RoutedEventHandler", 0x22u, a2);
}
