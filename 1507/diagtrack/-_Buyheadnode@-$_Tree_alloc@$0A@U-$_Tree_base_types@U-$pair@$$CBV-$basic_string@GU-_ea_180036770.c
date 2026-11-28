/*
 * XREFs of ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x180036770
 * Callers:
 *     ?LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180032AC0 (-LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUI.c)
 *     ?CreateFilterByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800865C0 (-CreateFilterByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIFilter@Diagnostic.c)
 *     ??0CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B2478 (--0CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800B2590 (--0CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0CFileInfoFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800B5788 (--0CFileInfoFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0CRegistryKeyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800B654C (--0CRegistryKeyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ?CloneFilter@CServiceStatusFilter@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@XZ @ 0x1800B88D0 (-CloneFilter@CServiceStatusFilter@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIFilter@Diagnostic.c)
 *     ??0CSinglePropertyFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B8A78 (--0CSinglePropertyFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CSinglePropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800B8B44 (--0CSinglePropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0CTelemetryProtocolFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800BABEC (--0CTelemetryProtocolFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

_WORD *std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>>::_Buyheadnode()
{
  _WORD *result; // rax
  _QWORD *v1; // rcx

  result = operator new(0x58uLL);
  if ( !result )
    std::_Xbad_alloc();
  try
  {
    *(_QWORD *)result = result;
    if ( result != (_WORD *)-8LL )
      *((_QWORD *)result + 1) = result;
    v1 = result + 8;
    if ( result != (_WORD *)-16LL )
      *v1 = result;
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate((__int64)v1, result);
    throw;
  }
  result[12] = 257;
  return result;
}
