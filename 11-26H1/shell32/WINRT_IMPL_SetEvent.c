/*
 * XREFs of WINRT_IMPL_SetEvent @ 0x1802AC0CA
 * Callers:
 *     ?Invoke@?$delegate@U?$AsyncOperationCompletedHandler@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@U?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBU?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@234@I@Z@@impl@winrt@@UEAAHPEAXH@Z @ 0x1801E90B0 (-Invoke@-$delegate@U-$AsyncOperationCompletedHandler@UUISettingsController@Core@ViewManagement@U.c)
 *     ?Invoke@?$delegate@U?$AsyncOperationCompletedHandler@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@U?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBU?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@234@I@Z@@impl@winrt@@UEAAHPEAXH@Z @ 0x1804D5210 (-Invoke@-$delegate@U-$AsyncOperationCompletedHandler@UDisplayMonitorInfoCollection@Shell@UI@Wind.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall WINRT_IMPL_SetEvent(HANDLE hEvent)
{
  return SetEvent(hEvent);
}
