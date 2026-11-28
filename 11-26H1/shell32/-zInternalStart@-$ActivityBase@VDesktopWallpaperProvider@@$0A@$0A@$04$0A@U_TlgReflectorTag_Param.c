/*
 * XREFs of ?zInternalStart@?$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802271E0
 * Callers:
 *     ?StartActivity@SetSlideShow@DesktopWallpaperTelemetry@@QEAAXXZ @ 0x18013B980 (-StartActivity@SetSlideShow@DesktopWallpaperTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SetWallpaper@DesktopWallpaperTelemetry@@QEAAXXZ @ 0x18013BA1C (-StartActivity@SetWallpaper@DesktopWallpaperTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@s_SetWallpaperToInternalFile@DesktopWallpaperTelemetry@@QEAAXXZ @ 0x18021CDB8 (-StartActivity@s_SetWallpaperToInternalFile@DesktopWallpaperTelemetry@@QEAAXXZ.c)
 * Callees:
 *     ?Provider@DesktopWallpaperProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x18003040C (-Provider@DesktopWallpaperProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rbx
  __int64 v3; // rdi

  v1 = *(RTL_SRWLOCK **)(a1 + 280);
  if ( v1 )
  {
    v1 += 33;
    AcquireSRWLockExclusive(v1);
  }
  v3 = *(_QWORD *)(a1 + 272);
  if ( *(_DWORD *)DesktopWallpaperProvider::Provider(a1) <= 5u )
    *(_OWORD *)(v3 + 8) = 0LL;
  else
    EtwEventActivityIdControl(3u, (LPGUID)(v3 + 8));
  *(_DWORD *)v3 = 1;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
