/*
 * XREFs of ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@std@@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@0@V10@V10@AEBW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x18023E180
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18008339C (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<enum InputDialCommon::InputDialMenuGlobalTool>>>,enum InputDialCommon::InputDialMenuGlobalTool>(
        _QWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  for ( ; a2 != a3; ++a2 )
  {
    if ( *a2 == *a4 )
      break;
  }
  *a1 = a2;
  return a1;
}
