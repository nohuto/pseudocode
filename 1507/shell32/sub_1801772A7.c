/*
 * XREFs of sub_1801772A7 @ 0x1801772A7
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18016463C (_CxxThrowException_0.c)
 *     ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@2@@Z @ 0x1805D8554 (-_Destroy_if_not_nil@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@st.c)
 */

void __fastcall __noreturn sub_1801772A7(__int64 a1, __int64 a2)
{
  std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Destroy_if_not_nil(
    a1,
    *(_QWORD *)(a2 + 144));
  throw;
}
