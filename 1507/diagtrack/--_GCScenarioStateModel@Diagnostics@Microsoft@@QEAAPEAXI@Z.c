/*
 * XREFs of ??_GCScenarioStateModel@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18001B910
 * Callers:
 *     ?_Destroy@?$_Ref_count@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18001BCE0 (-_Destroy@-$_Ref_count@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180069340 (-_Destroy@-$_Ref_count_obj@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     _std::shared_ptr_Microsoft::Diagnostics::CScenarioStateModel_::_Resetp_Microsoft::Diagnostics::CScenarioStateModel__::_1_::catch$0 @ 0x1800DFAF1 (_std--shared_ptr_Microsoft--Diagnostics--CScenarioStateModel_--_Resetp_Microsoft--Diagnostics--C.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@QEAA@XZ @ 0x18001BAD4 (--1-$map@U-$pair@W4DataModelType@@_K@std@@HU-$less@U-$pair@W4DataModelType@@_K@std@@@2@V-$alloca.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@Z @ 0x18001BD04 (-_Erase@-$_Tree@V-$_Tmap_traits@EV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U-$less@E@2@.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@Z @ 0x18001BDBC (-_Erase@-$_Tree@V-$_Tmap_traits@_KV-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@.c)
 *     ?_Tidy@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x18001C080 (-_Tidy@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPathTuple@Diagno.c)
 */

Microsoft::Diagnostics::CScenarioStateModel *__fastcall Microsoft::Diagnostics::CScenarioStateModel::`scalar deleting destructor'(
        Microsoft::Diagnostics::CScenarioStateModel *this,
        char a2)
{
  char *v4; // rbx
  void *v5; // rcx
  char *v6; // rbx
  _QWORD *v7; // rbp
  _QWORD *i; // rsi
  void *v9; // rcx

  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)this + 22);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)this + 20);
  std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Tidy((char *)this + 128);
  v4 = (char *)this + 112;
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>,0>>::_Erase(
    (char *)this + 112,
    *(_QWORD *)(*((_QWORD *)this + 14) + 8LL));
  *(_QWORD *)(*(_QWORD *)v4 + 8LL) = *(_QWORD *)v4;
  **(_QWORD **)v4 = *(_QWORD *)v4;
  *(_QWORD *)(*(_QWORD *)v4 + 16LL) = *(_QWORD *)v4;
  v5 = (void *)*((_QWORD *)this + 14);
  *((_QWORD *)this + 15) = 0LL;
  operator delete(v5);
  std::map<std::pair<enum DataModelType,unsigned __int64>,int>::~map<std::pair<enum DataModelType,unsigned __int64>,int>((char *)this + 96);
  v6 = (char *)this + 80;
  v7 = *(_QWORD **)(*((_QWORD *)this + 10) + 8LL);
  for ( i = v7; !*((_BYTE *)i + 25); v7 = i )
  {
    std::_Tree<std::_Tmap_traits<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>,std::less<unsigned char>,std::allocator<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>>,0>>::_Erase(
      (char *)this + 80,
      i[2]);
    i = (_QWORD *)*i;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v7 + 5);
    operator delete(v7);
  }
  *(_QWORD *)(*(_QWORD *)v6 + 8LL) = *(_QWORD *)v6;
  **(_QWORD **)v6 = *(_QWORD *)v6;
  *(_QWORD *)(*(_QWORD *)v6 + 16LL) = *(_QWORD *)v6;
  v9 = *(void **)v6;
  *((_QWORD *)this + 11) = 0LL;
  operator delete(v9);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)this + 8);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)this + 6);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)this + 4);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)this + 2);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
