/*
 * XREFs of ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@PEAX@2@XZ @ 0x180006310
 * Callers:
 *     ??0CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800060B0 (--0CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180006370 (--0CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800064B0 (--0CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?_UpdateAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x180048710 (-_UpdateAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_UpdateAppSetting@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x18005E1A0 (-_UpdateAppSetting@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000C724 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18000C9BC (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>>::_Buyheadnode()
{
  _QWORD *result; // rax

  result = operator new(0x30uLL);
  if ( !result )
    std::_Xbad_alloc();
  try
  {
    *result = result;
    if ( result != (_QWORD *)-8LL )
      result[1] = result;
    if ( result != (_QWORD *)-16LL )
      result[2] = result;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  *((_WORD *)result + 12) = 257;
  return result;
}
