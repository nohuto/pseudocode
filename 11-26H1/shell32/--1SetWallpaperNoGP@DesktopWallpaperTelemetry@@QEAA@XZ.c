/*
 * XREFs of ??1SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x180224840
 * Callers:
 *     _CDesktopWallpaper::SetWallpaperNoGP_::_1_::dtor$0 @ 0x1805D0D7E (_CDesktopWallpaper--SetWallpaperNoGP_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180224898 (-Destroy@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 */

void __fastcall DesktopWallpaperTelemetry::SetWallpaperNoGP::~SetWallpaperNoGP(
        DesktopWallpaperTelemetry::SetWallpaperNoGP *this)
{
  *(_QWORD *)this = &DesktopWallpaperTelemetry::SetWallpaperNoGP::`vftable';
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
}
