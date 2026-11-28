/*
 * XREFs of ??1CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180009E2C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_CBatterySaverUsageDataSingleton__ @ 0x180016CF0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_CBatterySaverUsageDataSingleton__.c)
 *     ??_ECBatterySaverUsageDataSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004C4C0 (--_ECBatterySaverUsageDataSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@0@Z @ 0x180048AF8 (-erase@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@0@Z @ 0x18005EB00 (-erase@-$_Tree@V-$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator@U-$pa.c)
 */

void __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::~CBatterySaverUsageDataSingleton(
        void **this)
{
  void **v1; // rbx
  SystemSettings::DataModel::CBatterySaverUsageDataSingleton *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = (SystemSettings::DataModel::CBatterySaverUsageDataSingleton *)this;
  v1 = this + 28;
  *this = &SystemSettings::DataModel::CBatterySaverUsageDataSingleton::`vftable';
  std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::erase(
    this + 28,
    &v3,
    *(_QWORD *)this[28],
    this[28]);
  operator delete(*v1);
  std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::erase(
    this + 26,
    &v3,
    *(_QWORD *)this[26],
    this[26]);
  operator delete(this[26]);
  std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::erase(
    this + 24,
    &v3,
    *(_QWORD *)this[24],
    this[24]);
  operator delete(this[24]);
  std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::erase(
    this + 22,
    &v3,
    *(_QWORD *)this[22],
    this[22]);
  operator delete(this[22]);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(this);
}
