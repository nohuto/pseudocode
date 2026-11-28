/*
 * XREFs of ?IsValid@WallpaperSurface@@QEBA_NXZ @ 0x1801D2C38
 * Callers:
 *     ?RemoveInvalidSurfaces@CTranscodedImage@@QEAAXXZ @ 0x1802451FC (-RemoveInvalidSurfaces@CTranscodedImage@@QEAAXXZ.c)
 *     ?CheckForDeviceLost@CWallpaperWindow@@IEAAXXZ @ 0x1804FD9B0 (-CheckForDeviceLost@CWallpaperWindow@@IEAAXXZ.c)
 *     ?PlayPauseVideoWallpaper@CWallpaperRenderer@@QEAAXPEBVCTranscodedImage@@_N@Z @ 0x180501D0C (-PlayPauseVideoWallpaper@CWallpaperRenderer@@QEAAXPEBVCTranscodedImage@@_N@Z.c)
 * Callees:
 *     ?IsValid@?$consume_Windows_UI_Composition_Internal_ISharedD3DDevice@UISharedD3DDevice@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801D2C70 (-IsValid@-$consume_Windows_UI_Composition_Internal_ISharedD3DDevice@UISharedD3DDevice@Internal@C.c)
 *     ?HasAttachedOutputs@CompositionDevice@@QEBA_NXZ @ 0x1802209C4 (-HasAttachedOutputs@CompositionDevice@@QEBA_NXZ.c)
 */

bool __fastcall WallpaperSurface::IsValid(CompositionDevice **this)
{
  return (unsigned __int8)winrt::impl::consume_Windows_UI_Composition_Internal_ISharedD3DDevice<winrt::Windows::UI::Composition::Internal::ISharedD3DDevice>::IsValid((char *)*this + 24)
      && CompositionDevice::HasAttachedOutputs(*this);
}
