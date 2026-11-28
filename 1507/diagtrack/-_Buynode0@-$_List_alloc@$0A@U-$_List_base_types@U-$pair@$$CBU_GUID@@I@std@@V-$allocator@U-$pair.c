/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBU_GUID@@I@std@@V?$allocator@U?$pair@$$CBU_GUID@@I@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@I@std@@PEAX@2@PEAU32@0@Z @ 0x18008CD98
 * Callers:
 *     ??0?$unordered_map@U_GUID@@IUhashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@I@std@@@7@@std@@QEAA@XZ @ 0x18008CC38 (--0-$unordered_map@U_GUID@@IUhashGuid@Utils@Diagnostics@Microsoft@@U-$equal_to@U_GUID@@@std@@V-$.c)
 *     ??$_Buynode@AEBU_GUID@@H@?$_List_buy@U?$pair@$$CBU_GUID@@I@std@@V?$allocator@U?$pair@$$CBU_GUID@@I@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@I@std@@PEAX@1@PEAU21@0AEBU_GUID@@$$QEAH@Z @ 0x18008D008 (--$_Buynode@AEBU_GUID@@H@-$_List_buy@U-$pair@$$CBU_GUID@@I@std@@V-$allocator@U-$pair@$$CBU_GUID@.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_List_alloc<0,std::_List_base_types<std::pair<_GUID const,unsigned int>>>::_Buynode0(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *result; // rax
  _QWORD *v6; // rcx

  result = operator new(0x28uLL);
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
