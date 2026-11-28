/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@IV?$allocator@I@std@@@std@@@std@@QEAAPEAU?$_List_node@IPEAX@2@PEAU32@0@Z @ 0x180501630
 * Callers:
 *     ?UnregisterViewlessHost@ComponentUIPlugin@@QEAAJK@Z @ 0x18050139C (-UnregisterViewlessHost@ComponentUIPlugin@@QEAAJK@Z.c)
 *     ??$_Buynode@AEBI@?$_List_buy@IV?$allocator@I@std@@@std@@QEAAPEAU?$_List_node@IPEAX@1@PEAU21@0AEBI@Z @ 0x180502418 (--$_Buynode@AEBI@-$_List_buy@IV-$allocator@I@std@@@std@@QEAAPEAU-$_List_node@IPEAX@1@PEAU21@0AEB.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18013B678 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18013B730 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_List_alloc<0,std::_List_base_types<unsigned int>>::_Buynode0(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *result; // rax

  result = operator new(0x18uLL);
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
    if ( result != (_QWORD *)-8LL )
      result[1] = a3;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
