/*
 * XREFs of ??0HostComponentManager@@QEAA@XZ @ 0x1800D66C8
 * Callers:
 *     ??0ComponentUIPlugin@@QEAA@XZ @ 0x1800D62D8 (--0ComponentUIPlugin@@QEAA@XZ.c)
 * Callees:
 *     ?_Init@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800D65A8 (-_Init@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-$hash@.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VCCrashDetector@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800D6664 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$shared_ptr@VCCrashDetector@@@std@@V-$allocat.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800D678C (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBIUComponentInfo@HostComponentManage.c)
 */

// Hidden C++ exception states: #wind=6
HostComponentManager *__fastcall HostComponentManager::HostComponentManager(HostComponentManager *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  InitializeCriticalSectionEx((LPCRITICAL_SECTION)this, 0, 0);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 5) = std::_List_alloc<0,std::_List_base_types<std::shared_ptr<CCrashDetector>>>::_Buynode0(
                            v2,
                            0LL,
                            0LL);
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 24) = 1065353216;
  std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::_Init(
    (__int64 *)this + 5,
    8LL);
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 13) = std::_List_alloc<0,std::_List_base_types<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>>::_Buynode0(
                             v3,
                             0LL,
                             0LL);
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_DWORD *)this + 40) = 1065353216;
  std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::_Init(
    (__int64 *)this + 13,
    8LL);
  return this;
}
