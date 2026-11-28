/*
 * XREFs of ??$make_shared@U?$_Task_completion_event_impl@E@details@Concurrency@@@std@@YA?AV?$shared_ptr@U?$_Task_completion_event_impl@E@details@Concurrency@@@0@XZ @ 0x1800FD560
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@1@Z @ 0x18010A300 (-_Perform@-$_WhenAllImpl@XV-$_Array_iterator@V-$task@X@Concurrency@@$04@std@@@details@Concurrenc.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000C724 (--2@YAPEAX_K@Z.c)
 *     ??0?$_Ref_count_obj@U?$_Task_completion_event_impl@E@details@Concurrency@@@std@@QEAA@XZ @ 0x1800FDB58 (--0-$_Ref_count_obj@U-$_Task_completion_event_impl@E@details@Concurrency@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x18010AC14 (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<Concurrency::details::_Task_completion_event_impl<unsigned char>>(_QWORD *a1)
{
  char *v2; // rax

  v2 = (char *)operator new(0x88uLL);
  if ( v2 )
    v2 = (char *)std::_Ref_count_obj<Concurrency::details::_Task_completion_event_impl<unsigned char>>::_Ref_count_obj<Concurrency::details::_Task_completion_event_impl<unsigned char>>(v2);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CHandWritingData>::_Reset0(a1, v2 + 16, v2);
  return a1;
}
