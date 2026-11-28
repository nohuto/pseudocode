/*
 * XREFs of ??0CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800064B0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_CBackgroundAppsCapabilitySingleton__ @ 0x180001560 (SystemSettings--DataModel--_dynamic_initializer_for__g_CBackgroundAppsCapabilitySingleton__.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@PEAX@2@XZ @ 0x180006310 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAGPEAUIPackageInfo@DataModel@Syste.c)
 */

// Hidden C++ exception states: #wind=12
void *__fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::CBackgroundAppsCapabilitySingleton(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this)
{
  SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_180370AB8 = 0;
  qword_180370AC0 = 0LL;
  word_180370AD8 = 0;
  byte_180370ADA = 0;
  InitializeCriticalSectionEx(&stru_180370AE0, 0, 0);
  dword_180370B08 = 0;
  InitializeCriticalSectionEx(&stru_180370B10, 0, 0);
  qword_180370B38 = 0LL;
  byte_180370B40 = 0;
  qword_180370B48 = 0LL;
  dword_180370B50 = -2147418113;
  qword_180370AD0 = (__int64)&qword_180370AC8;
  qword_180370AC8 = (__int64)&qword_180370AC8;
  SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton = &SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::`vftable';
  qword_180370B58 = 0LL;
  qword_180370B60 = 0LL;
  qword_180370B58 = (__int64)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>>::_Buyheadnode();
  qword_180370B68 = 0LL;
  qword_180370B70 = 0LL;
  qword_180370B68 = (__int64)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>>::_Buyheadnode();
  dword_180370B78 = 0;
  qword_180370B80 = 0LL;
  byte_180370B88 = 1;
  InitializeCriticalSectionEx(&stru_180370B90, 0, 0);
  return &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton;
}
