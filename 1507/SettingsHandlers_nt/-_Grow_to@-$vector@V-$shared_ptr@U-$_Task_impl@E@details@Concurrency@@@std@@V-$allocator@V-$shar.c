/*
 * XREFs of ?_Grow_to@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@IEBA_K_K@Z @ 0x180108324
 * Callers:
 *     ?_Reserve@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@IEAAX_K@Z @ 0x18010AB40 (-_Reserve@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shar.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Grow_to(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // r8

  v2 = (__int64)(a1[2] - *a1) >> 4;
  if ( 0xFFFFFFFFFFFFFFFLL - (v2 >> 1) >= v2 )
    v3 = (v2 >> 1) + v2;
  else
    v3 = 0LL;
  if ( v3 < a2 )
    return a2;
  return v3;
}
