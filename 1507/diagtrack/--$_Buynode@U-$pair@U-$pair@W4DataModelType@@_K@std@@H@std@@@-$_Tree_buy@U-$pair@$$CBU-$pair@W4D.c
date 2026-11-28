/*
 * XREFs of ??$_Buynode@U?$pair@U?$pair@W4DataModelType@@_K@std@@H@std@@@?$_Tree_buy@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@PEAX@1@$$QEAU?$pair@U?$pair@W4DataModelType@@_K@std@@H@1@@Z @ 0x18001A648
 * Callers:
 *     ??A?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@QEAAAEAHAEBU?$pair@W4DataModelType@@_K@1@@Z @ 0x180017E10 (--A-$map@U-$pair@W4DataModelType@@_K@std@@HU-$less@U-$pair@W4DataModelType@@_K@std@@@2@V-$alloca.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@_K@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@2@XZ @ 0x18001AB00 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@_K@std@@V-$allocator@U-$pair@$$CBU_GUID@@_K@std@@@2@@.c)
 */

__int64 __fastcall std::_Tree_buy<std::pair<std::pair<enum DataModelType,unsigned __int64> const,int>>::_Buynode<std::pair<std::pair<enum DataModelType,unsigned __int64>,int>>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = std::_Tree_buy<std::pair<_GUID const,unsigned __int64>>::_Buynode0(a1);
  *(_WORD *)(result + 24) = 0;
  try
  {
    if ( result != -32 )
    {
      LOBYTE(v4) = *(_BYTE *)a2;
      *(_BYTE *)(result + 32) = *(_BYTE *)a2;
      *(_QWORD *)(result + 40) = *(_QWORD *)(a2 + 8);
      *(_DWORD *)(result + 48) = *(_DWORD *)(a2 + 16);
    }
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v4, (void *)result);
    throw;
  }
  return result;
}
