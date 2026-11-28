/*
 * XREFs of ?_Erase@?$_Tree@V?$_Tmap_traits@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAX@2@@Z @ 0x18005C328
 * Callers:
 *     _std::_Tree_std::_Tmap_traits_unsigned_short_____ptr64_SystemSettings::DataModel::IPackageInfo_____ptr64_SystemSettings::DataModel::byLPWSTRKey_std::allocator_std::pair_unsigned_short_____ptr64_const_SystemSettings::DataModel::IPackageInfo_____ptr64____0___::_Copy_nodes_std::integral_constant_bool_0____::_1_::catch$0 @ 0x180043C11 (_std--_Tree_std--_Tmap_traits_unsigned_short_____ptr64_SystemSettings--DataModel--IPackageInfo__.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned_short_____ptr64_SystemSettings::DataModel::APP_Info_SystemSettings::DataModel::byLPWSTRKey_std::allocator_std::pair_unsigned_short_____ptr64_const_SystemSettings::DataModel::APP_Info____0___::_Copy_nodes_std::integral_constant_bool_0____::_1_::catch$0 @ 0x18004A229 (_std--_Tree_std--_Tmap_traits_unsigned_short_____ptr64_SystemSettings--DataModel--APP_Info_Syste.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAX@2@@Z @ 0x18005C328 (-_Erase@-$_Tree@V-$_Tmap_traits@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-$alloc.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18005EAC4 (-clear@-$_Tree@V-$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator@U-$pa.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAX@2@@Z @ 0x18005C328 (-_Erase@-$_Tree@V-$_Tmap_traits@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-$alloc.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>,0>>::_Erase(
        __int64 a1,
        void *a2)
{
  void *v2; // rdi
  _QWORD *v4; // rbx

  v2 = a2;
  v4 = a2;
  if ( !*((_BYTE *)a2 + 25) )
  {
    do
    {
      std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>,0>>::_Erase(
        a1,
        v4[2]);
      v4 = (_QWORD *)*v4;
      operator delete(v2);
      v2 = v4;
    }
    while ( !*((_BYTE *)v4 + 25) );
  }
}
