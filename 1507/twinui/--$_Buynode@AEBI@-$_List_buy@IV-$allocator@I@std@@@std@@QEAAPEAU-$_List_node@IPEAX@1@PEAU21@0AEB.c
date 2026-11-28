/*
 * XREFs of ??$_Buynode@AEBI@?$_List_buy@IV?$allocator@I@std@@@std@@QEAAPEAU?$_List_node@IPEAX@1@PEAU21@0AEBI@Z @ 0x180502418
 * Callers:
 *     ?GetComponentsForHost@HostComponentManager@@QEAAJAEBUHostIdentifier@@PEAV?$list@IV?$allocator@I@std@@@std@@@Z @ 0x180502990 (-GetComponentsForHost@HostComponentManager@@QEAAJAEBUHostIdentifier@@PEAV-$list@IV-$allocator@I@.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@IV?$allocator@I@std@@@std@@@std@@QEAAPEAU?$_List_node@IPEAX@2@PEAU32@0@Z @ 0x180501630 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@IV-$allocator@I@std@@@std@@@std@@QEAAPEAU-$_Lis.c)
 */

_DWORD *__fastcall std::_List_buy<unsigned int>::_Buynode<unsigned int const &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _DWORD *a4)
{
  _DWORD *result; // rax

  result = std::_List_alloc<0,std::_List_base_types<unsigned int>>::_Buynode0(a1, a2, a3);
  try
  {
    if ( result != (_DWORD *)-16LL )
      result[4] = *a4;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
