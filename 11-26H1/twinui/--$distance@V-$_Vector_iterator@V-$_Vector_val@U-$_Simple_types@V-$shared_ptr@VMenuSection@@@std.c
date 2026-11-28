/*
 * XREFs of ??$distance@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@@std@@YA_JV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@0@0@Z @ 0x18023DFD4
 * Callers:
 *     ?_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IIPEAI@Z @ 0x18009AFB8 (-_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV-$vector@V-$shared_ptr@VMen.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::distance<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<MenuSection>>>>>(
        __int64 a1,
        __int64 a2)
{
  return (a2 - a1) >> 4;
}
