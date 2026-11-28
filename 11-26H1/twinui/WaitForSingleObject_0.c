/*
 * XREFs of WaitForSingleObject_0 @ 0x18010755F
 * Callers:
 *     ??$wait_for_completed@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@1@I@Z @ 0x1801FD9BC (--$wait_for_completed@U-$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundati.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@1@I@Z @ 0x1801FDA88 (--$wait_for_completed@U-$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundatio.c)
 *     ??$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@1@I@Z @ 0x1801FDB54 (--$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA-A_PAEBUIAsyncActio.c)
 *     IsDirectXAppRunningFullScreen @ 0x18037A22C (IsDirectXAppRunningFullScreen.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WaitForSingleObject_0(HANDLE hHandle, DWORD dwMilliseconds)
{
  return WaitForSingleObject(hHandle, dwMilliseconds);
}
