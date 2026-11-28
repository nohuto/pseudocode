/*
 * XREFs of ??1?$map@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18001BA50
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioStateModel::CScenarioStateModel_::_1_::dtor$5 @ 0x1800E65BD (_Microsoft--Diagnostics--CScenarioStateModel--CScenarioStateModel_--_1_--dtor$5.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@Z @ 0x18001BD04 (-_Erase@-$_Tree@V-$_Tmap_traits@EV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U-$less@E@2@.c)
 */

void __fastcall std::map<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>>::~map<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>>(
        void **a1)
{
  _QWORD *v2; // rdi
  _QWORD *i; // rsi

  v2 = (_QWORD *)*((_QWORD *)*a1 + 1);
  for ( i = v2; !*((_BYTE *)i + 25); v2 = i )
  {
    std::_Tree<std::_Tmap_traits<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>,std::less<unsigned char>,std::allocator<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>>,0>>::_Erase(
      a1,
      i[2]);
    i = (_QWORD *)*i;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v2 + 5);
    operator delete(v2);
  }
  *((_QWORD *)*a1 + 1) = *a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 2) = *a1;
  a1[1] = 0LL;
  operator delete(*a1);
}
