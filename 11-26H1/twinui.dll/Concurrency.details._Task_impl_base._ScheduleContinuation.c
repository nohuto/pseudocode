/*
 * XREFs of ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z
 * Callers:
 *     ??$_ThenImpl@_NV?$function@$$A6AJ_N@Z@std@@@?$task@_N@Concurrency@@AEBA?AV?$task@J@1@AEBV?$function@$$A6AJ_N@Z@std@@AEAU_ThenImplOptions@details@1@@Z
 *     ??$_ThenImpl@XV?$function@$$A6AXXZ@std@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXXZ@std@@AEAU_ThenImplOptions@details@1@@Z
 * Callees:
 *     ??0?$lock_guard@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z
 *     ??1?$lock_guard@Vmutex@std@@@std@@QEAA@XZ
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z
 *     ?_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@_N@Z
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?_ScheduleContinuationTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z
 *     ?IsBrightnessToolSupported@InputGlobalToolHandler@@QEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_Task_impl_base::_ScheduleContinuation(
        Concurrency::details::_Task_impl_base *this,
        struct Concurrency::details::_ContinuationTaskHandleBase *a2)
{
  int v4; // ebx
  int v5; // ebx
  int v6; // ebx
  __int64 *v7; // rax
  __int64 v8; // r8
  Concurrency::details::_Task_impl_base **v9; // rax
  __int64 v10; // rdx
  Concurrency::details::_Task_impl_base **v11; // rax
  HSTRING_HEADER v12; // [rsp+20h] [rbp-18h] BYREF
  std::_Mutex_base *v13; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  std::lock_guard<std::mutex>::lock_guard<std::mutex>(
    &v13,
    (Concurrency::details::_Task_impl_base *)((char *)this + 32));
  if ( *((_DWORD *)this + 2) == 3 || *((_DWORD *)this + 2) == 4 && *((_BYTE *)a2 + 32) )
  {
    v4 = 1;
  }
  else if ( *((_DWORD *)this + 2) == 4 )
  {
    v4 = InputGlobalToolHandler::IsBrightnessToolSupported(this) + 2;
  }
  else
  {
    *((_QWORD *)a2 + 1) = *((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = a2;
  }
  std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v13);
  v5 = v4 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 != 1 )
      {
        return;
      }
      v7 = (__int64 *)(*(__int64 (__fastcall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, HSTRING_HEADER *))(*(_QWORD *)a2 + 16LL))(
                        a2,
                        &v12);
      Concurrency::details::_Task_impl_base::_CancelWithExceptionHolder(*v7, (__int64)this + 16, v8);
    }
    else
    {
      v9 = (Concurrency::details::_Task_impl_base **)(*(__int64 (__fastcall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, HSTRING_HEADER *))(*(_QWORD *)a2 + 16LL))(
                                                       a2,
                                                       &v12);
      LOBYTE(v10) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*v9, v10);
    }
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(&v12);
    (**(void (__fastcall ***)(struct Concurrency::details::_ContinuationTaskHandleBase *, __int64))a2)(a2, 1LL);
  }
  else
  {
    v11 = (Concurrency::details::_Task_impl_base **)(*(__int64 (__fastcall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, HSTRING_HEADER *))(*(_QWORD *)a2 + 16LL))(
                                                      a2,
                                                      &v12);
    Concurrency::details::_Task_impl_base::_ScheduleContinuationTask(*v11, a2);
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(&v12);
  }
}
