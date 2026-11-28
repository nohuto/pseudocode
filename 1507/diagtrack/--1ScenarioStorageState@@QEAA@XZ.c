/*
 * XREFs of ??1ScenarioStorageState@@QEAA@XZ @ 0x180041C4C
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::LoadScenariosFromXmlImpl_::_1_::dtor$1 @ 0x1800E2EB4 (_Microsoft--Diagnostics--CScenarioManager--LoadScenariosFromXmlImpl_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@UlessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x1800301F4 (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@UlessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@U?$less@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@PEAX@2@@Z @ 0x1800494F4 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@U-$.c)
 */

void __fastcall ScenarioStorageState::~ScenarioStorageState(ScenarioStorageState *this)
{
  _QWORD *v1; // rsi
  _QWORD *v3; // rbx
  _QWORD *i; // rdi
  void *v5; // rcx
  __int64 **v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)((char *)this + 16);
  v3 = *(_QWORD **)(*((_QWORD *)this + 2) + 8LL);
  for ( i = v3; !*((_BYTE *)i + 25); v3 = i )
  {
    std::_Tree<std::_Tmap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,_GUID,std::less<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,_GUID>>,0>>::_Erase(
      v1,
      i[2]);
    i = (_QWORD *)*i;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v3 + 4);
    operator delete(v3);
  }
  *(_QWORD *)(*v1 + 8LL) = *v1;
  *(_QWORD *)*v1 = *v1;
  *(_QWORD *)(*v1 + 16LL) = *v1;
  v5 = (void *)*v1;
  v1[1] = 0LL;
  operator delete(v5);
  std::_Tree<std::_Tset_traits<_GUID,lessGuid,std::allocator<_GUID>,0>>::erase(
    (__int64 ****)this,
    &v6,
    **(__int64 ****)this,
    *(__int64 ***)this);
  operator delete(*(void **)this);
}
