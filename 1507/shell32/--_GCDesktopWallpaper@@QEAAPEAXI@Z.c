/*
 * XREFs of ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x1801517BC
 * Callers:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x180070670 (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x180151524 (--1CDesktopBrowser@@IEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?RevokeClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x180151788 (-RevokeClassObject@CDesktopWallpaper@@QEAAJXZ.c)
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x180151838 (--1CWallpaperRenderer@@QEAA@XZ.c)
 *     ?Release@CSlideshow@@QEAAKXZ @ 0x180151A04 (-Release@CSlideshow@@QEAAKXZ.c)
 */

CDesktopWallpaper *__fastcall CDesktopWallpaper::`scalar deleting destructor'(CDesktopWallpaper *this)
{
  CSlideshow *v2; // rcx

  *(_QWORD *)this = &CDesktopWallpaper::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 2) = &CDesktopWallpaper::`vftable'{for `IClassFactory'};
  *((_QWORD *)this + 3) = &CDesktopWallpaper::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 4) = &CDesktopWallpaper::`vftable'{for `IDesktopWallpaperPrivate'};
  CDesktopWallpaper::RevokeClassObject(this);
  v2 = (CSlideshow *)*((_QWORD *)this + 99);
  *((_QWORD *)this + 99) = 0LL;
  if ( v2 )
    CSlideshow::Release(v2);
  CWallpaperRenderer::~CWallpaperRenderer((CDesktopWallpaper *)((char *)this + 48));
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)this + 5);
  CZeroInitNew::operator delete(this);
  return this;
}
