/*
 * XREFs of ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureLocalizationDesktopInis@CCDBurn@@CAXXZ
 *     ?_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z
 *     ?_IsIMAPISupported@CCDBurn@@CAHXZ
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ
 *     ?_RemoveCachedDriveInfo@CCDBurn@@CAXXZ
 *     ?_ShowHideDefaultBurnerInfo@CCDBurn@@CAXH@Z
 *     ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z
 *     ?_UnlockAllDrives@CCDBurn@@CAXXZ
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z
 */

__int64 __fastcall CCDBurn::Start(CCDBurn *this, __int64 a2, void **a3, unsigned int *a4)
{
  unsigned int IsIMAPISupported; // ebx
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
  _TrayLoadInProc((__int128 *)&CLSID_CDBurn, 2);
  result = 0LL;
  *a4 = 0;
  return result;
}
