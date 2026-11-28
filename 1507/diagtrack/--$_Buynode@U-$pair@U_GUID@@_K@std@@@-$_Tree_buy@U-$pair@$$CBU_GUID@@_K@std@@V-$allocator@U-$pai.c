/*
 * XREFs of ??$_Buynode@U?$pair@U_GUID@@_K@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@_K@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@1@$$QEAU?$pair@U_GUID@@_K@1@@Z @ 0x1800BF318
 * Callers:
 *     ??A?$map@U_GUID@@_KUlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@QEAAAEA_KAEBU_GUID@@@Z @ 0x1800BE190 (--A-$map@U_GUID@@_KUlessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@_K@std@@@std@@@std@@QEAAAEA_KAEBU.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@_K@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@2@XZ @ 0x18001AB00 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@_K@std@@V-$allocator@U-$pair@$$CBU_GUID@@_K@std@@@2@@.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<_GUID const,unsigned __int64>>::_Buynode<std::pair<_GUID,unsigned __int64>>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *result; // rax
  __int64 v4; // rcx

  result = std::_Tree_buy<std::pair<_GUID const,unsigned __int64>>::_Buynode0(a1);
  *((_WORD *)result + 12) = 0;
  try
  {
    if ( result != (_QWORD *)-32LL )
    {
      *((_OWORD *)result + 2) = *(_OWORD *)a2;
      v4 = *(_QWORD *)(a2 + 16);
      result[6] = v4;
    }
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v4, result);
    throw;
  }
  return result;
}
