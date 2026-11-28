/*
 * XREFs of ??1?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BCBD0
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CSourceViewSizePreference_CSourceViewSizePreference_enum_APPLICATION_VIEW_SIZE_PREFERENCE_&___ptr64_unsigned_short_const_____ptr64_&___ptr64_HWND_______ptr64_&___ptr64_IUnknown_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x180166A30 (_Microsoft--WRL--Details--MakeAndInitialize_CSourceViewSizePreference_CSourceViewSizePreference_.c)
 *     _CExecuteItemFromImmersiveApp::SetSiteAndInvokePointForImmersive_::_1_::dtor$1 @ 0x180166B56 (_CExecuteItemFromImmersiveApp--SetSiteAndInvokePointForImmersive_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CSourceViewSizePreference>::~ComPtr<CSourceViewSizePreference>(
        CSourceViewSizePreference **a1,
        volatile int *a2)
{
  return Microsoft::WRL::ComPtr<CSourceViewSizePreference>::InternalRelease(a1, a2);
}
