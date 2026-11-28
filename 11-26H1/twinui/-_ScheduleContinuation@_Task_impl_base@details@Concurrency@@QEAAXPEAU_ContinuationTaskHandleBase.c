/*
 * XREFs of ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x1801EFD34
 * Callers:
 *     ??$_ThenImpl@XV?$function@$$A6AXXZ@std@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXXZ@std@@AEAU_ThenImplOptions@details@1@@Z @ 0x1801E3B94 (--$_ThenImpl@XV-$function@$$A6AXXZ@std@@@-$task@E@Concurrency@@AEBA-AV-$task@X@1@AEBV-$function@.c)
 *     ??$_ThenImpl@_NV?$function@$$A6AJ_N@Z@std@@@?$task@_N@Concurrency@@AEBA?AV?$task@J@1@AEBV?$function@$$A6AJ_N@Z@std@@AEAU_ThenImplOptions@details@1@@Z @ 0x1801E3CCC (--$_ThenImpl@_NV-$function@$$A6AJ_N@Z@std@@@-$task@_N@Concurrency@@AEBA-AV-$task@J@1@AEBV-$funct.c)
 * Callees:
 *     ?IsBrightnessToolSupported@InputGlobalToolHandler@@QEAA_NXZ @ 0x180083960 (-IsBrightnessToolSupported@InputGlobalToolHandler@@QEAA_NXZ.c)
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ @ 0x1800F27E0 (-_Decref@-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ.c)
 *     ??0?$lock_guard@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x1801E4CC0 (--0-$lock_guard@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ??1?$lock_guard@Vmutex@std@@@std@@QEAA@XZ @ 0x1801E5A68 (--1-$lock_guard@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x1801EDBD0 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 *     ?_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@_N@Z @ 0x1801EE21C (-_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV-$shared_ptr@U_Except.c)
 *     ?_ScheduleContinuationTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x1801EFE5C (-_ScheduleContinuationTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandle.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  _BYTE v12[24]; // [rsp+20h] [rbp-18h] BYREF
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
        return;
      v7 = (__int64 *)(*(__int64 (__fastcall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, _BYTE *))(*(_QWORD *)a2 + 16LL))(
                        a2,
                        v12);
      Concurrency::details::_Task_impl_base::_CancelWithExceptionHolder(*v7, (__int64)this + 16, v8);
    }
    else
    {
      v9 = (Concurrency::details::_Task_impl_base **)(*(__int64 (__fastcall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, _BYTE *))(*(_QWORD *)a2 + 16LL))(
                                                       a2,
                                                       v12);
      LOBYTE(v10) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*v9, v10);
    }
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v12);
    (**(void (__fastcall ***)(struct Concurrency::details::_ContinuationTaskHandleBase *, __int64))a2)(a2, 1LL);
  }
  else
  {
    v11 = (Concurrency::details::_Task_impl_base **)(*(__int64 (__fastcall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, _BYTE *))(*(_QWORD *)a2 + 16LL))(
                                                      a2,
                                                      v12);
    Concurrency::details::_Task_impl_base::_ScheduleContinuationTask(*v11, a2);
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v12);
  }
}
