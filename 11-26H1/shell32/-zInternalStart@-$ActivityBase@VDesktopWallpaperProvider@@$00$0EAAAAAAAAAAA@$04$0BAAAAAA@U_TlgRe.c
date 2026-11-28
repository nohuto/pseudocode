/*
 * XREFs of ?zInternalStart@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802269AC
 * Callers:
 *     ?StartActivity@SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAAXXZ @ 0x180030034 (-StartActivity@SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SettingSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z @ 0x1801C9BB8 (-StartActivity@SettingSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z.c)
 *     ?StartActivity@SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAAXXZ @ 0x1801C9CF8 (-StartActivity@SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@RefreshCDMSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z @ 0x18021B7EC (-StartActivity@RefreshCDMSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z.c)
 *     ?StartActivity@LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z @ 0x18021BCB4 (-StartActivity@LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z.c)
 *     ?StartActivity@SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z @ 0x18021C7EC (-StartActivity@SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?Provider@DesktopWallpaperProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x18003040C (-Provider@DesktopWallpaperProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rbx
  __int64 v3; // rdi
  const struct _tlgProvider_t *v4; // rax

  v1 = *(RTL_SRWLOCK **)(a1 + 280);
  if ( v1 )
  {
    v1 += 33;
    AcquireSRWLockExclusive(v1);
  }
  v3 = *(_QWORD *)(a1 + 272);
  v4 = DesktopWallpaperProvider::Provider(a1);
  if ( *(_DWORD *)v4 > 5u
    && (*((_QWORD *)v4 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v4 + 3) & 0x400000000000LL) == *((_QWORD *)v4 + 3) )
  {
    EtwEventActivityIdControl(3u, (LPGUID)(v3 + 8));
  }
  else
  {
    *(_OWORD *)(v3 + 8) = 0LL;
  }
  *(_DWORD *)v3 = 1;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
