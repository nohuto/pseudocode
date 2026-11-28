/*
 * XREFs of ??$distance@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@std@@YA_JV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@0@0@Z @ 0x1800F15D0
 * Callers:
 *     ?_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IIPEAI@Z @ 0x18009AFB8 (-_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV-$vector@V-$shared_ptr@VMen.c)
 *     ?GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z @ 0x1800F1508 (-GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::distance<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>>(
        __int64 a1,
        __int64 a2)
{
  return 0xCF3CF3CF3CF3CF3DuLL * ((a2 - a1) >> 3);
}
