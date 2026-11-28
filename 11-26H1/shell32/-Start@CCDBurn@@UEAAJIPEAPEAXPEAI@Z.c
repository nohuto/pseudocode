/*
 * XREFs of ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x18014EEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureLocalizationDesktopInis@CCDBurn@@CAXXZ @ 0x18014EF58 (-_EnsureLocalizationDesktopInis@CCDBurn@@CAXXZ.c)
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ @ 0x18014F150 (-_PruneRemovedDevices@CCDBurn@@CAXXZ.c)
 *     ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z @ 0x18014F384 (-_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z.c)
 *     ?_ShowHideDefaultBurnerInfo@CCDBurn@@CAXH@Z @ 0x18014F49C (-_ShowHideDefaultBurnerInfo@CCDBurn@@CAXH@Z.c)
 *     ?_UnlockAllDrives@CCDBurn@@CAXXZ @ 0x18014F694 (-_UnlockAllDrives@CCDBurn@@CAXXZ.c)
 *     ?_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z @ 0x18014F794 (-_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_IsIMAPISupported@CCDBurn@@CAHXZ @ 0x18014F8C8 (-_IsIMAPISupported@CCDBurn@@CAHXZ.c)
 *     ?_RemoveCachedDriveInfo@CCDBurn@@CAXXZ @ 0x18014F978 (-_RemoveCachedDriveInfo@CCDBurn@@CAXXZ.c)
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x18014FB4C (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 */

__int64 __fastcall CCDBurn::Start(CCDBurn *this, __int64 a2, void **a3, unsigned int *a4)
{
  int IsIMAPISupported; // ebx
  __int64 result; // rax

  CCDBurn::_PruneRemovedDevices();
  CCDBurn::_UnlockAllDrives();
  IsIMAPISupported = CCDBurn::_IsIMAPISupported();
  if ( IsIMAPISupported )
  {
    CCDBurn::_ShowHideDefaultBurnerInfo(0);
    CDBurn_OnDeviceAdded(0);
  }
  else
  {
    CCDBurn::_ShowHideDefaultBurnerInfo(1);
    CCDBurn::_RemoveCachedDriveInfo();
  }
  CCDBurn::_HandleBookkeeping(0LL, IsIMAPISupported);
  CCDBurn::_EnsureLocalizationDesktopInis();
  _TrayLoadInProc(&CLSID_CDBurn, 2LL);
  result = 0LL;
  *a4 = 0;
  return result;
}
