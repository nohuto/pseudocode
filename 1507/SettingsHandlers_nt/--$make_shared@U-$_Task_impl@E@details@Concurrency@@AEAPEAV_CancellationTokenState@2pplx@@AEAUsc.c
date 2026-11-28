/*
 * XREFs of ??$make_shared@U?$_Task_impl@E@details@Concurrency@@AEAPEAV_CancellationTokenState@2pplx@@AEAUscheduler_ptr@3@@std@@YA?AV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@0@AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@Z @ 0x1800FD5FC
 * Callers:
 *     ?_Make@?$_Task_ptr@E@details@Concurrency@@SA?AV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@PEAV_CancellationTokenState@2pplx@@Uscheduler_ptr@3@@Z @ 0x180109C50 (-_Make@-$_Task_ptr@E@details@Concurrency@@SA-AV-$shared_ptr@U-$_Task_impl@E@details@Concurrency@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000C724 (--2@YAPEAX_K@Z.c)
 *     ??$?0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@?$_Ref_count_obj@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@Z @ 0x1800FBD50 (--$-0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@-$_Ref_count_o.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x18010AC14 (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<Concurrency::details::_Task_impl<unsigned char>,pplx::details::_CancellationTokenState * &,Concurrency::scheduler_ptr &>(
        _QWORD *a1,
        _QWORD *a2,
        const struct Concurrency::scheduler_ptr *a3)
{
  char *v6; // rax

  v6 = (char *)operator new(0xB8uLL);
  if ( v6 )
    v6 = (char *)std::_Ref_count_obj<Concurrency::details::_Task_impl<unsigned char>>::_Ref_count_obj<Concurrency::details::_Task_impl<unsigned char>>(
                   (__int64)v6,
                   a2,
                   a3);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CHandWritingData>::_Reset0(a1, v6 + 16, v6);
  return a1;
}
