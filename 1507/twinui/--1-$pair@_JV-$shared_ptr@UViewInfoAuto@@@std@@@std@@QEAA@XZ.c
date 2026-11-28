/*
 * XREFs of ??1?$pair@_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@QEAA@XZ @ 0x180500E88
 * Callers:
 *     _std::_Find_if_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_81786e3c446f912b6b64c94be4faf339____::_1_::dtor$0 @ 0x1804F50E7 (_std--_Find_if_std--_List_unchecked_iterator_std--_List_val_std--_List_simple_types_std--pair___.c)
 *     _std::_Find_if_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_f90c517d0af8c753aaed78e7c56f50cd____::_1_::dtor$0 @ 0x1804F5175 (_std--_Find_if_std--_List_unchecked_iterator_std--_List_val_std--_List_simple_types_ea_1804F5175.c)
 *     _ComponentUIPlugin::UnregisterViewlessHost_::_1_::dtor$5 @ 0x18050161B (_ComponentUIPlugin--UnregisterViewlessHost_--_1_--dtor$5.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<__int64,std::shared_ptr<ViewInfoAuto>>::~pair<__int64,std::shared_ptr<ViewInfoAuto>>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 16);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
