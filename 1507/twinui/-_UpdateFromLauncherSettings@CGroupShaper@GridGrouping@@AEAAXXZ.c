/*
 * XREFs of ?_UpdateFromLauncherSettings@CGroupShaper@GridGrouping@@AEAAXXZ @ 0x1801242F4
 * Callers:
 *     ??0CGroupShaper@GridGrouping@@IEAA@PEAUITileModel@@PEAUITileItemDataSourceSink@@PEAUIAppIDMap@@PEAUILauncherTilePropertyCache@@@Z @ 0x18012444C (--0CGroupShaper@GridGrouping@@IEAA@PEAUITileModel@@PEAUITileItemDataSourceSink@@PEAUIAppIDMap@@P.c)
 *     ?Refresh@CGroupShaper@GridGrouping@@QEAAJXZ @ 0x1802BA13C (-Refresh@CGroupShaper@GridGrouping@@QEAAJXZ.c)
 * Callees:
 *     ?s_GetDesktopFirst@CLauncherStartSettings@@SA_NXZ @ 0x18012481C (-s_GetDesktopFirst@CLauncherStartSettings@@SA_NXZ.c)
 */

void __fastcall GridGrouping::CGroupShaper::_UpdateFromLauncherSettings(GridGrouping::CGroupShaper *this)
{
  bool DesktopFirst; // al

  DesktopFirst = CLauncherStartSettings::s_GetDesktopFirst();
  *((_BYTE *)this + 506) = DesktopFirst;
  *((_BYTE *)this + 216) = DesktopFirst;
}
