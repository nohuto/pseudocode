/*
 * XREFs of ??1CTdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088C08
 * Callers:
 *     ??1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180088D30 (--1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::CETWConsumer::CETWConsumer_::_1_::dtor$6 @ 0x1800E94B8 (_Microsoft--Diagnostics--CETWConsumer--CETWConsumer_--_1_--dtor$6.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAX@2@@Z @ 0x18001BD64 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@s.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@UlessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x1800301F4 (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@UlessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA@XZ @ 0x18008D54C (--1-$_Tree@V-$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Micro.c)
 */

void __fastcall Microsoft::Diagnostics::CTdhFacade::~CTdhFacade(Microsoft::Diagnostics::CTdhFacade *this)
{
  _QWORD *v1; // r14
  _QWORD *v3; // rdi
  _QWORD *i; // rbx
  void *v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  __int64 *v8; // rax
  __int64 j; // rax
  HMODULE v10; // rcx
  __int64 **v11; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)((char *)this + 144);
  v3 = *(_QWORD **)(*((_QWORD *)this + 18) + 8LL);
  for ( i = v3; !*((_BYTE *)i + 25); v3 = i )
  {
    std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,lessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::_Erase(
      (__int64)v1,
      (void *)i[2]);
    i = (_QWORD *)*i;
    operator delete(v3);
  }
  *(_QWORD *)(*v1 + 8LL) = *v1;
  *(_QWORD *)*v1 = *v1;
  *(_QWORD *)(*v1 + 16LL) = *v1;
  v5 = (void *)*v1;
  v1[1] = 0LL;
  operator delete(v5);
  std::_Tree<std::_Tset_traits<_GUID,lessGuid,std::allocator<_GUID>,0>>::erase(
    (__int64 ****)this + 15,
    &v11,
    **((__int64 ****)this + 15),
    *((__int64 ***)this + 15));
  operator delete(*((void **)this + 15));
  v6 = (_QWORD *)*((_QWORD *)this + 13);
  v7 = (_QWORD *)*v6;
  if ( (_QWORD *)*v6 != v6 )
  {
    do
    {
      operator delete[]((void *)v7[10]);
      if ( !*((_BYTE *)v7 + 25) )
      {
        v8 = (__int64 *)v7[2];
        if ( *((_BYTE *)v8 + 25) )
        {
          for ( j = v7[1]; !*(_BYTE *)(j + 25) && v7 == *(_QWORD **)(j + 16); j = *(_QWORD *)(j + 8) )
            v7 = (_QWORD *)j;
          v7 = (_QWORD *)j;
        }
        else
        {
          do
          {
            v7 = v8;
            v8 = (__int64 *)*v8;
          }
          while ( !*((_BYTE *)v8 + 25) );
        }
      }
    }
    while ( v7 != *((_QWORD **)this + 13) );
  }
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::~_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>((char *)this + 104);
  v10 = (HMODULE)*((_QWORD *)this + 6);
  if ( v10 )
    FreeLibrary(v10);
  Microsoft::Diagnostics::EventMetadata::CLookupContext::~CLookupContext(this);
}
