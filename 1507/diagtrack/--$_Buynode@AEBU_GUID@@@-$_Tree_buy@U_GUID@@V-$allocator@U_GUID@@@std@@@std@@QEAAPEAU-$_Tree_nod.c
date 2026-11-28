/*
 * XREFs of ??$_Buynode@AEBU_GUID@@@?$_Tree_buy@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU?$_Tree_node@U_GUID@@PEAX@1@AEBU_GUID@@@Z @ 0x18003035C
 * Callers:
 *     ??$_Insert_at@AEBU_GUID@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@UlessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@_NPEAU?$_Tree_node@U_GUID@@PEAX@1@AEBU_GUID@@U_Nil@1@@Z @ 0x18003039C (--$_Insert_at@AEBU_GUID@@U_Nil@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@UlessGuid@@V-$allocator@U_G.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU?$_Tree_node@U_GUID@@PEAX@2@XZ @ 0x1800302F8 (-_Buynode0@-$_Tree_buy@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU-$_Tree_node@U_GUID@@PEA.c)
 */

_WORD *__fastcall std::_Tree_buy<_GUID>::_Buynode<_GUID const &>(_QWORD *a1, _OWORD *a2)
{
  _WORD *result; // rax
  _OWORD *v4; // rcx

  result = std::_Tree_buy<_GUID>::_Buynode0(a1);
  result[12] = 0;
  try
  {
    v4 = result + 14;
    if ( result != (_WORD *)-28LL )
      *v4 = *a2;
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate((__int64)v4, result);
    throw;
  }
  return result;
}
