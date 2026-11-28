/*
 * XREFs of WINRT_IMPL_CloseHandle @ 0x18010764A
 * Callers:
 *     ??1?$implements_delegate@U?$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBU?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@234@I@Z@@impl@winrt@@QEAA@XZ @ 0x1801FED4C (--1-$implements_delegate@U-$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUd.c)
 *     ??1shared_type@?1???$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@2@I@Z@QEAA@XZ @ 0x1801FF038 (--1shared_type@-1---$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA-.c)
 *     IsDirectXAppRunningFullScreen @ 0x18037A22C (IsDirectXAppRunningFullScreen.c)
 *     ??1CRegistryChangeListener@@AEAA@XZ @ 0x18037AE30 (--1CRegistryChangeListener@@AEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall WINRT_IMPL_CloseHandle(HANDLE hObject)
{
  return CloseHandle(hObject);
}
