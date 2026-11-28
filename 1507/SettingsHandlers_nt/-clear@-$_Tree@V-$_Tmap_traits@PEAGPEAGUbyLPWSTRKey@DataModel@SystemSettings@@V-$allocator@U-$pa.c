/*
 * XREFs of ?clear@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18005EAC4
 * Callers:
 *     ?ClearMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180044770 (-ClearMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetAvailableBackgroundApps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAV?$map@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@Z @ 0x1800459F4 (-GetAvailableBackgroundApps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPE.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@0@Z @ 0x180048AF8 (-erase@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-.c)
 *     ?ClearMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18004D668 (-ClearMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAV?$map@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@@Z @ 0x180051750 (-GetApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAV-$map@PEAGUAPP_Info@.c)
 *     ?GetAppsinExemptionList@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAV?$map@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@Z @ 0x180051970 (-GetAppsinExemptionList@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAV-$.c)
 *     ?GetAvailableBackgroundApps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAV?$map@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@Z @ 0x180051B00 (-GetAvailableBackgroundApps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPE.c)
 *     ?OnSingletonDeinit@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x180058940 (-OnSingletonDeinit@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?SetUsageDuration@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z @ 0x18005AA74 (-SetUsageDuration@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@0@Z @ 0x18005EB00 (-erase@-$_Tree@V-$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator@U-$pa.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAX@2@@Z @ 0x18005C328 (-_Erase@-$_Tree@V-$_Tmap_traits@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-$alloc.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::clear(
        _QWORD *a1)
{
  __int64 result; // rax

  std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>,0>>::_Erase(
    (__int64)a1,
    *(void **)(*a1 + 8LL));
  *(_QWORD *)(*a1 + 8LL) = *a1;
  *(_QWORD *)*a1 = *a1;
  result = *a1;
  *(_QWORD *)(*a1 + 16LL) = *a1;
  a1[1] = 0LL;
  return result;
}
