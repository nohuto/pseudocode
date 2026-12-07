/*
 * XREFs of ??1?$CWeakRefSource@VCSwitchItemElement@@@WeakReference@@QEAA@XZ
 * Callers:
 *     ??1CAltTabViewHost@@UEAA@XZ
 *     ??1CMultitaskingViewElementBase@@QEAA@XZ
 *     ??1CMultitaskingViewFrame@@UEAA@XZ
 *     ??1CPPIAllUpViewHost@@UEAA@XZ
 *     ??1CScrollButtonContainer@@UEAA@XZ
 *     ??1CScrollViewerHost@@UEAA@XZ
 *     ??1CSwitchItemElement@@UEAA@XZ
 *     ??1CSwitchItemGrid@@UEAA@XZ
 *     ??1CVirtualDesktopBarElement@@UEAA@XZ
 *     ??1MultitaskingViewGestureHandler@@UEAA@XZ
 *     ??1SwitchItemFilteredCollection@@UEAA@XZ
 *     ??1SwitchItemThumbnailElement@@UEAA@XZ
 *     _MultitaskingViewGestureHandler::MultitaskingViewGestureHandler_::_1_::dtor$11
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall WeakReference::CWeakRefSource<CSwitchItemElement>::~CWeakRefSource<CSwitchItemElement>(__int64 *a1)
{
  if ( *a1 )
  {
    *(_QWORD *)(*a1 + 16) = 0LL;
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
