/*
 * XREFs of ??0CGridGroupFakeTileHost@@QEAA@XZ @ 0x1802E5740
 * Callers:
 *     ??$CreateElementFromMarkup@VCGridGroupFakeTileHost@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCGridGroupFakeTileHost@@@Z @ 0x1802E4BD0 (--$CreateElementFromMarkup@VCGridGroupFakeTileHost@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ??0CFakeTileHost@@QEAA@XZ @ 0x1802E54E4 (--0CFakeTileHost@@QEAA@XZ.c)
 *     s_GetScaledLogoSize @ 0x180343C8C (s_GetScaledLogoSize.c)
 */

CGridGroupFakeTileHost *__fastcall CGridGroupFakeTileHost::CGridGroupFakeTileHost(CGridGroupFakeTileHost *this)
{
  __int64 v2; // rcx
  int ScaleFactorForPart; // eax
  int v4; // r9d

  CFakeTileHost::CFakeTileHost(this);
  *((_QWORD *)this + 32) = 0LL;
  *(_QWORD *)this = &CGridGroupFakeTileHost::`vftable'{for `DirectUI::Element'};
  *((_BYTE *)this + 252) = 0;
  *((_QWORD *)this + 24) = &CGridGroupFakeTileHost::`vftable'{for `IFakeTileHost'};
  *((_DWORD *)this + 60) = 1;
  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v2, 1);
  if ( ScaleFactorForPart == 140 )
  {
    *((_DWORD *)this + 60) = 2;
  }
  else if ( ScaleFactorForPart == 180 )
  {
    *((_DWORD *)this + 60) = 3;
  }
  LOBYTE(v4) = 1;
  s_GetScaledLogoSize(2, ScaleFactorForPart, *((_DWORD *)this + 60), v4, 1, (__int64)this + 244);
  return this;
}
