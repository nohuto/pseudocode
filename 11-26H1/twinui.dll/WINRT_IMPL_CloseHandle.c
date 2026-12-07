/*
 * XREFs of WINRT_IMPL_CloseHandle
 * Callers:
 *     ??1?$implements_delegate@U?$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBU?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@234@I@Z@@impl@winrt@@QEAA@XZ
 *     ??1CRegistryChangeListener@@AEAA@XZ
 *     ??1shared_type@?1???$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@2@I@Z@QEAA@XZ
 *     IsDirectXAppRunningFullScreen
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall WINRT_IMPL_CloseHandle(HANDLE hObject)
{
  return CloseHandle(hObject);
}
