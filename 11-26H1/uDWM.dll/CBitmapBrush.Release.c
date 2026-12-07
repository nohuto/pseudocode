/*
 * XREFs of ?Release@CBitmapBrush@@QEAAXXZ
 * Callers:
 *     ?OnGraphicsDeviceLost@CAnimatedTransitionVisual@@UEAAXXZ
 *     ?SetBitmap@CAnimatedTransitionVisual@@QEAAJPEAVCBitmapSource@@@Z
 * Callees:
 *     ?reset@?$com_ptr_t@UIDXGIAdapter@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

// attributes: thunk
void __fastcall CBitmapBrush::Release(__int64 *this)
{
  wil::com_ptr_t<IDXGIAdapter,wil::err_returncode_policy>::reset(this);
}
