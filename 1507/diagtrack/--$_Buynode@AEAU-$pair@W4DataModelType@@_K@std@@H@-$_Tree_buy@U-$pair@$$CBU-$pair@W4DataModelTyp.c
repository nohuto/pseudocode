/*
 * XREFs of ??$_Buynode@AEAU?$pair@W4DataModelType@@_K@std@@H@?$_Tree_buy@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@PEAX@1@AEAU?$pair@W4DataModelType@@_K@1@$$QEAH@Z @ 0x18006BFA4
 * Callers:
 *     ?ApplyTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18006AADC (-ApplyTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnosti.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@_K@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@2@XZ @ 0x18001AB00 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@_K@std@@V-$allocator@U-$pair@$$CBU_GUID@@_K@std@@@2@@.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<std::pair<enum DataModelType,unsigned __int64> const,int>>::_Buynode<std::pair<enum DataModelType,unsigned __int64> &,int>(
        _QWORD *a1,
        _OWORD *a2,
        unsigned int *a3)
{
  _QWORD *result; // rax
  __int64 v6; // rcx

  result = std::_Tree_buy<std::pair<_GUID const,unsigned __int64>>::_Buynode0(a1);
  *((_WORD *)result + 12) = 0;
  try
  {
    if ( result != (_QWORD *)-32LL )
    {
      *((_OWORD *)result + 2) = *a2;
      v6 = *a3;
      *((_DWORD *)result + 12) = v6;
    }
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v6, result);
    throw;
  }
  return result;
}
