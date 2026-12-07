/*
 * XREFs of ?ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?lock@?$locked_struct@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenUIController::ImageLoaded(
        struct IUnknown *a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  __int64 v4; // rbx
  int updated; // edi
  __int64 *v7; // rbp
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = a2;
  updated = 0;
  wil::locked_struct<CSplashScreenUIController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
    (__int64)&a1[13],
    v10);
  v7 = (__int64 *)(v10[0] + 8 * v4);
  if ( !*v7 )
  {
    v8 = **a3;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v7);
    updated = v8(a3, &GUID_091162a4_bc96_411f_aae8_c5122cd03363, v7);
    if ( updated >= 0 )
    {
      updated = CSplashScreenUIController::_UpdateImage(a1);
    }
  }
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v10);
  return (unsigned int)updated;
}
