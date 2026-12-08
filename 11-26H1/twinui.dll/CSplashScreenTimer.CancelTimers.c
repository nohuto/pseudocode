/*
 * XREFs of ?CancelTimers@CSplashScreenTimer@@UEAAJXZ
 * Callers:
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenTimer::CancelTimers(CSplashScreenTimer *this)
{
  ULONGLONG Ptr; // rbx
  HWND v3; // rcx
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+20h] [rbp-18h] BYREF

  wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
    (__int64)this + 24,
    &v5);
  Ptr = v5.Ptr;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v5.Ptr);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(Ptr + 8));
  v3 = (HWND)*((_QWORD *)this + 11);
  if ( v3 )
  {
    DestroyWindow(v3);
    *((_QWORD *)this + 11) = 0LL;
  }
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)&v5);
  return 0LL;
}
