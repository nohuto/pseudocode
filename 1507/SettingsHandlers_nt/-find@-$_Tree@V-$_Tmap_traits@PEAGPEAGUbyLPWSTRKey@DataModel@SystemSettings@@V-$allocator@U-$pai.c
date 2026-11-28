/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x18005F1BC
 * Callers:
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x18004C5B8 (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_E.c)
 *     ?GetAppUsage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAUApp_Usage@23@@Z @ 0x1800514A4 (-GetAppUsage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAUA.c)
 *     ?GetExecutableFriendlyNames@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGPEAPEAG@Z @ 0x1800529BC (-GetExecutableFriendlyNames@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGP.c)
 *     ?GetPackageFriendlyNames@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGPEAPEAG@Z @ 0x180053ACC (-GetPackageFriendlyNames@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGPEAP.c)
 *     ?InsertApp@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAVCAppInfo@StorageSenseHandlers@3@@Z @ 0x180057D44 (-InsertApp@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAVCAppInfo@StorageSe.c)
 *     ?getDeviceVolumes@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18005F240 (-getDeviceVolumes@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x180060CE4 (-lower_bound@-$_Tree@V-$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::find(
        __int64 *a1,
        _QWORD *a2,
        unsigned __int16 **a3)
{
  unsigned __int16 *v6; // rcx
  int v7; // r8d
  int v8; // edx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::lower_bound(
    a1,
    &v10,
    a3);
  if ( v10 == *a1 )
    goto LABEL_6;
  v6 = *a3;
  do
  {
    v7 = *(unsigned __int16 *)((char *)v6 + *(_QWORD *)(v10 + 32) - (_QWORD)*a3);
    v8 = *v6 - v7;
    if ( v8 )
      break;
    ++v6;
  }
  while ( v7 );
  if ( v8 < 0 )
LABEL_6:
    v10 = *a1;
  *a2 = v10;
  return a2;
}
