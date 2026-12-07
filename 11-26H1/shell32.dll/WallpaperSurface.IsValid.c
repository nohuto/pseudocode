/*
 * XREFs of ?IsValid@WallpaperSurface@@QEBA_NXZ
 * Callers:
 *     ?CheckForDeviceLost@CWallpaperWindow@@IEAAXXZ
 *     ?PlayPauseVideoWallpaper@CWallpaperRenderer@@QEAAXPEBVCTranscodedImage@@_N@Z
 *     ?RemoveInvalidSurfaces@CTranscodedImage@@QEAAXXZ
 * Callees:
 *     ?HasAttachedOutputs@CompositionDevice@@QEBA_NXZ
 *     ?IsValid@?$consume_Windows_UI_Composition_Internal_ISharedD3DDevice@UISharedD3DDevice@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

bool __fastcall WallpaperSurface::IsValid(CompositionDevice **this)
{
  return winrt::impl::consume_Windows_UI_Composition_Internal_ISharedD3DDevice<winrt::Windows::UI::Composition::Internal::ISharedD3DDevice>::IsValid((__int64 *)*this + 3)
      && CompositionDevice::HasAttachedOutputs(*this);
}
