/*
 * XREFs of ?_RegisterTask@?$task_completion_event@E@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@Z @ 0x18010A9C8
 * Callers:
 *     ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x1800FC460 (--$-0V-$task_completion_event@E@Concurrency@@@-$task@E@Concurrency@@QEAA@V-$task_completion_even.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180107D04 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?push_back@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@2@@Z @ 0x18010BC4C (-push_back@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$sha.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::task_completion_event<unsigned char>::_RegisterTask(
        __int64 *a1,
        Concurrency::details::_Task_impl_base **a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx

  v4 = (_RTL_CRITICAL_SECTION *)(*a1 + 24);
  EnterCriticalSection(v4);
  v7 = *a1;
  if ( *(_QWORD *)(*a1 + 96) )
  {
    LOBYTE(v6) = 1;
    LOBYTE(v5) = 1;
    (*(void (__fastcall **)(Concurrency::details::_Task_impl_base *, __int64, __int64))(*(_QWORD *)*a2 + 8LL))(
      *a2,
      v5,
      v6);
  }
  else if ( *(_BYTE *)(v7 + 112) )
  {
    Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(*a2, *(_BYTE *)(v7 + 88));
  }
  else
  {
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::push_back(v7, a2);
  }
  LeaveCriticalSection(v4);
}
