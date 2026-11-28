/*
 * XREFs of ?IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AEAAXXZ @ 0x1804E32B4
 * Callers:
 *     ?ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ @ 0x1804E3BF8 (-ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ.c)
 * Callees:
 *     SHRegSetDWORDW @ 0x180136A38 (SHRegSetDWORDW.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x18053B898 (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 */

void __fastcall TabletModeToast::IncreaseTabletModeAvailabilityToastCount(TabletModeToast *this)
{
  TabletModeToast *v1; // [rsp+40h] [rbp+8h] BYREF

  v1 = this;
  SHRegGetDWORDWithDefault(
    (HKEY)this,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Continuum",
    L"AvailabilityToastCount",
    0,
    (unsigned int *)&v1);
  SHRegSetDWORDW(
    HKEY_CURRENT_USER,
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Continuum",
    (const WCHAR *)L"AvailabilityToastCount",
    (_DWORD)v1 + 1);
}
