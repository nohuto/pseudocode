/*
 * XREFs of ??_G?$_RunAllParam@E@details@Concurrency@@QEAAPEAXI@Z @ 0x1800FFB78
 * Callers:
 *     _lambda_2af8852b6d1d5111bded634e78971745_::operator() @ 0x1800FEAE8 (_lambda_2af8852b6d1d5111bded634e78971745_--operator().c)
 *     ?_Perform@?$_WhenAllImpl@XV?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@1@Z @ 0x18010A300 (-_Perform@-$_WhenAllImpl@XV-$_Array_iterator@V-$task@X@Concurrency@@$04@std@@@details@Concurrenc.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000ADC0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@IEAAXXZ @ 0x1801236C4 (-_Tidy@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@IEAAXXZ.c)
 */

_QWORD *__fastcall Concurrency::details::_RunAllParam<unsigned char>::`scalar deleting destructor'(_QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx

  std::vector<_GUID>::_Tidy(a1 + 5);
  std::vector<_GUID>::_Tidy(a1 + 2);
  v2 = (std::_Ref_count_base *)a1[1];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  operator delete(a1);
  return a1;
}
