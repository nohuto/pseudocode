/*
 * XREFs of ??1?$enable_shared_from_this@VComposition@@@std@@IEAA@XZ @ 0x1804932B0
 * Callers:
 *     _Composition::Composition_::_1_::dtor$0 @ 0x1805CF936 (_Composition--Composition_--_1_--dtor$0.c)
 *     _std::_Ref_count_obj2_DragTrayShellHostHandler_::_Ref_count_obj2_DragTrayShellHostHandler__enum_DragTrayDataFlags_&__::_1_::dtor$0 @ 0x1805D4906 (_std--_Ref_count_obj2_DragTrayShellHostHandler_--_Ref_count_obj2_DragTrayShellHostHandler__enum_.c)
 *     _Composition::_AddNewDevice_::_1_::dtor$3 @ 0x1805D977C (_Composition--_AddNewDevice_--_1_--dtor$3.c)
 *     _Composition::_AddNewDevice_::_1_::dtor$6 @ 0x1805D978E (_Composition--_AddNewDevice_--_1_--dtor$6.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18019EBC4 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::enable_shared_from_this<Composition>::~enable_shared_from_this<Composition>(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decwref(v1);
}
