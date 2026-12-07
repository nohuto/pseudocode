/*
 * XREFs of ?IsThumbnailValidSize@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA_NUBitmapSize@Imaging@Graphics@56@V?$com_ptr_t@UIWICBitmapSource@@Uerr_exception_policy@wil@@@wil@@@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetWindowLivePreviewAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::TabProxyWindow::TrySetWindowThumbnailAsync$_ResumeCoro$1
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::Windows::Internal::Shell::implementation::TabProxyWindow::IsThumbnailValidSize(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  unsigned int v4; // ebx
  char v5; // di
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h]
  __int64 *v9; // [rsp+50h] [rbp+18h]
  unsigned int v10; // [rsp+58h] [rbp+20h] BYREF

  v9 = a3;
  v8 = a2;
  v7 = a1;
  v4 = a2;
  v5 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
    1u,
    (char)a3);
  LODWORD(v7) = 0;
  v10 = 0;
  (*(void (__fastcall **)(__int64, __int64 *, unsigned int *))(*(_QWORD *)*a3 + 24LL))(*a3, &v7, &v10);
  if ( (unsigned int)v7 > v4 || v10 > HIDWORD(v8) )
  {
    v5 = 0;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(a3);
  return v5;
}
