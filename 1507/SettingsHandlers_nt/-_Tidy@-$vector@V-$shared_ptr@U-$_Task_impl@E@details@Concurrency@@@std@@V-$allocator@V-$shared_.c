/*
 * XREFs of ?_Tidy@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@IEAAXXZ @ 0x18010B980
 * Callers:
 *     ??1?$_Task_completion_event_impl@E@details@Concurrency@@QEAA@XZ @ 0x1800FE350 (--1-$_Task_completion_event_impl@E@details@Concurrency@@QEAA@XZ.c)
 *     ??1?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAA@XZ @ 0x1800FE4F8 (--1-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     ?_CancelInternal@?$task_completion_event@E@Concurrency@@AEBA_NXZ @ 0x180105F2C (-_CancelInternal@-$task_completion_event@E@Concurrency@@AEBA_NXZ.c)
 *     ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z @ 0x18010BF24 (-set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@2@0@Z @ 0x180107900 (-_Destroy@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shar.c)
 */

void __fastcall std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Tidy(__int64 a1)
{
  if ( *(_QWORD *)a1 )
  {
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Destroy(
      a1,
      *(std::_Ref_count_base ***)a1,
      *(std::_Ref_count_base ***)(a1 + 8));
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
