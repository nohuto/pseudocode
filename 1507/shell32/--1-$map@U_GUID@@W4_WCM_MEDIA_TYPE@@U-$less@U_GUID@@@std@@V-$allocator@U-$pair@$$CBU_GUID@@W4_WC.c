/*
 * XREFs of ??1?$map@U_GUID@@W4_WCM_MEDIA_TYPE@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@4@@std@@QEAA@XZ @ 0x180026C88
 * Callers:
 *     ?dtor$1@?0??register_filter@?$propagator_block@V?$single_link_registry@V?$ITarget@_K@Concurrency@@@Concurrency@@V?$multi_link_registry@V?$ISource@W4agent_status@Concurrency@@@Concurrency@@@2@V?$ordered_message_processor@_K@2@@Concurrency@@IEAAXAEBV?$function@$$A6A_NAEBW4agent_status@Concurrency@@@Z@std@@@Z@4HA_4 @ 0x18017734F (-dtor$1@-0--register_filter@-$propagator_block@V-$single_link_registry@V-$ITarget@__ea_18017734F.c)
 *     unknown_libname_10 @ 0x18017735B (unknown_libname_10.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@W4_WCM_MEDIA_TYPE@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@4@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAX@2@@Z @ 0x180026C34 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@W4_WCM_MEDIA_TYPE@@U-$less@U_GUID@@@std@@V-$allocator@U-.c)
 */

void __fastcall std::map<_GUID,enum _WCM_MEDIA_TYPE>::~map<_GUID,enum _WCM_MEDIA_TYPE>(void **a1)
{
  std::_Tree<std::_Tmap_traits<_GUID,enum _WCM_MEDIA_TYPE,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum _WCM_MEDIA_TYPE>>,0>>::_Erase(
    (__int64)a1,
    *((void **)*a1 + 1));
  *((_QWORD *)*a1 + 1) = *a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 2) = *a1;
  a1[1] = 0LL;
  CZeroInitNew::operator delete(*a1);
}
