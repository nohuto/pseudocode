/*
 * XREFs of ??1CLauncherUIMode@@UEAA@XZ @ 0x1801B7B1C
 * Callers:
 *     ??_ECLauncherUIModeWithDesktopSwitch@@UEAAPEAXI@Z @ 0x180540770 (--_ECLauncherUIModeWithDesktopSwitch@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CLauncherUIMode::~CLauncherUIMode(CLauncherUIMode *this)
{
  volatile int *v2; // rdx

  *((_DWORD *)this + 29) = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 13);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this, v2);
}
