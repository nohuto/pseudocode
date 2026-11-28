/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x180097A04
 * Callers:
 *     ??0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180092C88 (--0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Buynode@U?$pair@IUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@IUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1800986C8 (--$_Buynode@U-$pair@IUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@-$_List_buy@U-$pa.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_List_alloc<0,std::_List_base_types<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>>::_Buynode0(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *result; // rax
  _QWORD *v6; // rcx

  result = operator new(0x80uLL);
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
