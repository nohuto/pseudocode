/*
 * XREFs of ??0CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180006370
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_CBatterySaverBGCapabilitySingleton__ @ 0x180001580 (SystemSettings--DataModel--_dynamic_initializer_for__g_CBatterySaverBGCapabilitySingleton__.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@PEAX@2@XZ @ 0x180006310 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAGPEAUIPackageInfo@DataModel@Syste.c)
 */

// Hidden C++ exception states: #wind=12
void *__fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::CBatterySaverBGCapabilitySingleton(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this)
{
  SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_180370CF8 = 0;
  qword_180370D00 = 0LL;
  word_180370D18 = 0;
  byte_180370D1A = 0;
  InitializeCriticalSectionEx(&stru_180370D20, 0, 0);
  dword_180370D48 = 0;
  InitializeCriticalSectionEx(&stru_180370D50, 0, 0);
  qword_180370D78 = 0LL;
  byte_180370D80 = 0;
  qword_180370D88 = 0LL;
  dword_180370D90 = -2147418113;
  qword_180370D10 = (__int64)&qword_180370D08;
  qword_180370D08 = (__int64)&qword_180370D08;
  SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton = &SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::`vftable';
  qword_180370D98 = 0LL;
  qword_180370DA0 = 0LL;
  qword_180370D98 = (__int64)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>>::_Buyheadnode();
  qword_180370DA8 = 0LL;
  qword_180370DB0 = 0LL;
  qword_180370DA8 = (__int64)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>>::_Buyheadnode();
  dword_180370DB8 = 0;
  qword_180370DC0 = 0LL;
  byte_180370DC8 = 1;
  InitializeCriticalSectionEx(&stru_180370DD0, 0, 0);
  return &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton;
}
