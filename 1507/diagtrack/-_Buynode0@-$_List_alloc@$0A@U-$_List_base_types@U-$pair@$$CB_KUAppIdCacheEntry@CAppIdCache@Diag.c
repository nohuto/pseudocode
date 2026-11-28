/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x18009793C
 * Callers:
 *     ??0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180092C88 (--0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Buynode@U?$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@1@@Z @ 0x1800C25FC (--$_Buynode@U-$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@-$_List_buy@U-$.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_List_alloc<0,std::_List_base_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>::_Buynode0(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *result; // rax
  _QWORD *v6; // rcx

  result = operator new(0xA0uLL);
  if ( !result )
    std::_Xbad_alloc();
  if ( !a2 )
  {
    a2 = result;
    a3 = result;
  }
  try
  {
    *result = a2;
    v6 = result + 1;
    if ( result != (_QWORD *)-8LL )
      *v6 = a3;
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate((__int64)v6, result);
    throw;
  }
  return result;
}
