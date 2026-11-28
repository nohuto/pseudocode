/*
 * XREFs of ?_RunContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x18010ADC4
 * Callers:
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x18010AED8 (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000ADC0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x18010B1A4 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Concurrency::details::_Task_impl_base::_RunContinuation(
        Concurrency::details::_Task_impl_base *this,
        struct Concurrency::details::_ContinuationTaskHandleBase *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  _DWORD *v6; // [rsp+30h] [rbp-38h] BYREF
  std::_Ref_count_base *v7; // [rsp+38h] [rbp-30h]
  __int64 v8; // [rsp+40h] [rbp-28h]

  v8 = -2LL;
  (*(void (__fastcall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, _DWORD **))(*(_QWORD *)a2 + 8LL))(
    a2,
    &v6);
  if ( *((_DWORD *)this + 4) != 4 || *((_BYTE *)a2 + 33) )
  {
    if ( v6[4] != 4 )
    {
      Concurrency::details::_Task_impl_base::_ScheduleTask(v6, a2, *((unsigned int *)a2 + 9));
      goto LABEL_9;
    }
  }
  else if ( *((_QWORD *)this + 3) )
  {
    LOBYTE(v5) = 1;
    LOBYTE(v4) = 1;
    (*(void (__fastcall **)(_DWORD *, __int64, __int64))(*(_QWORD *)v6 + 8LL))(v6, v4, v5);
  }
  else
  {
    LOBYTE(v4) = 1;
    (*(void (__fastcall **)(_DWORD *, __int64, _QWORD, _QWORD, _DWORD *))(*(_QWORD *)v6 + 8LL))(
      v6,
      v4,
      0LL,
      0LL,
      v6 + 6);
  }
  (**(void (__fastcall ***)(struct Concurrency::details::_ContinuationTaskHandleBase *, __int64))a2)(a2, 1LL);
LABEL_9:
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
}
