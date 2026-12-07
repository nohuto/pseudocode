/*
 * XREFs of ?Release@CVisualBrush@@QEAAXXZ
 * Callers:
 *     ?FreezeDesktopThumbnail@CPerMonitorDesktopThumbnail@@QEAAJ_N@Z
 *     ?OnRootVisualChanged@CThumbnailVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 *     ?ReleaseSceneObjects@CTopLevelWindow3D@@AEAAXXZ
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 * Callees:
 *     ?reset@?$com_ptr_t@UICompositionVisualSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGIAdapter@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall CVisualBrush::Release(CVisualBrush *this)
{
  wil::com_ptr_t<IDXGIAdapter,wil::err_returncode_policy>::reset((__int64 *)this);
  wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::reset((__int64 *)this + 1);
}
