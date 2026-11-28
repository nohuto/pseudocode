/*
 * XREFs of ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z @ 0x1800CDE6C
 * Callers:
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1800CE508 (-_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV-$vector@W4Inpu.c)
 *     ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180235B44 (-_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPE.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z @ 0x1800A190C (--0InputDialMenuItem@@QEAA@$$QEAU0@@Z.c)
 */

_DWORD *__fastcall std::vector<InputDialMenuItem>::push_back(__int64 a1, _DWORD *a2)
{
  _DWORD *result; // rax

  if ( *(_QWORD *)(a1 + 8) == *(_QWORD *)(a1 + 16) )
    return (_DWORD *)std::vector<InputDialMenuItem>::_Emplace_reallocate<InputDialMenuItem>(a1, *(_QWORD *)(a1 + 8), a2);
  result = InputDialMenuItem::InputDialMenuItem(*(_DWORD **)(a1 + 8), a2);
  *(_QWORD *)(a1 + 8) += 168LL;
  return result;
}
