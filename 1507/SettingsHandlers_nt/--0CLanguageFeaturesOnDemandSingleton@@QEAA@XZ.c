/*
 * XREFs of ??0CLanguageFeaturesOnDemandSingleton@@QEAA@XZ @ 0x180004590
 * Callers:
 *     _dynamic_initializer_for__g_LanguageFeaturesOnDemandSingleton__ @ 0x180001C10 (_dynamic_initializer_for__g_LanguageFeaturesOnDemandSingleton__.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@2@XZ @ 0x180006050 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBW4PayloadType@@V-$vector@VCbsLan.c)
 */

// Hidden C++ exception states: #wind=9
CLanguageFeaturesOnDemandSingleton *__fastcall CLanguageFeaturesOnDemandSingleton::CLanguageFeaturesOnDemandSingleton(
        CLanguageFeaturesOnDemandSingleton *this)
{
  __int64 v1; // rcx

  g_LanguageFeaturesOnDemandSingleton = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_180372F78 = 0;
  qword_180372F80 = 0LL;
  word_180372F98 = 0;
  byte_180372F9A = 0;
  InitializeCriticalSectionEx(&stru_180372FA0, 0, 0);
  dword_180372FC8 = 0;
  InitializeCriticalSectionEx(&stru_180372FD0, 0, 0);
  qword_180372FF8 = 0LL;
  byte_180373000 = 0;
  qword_180373008 = 0LL;
  dword_180373010 = -2147418113;
  qword_180372F90 = (__int64)&qword_180372F88;
  qword_180372F88 = (__int64)&qword_180372F88;
  g_LanguageFeaturesOnDemandSingleton = &CLanguageFeaturesOnDemandSingleton::`vftable';
  InitializeSRWLock(&stru_180373018);
  qword_180373020 = 0LL;
  qword_180373028 = 0LL;
  xmmword_180373030 = 0LL;
  qword_180373040 = 0LL;
  qword_180373048 = 0LL;
  qword_180373040 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>>::_Buyheadnode(v1);
  xmmword_180373050 = 0LL;
  dword_180372F78 = 2;
  return (CLanguageFeaturesOnDemandSingleton *)&g_LanguageFeaturesOnDemandSingleton;
}
