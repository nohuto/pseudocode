/*
 * XREFs of ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@Z @ 0x18001AAD8
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEAU?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@1@1@Z @ 0x18001B058 (--$_Insert_at@AEAU-$pair@$$CBEV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAU-$_Tr.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned_char_std::shared_ptr_Microsoft::Diagnostics::CState__std::less_unsigned_char__std::allocator_std::pair_unsigned_char_const__std::shared_ptr_Microsoft::Diagnostics::CState______0___::_Insert_hint_std::pair_unsigned_char_const__std::shared_ptr_Microsoft::Diagnostics::CState____&___ptr64_std::_Tree_node_std::pair_unsigned_char_const__std::shared_ptr_Microsoft::Diagnostics::CState____void_____ptr64______ptr64__::_1_::catch$0 @ 0x1800DFA2D (_std--_Tree_std--_Tmap_traits_unsigned_char_std--shared_ptr_Microsoft--Diagnostics--CState__std-.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned_char_std::shared_ptr_Microsoft::Diagnostics::CState__std::less_unsigned_char__std::allocator_std::pair_unsigned_char_const__std::shared_ptr_Microsoft::Diagnostics::CState______0___::_Insert_nohint_std::pair_unsigned_char_const__std::shared_ptr_Microsoft::Diagnostics::CState____&___ptr64_std::_Tree_node_std::pair_unsigned_char_const__std::shared_ptr_Microsoft::Diagnostics::CState____void_____ptr64______ptr64__::_1_::catch$0 @ 0x1800DFB4A (_std--_Tree_std--_Tmap_traits_unsigned_char_std--shared_ptr_Microsoft--Diagnostics-_ea_1800DFB4A.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>,std::less<unsigned char>,std::allocator<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>>,0>>::_Destroy_if_not_nil(
        __int64 a1,
        _QWORD *a2)
{
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(a2 + 5);
  operator delete(a2);
}
