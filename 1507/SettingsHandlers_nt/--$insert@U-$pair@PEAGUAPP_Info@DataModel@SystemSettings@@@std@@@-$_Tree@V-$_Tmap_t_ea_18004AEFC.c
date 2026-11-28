/*
 * XREFs of ??$insert@U?$pair@PEAGUAPP_Info@DataModel@SystemSettings@@@std@@@?$_Tree@V?$_Tmap_traits@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@@1@$$QEAU?$pair@PEAGUAPP_Info@DataModel@SystemSettings@@@1@@Z @ 0x18004AEFC
 * Callers:
 *     ??A?$map@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@QEAAAEAUAPP_Info@DataModel@SystemSettings@@AEBQEAG@Z @ 0x18004C0A4 (--A-$map@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-$allocator@U-$pair@QEAGUAPP_I.c)
 * Callees:
 *     ??$_Buynode@U?$pair@PEAGUAPP_Info@DataModel@SystemSettings@@@std@@@?$_Tree_buy@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAX@1@$$QEAU?$pair@PEAGUAPP_Info@DataModel@SystemSettings@@@1@@Z @ 0x18004A074 (--$_Buynode@U-$pair@PEAGUAPP_Info@DataModel@SystemSettings@@@std@@@-$_Tree_buy@U-$pair@QEAGUAPP_.c)
 *     ??$_Insert_hint@AEAU?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAU?$_Tree_node@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@@1@AEAU?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@1@PEAU?$_Tree_node@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAX@1@@Z @ 0x18004A6C8 (--$_Insert_hint@AEAU-$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAU-$_Tree_node@U-$pai.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>,0>>::insert<std::pair<unsigned short *,SystemSettings::DataModel::APP_Info>>(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 v6; // rax

  v6 = std::_Tree_buy<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>::_Buynode<std::pair<unsigned short *,SystemSettings::DataModel::APP_Info>>(
         (__int64)a1,
         a4);
  std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>,0>>::_Insert_hint<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info> &,std::_Tree_node<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>,void *> *>(
    a1,
    a2,
    a3,
    (char **)(v6 + 32),
    (_QWORD *)v6);
  return a2;
}
