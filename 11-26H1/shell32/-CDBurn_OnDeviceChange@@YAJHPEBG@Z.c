/*
 * XREFs of ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x1802C284C
 * Callers:
 *     SHELL32_CDBurn_OnDeviceChange @ 0x180359AE0 (SHELL32_CDBurn_OnDeviceChange.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1805A9948 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805A9C5C (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805A9FE0 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ @ 0x18014F150 (-_PruneRemovedDevices@CCDBurn@@CAXXZ.c)
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x18014FB4C (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ??$CDRomAdd@AEAPEBG@FileExplorerTelemetry@@SAXAEAPEBG@Z @ 0x1801E7494 (--$CDRomAdd@AEAPEBG@FileExplorerTelemetry@@SAXAEAPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$CDRomRemove@AEAPEBG@FileExplorerTelemetry@@SAXAEAPEBG@Z @ 0x1802C18A8 (--$CDRomRemove@AEAPEBG@FileExplorerTelemetry@@SAXAEAPEBG@Z.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1802C28C4 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ @ 0x1802CCF14 (-_IsDefaultBurnerValid@CCDBurn@@CAHXZ.c)
 */

__int64 __fastcall CDBurn_OnDeviceChange(int a1, const unsigned __int16 *a2)
{
  const WCHAR *v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = a2;
  if ( a1 )
  {
    FileExplorerTelemetry::CDRomAdd<unsigned short const * &>(&v4);
    CDBurn_OnDeviceAdded(0);
    CDBurn_OnMediaChange(1, a2);
  }
  else
  {
    FileExplorerTelemetry::CDRomRemove<unsigned short const * &>(&v4);
    CCDBurn::_PruneRemovedDevices();
    if ( !(unsigned int)CCDBurn::_IsDefaultBurnerValid() )
      CDBurn_OnDeviceAdded(1u);
  }
  return 0LL;
}
