/*
 * XREFs of ??R_lambda_2fa3e3d11fb97352afa77a4a13bfb543_@@QEBA@XZ @ 0x1801E608C
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_2fa3e3d11fb97352afa77a4a13bfb543_@@X$$V@std@@EEAAXXZ @ 0x1801EF0D0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_2fa3e3d11fb97352afa77a4a13bfb543_@@X$$V@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008BC9C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x1801E4C94 (--0-$function@$$A6AXAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@.c)
 *     ??1?$_Func_class@EE@std@@QEAA@XZ @ 0x1801E5738 (--1-$_Func_class@EE@std@@QEAA@XZ.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z @ 0x1801EFFC8 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningM.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall _lambda_2fa3e3d11fb97352afa77a4a13bfb543_::operator()(_QWORD *a1)
{
  bool v2; // bl
  __int64 v3; // rbx
  std::_Ref_count_base *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  Concurrency::details::_Task_impl_base *v7; // rbx
  const struct std::exception_ptr *v8; // rax
  Concurrency::details::_Task_impl_base *v9; // [rsp+20h] [rbp-B8h] BYREF
  std::_Ref_count_base *v10; // [rsp+28h] [rbp-B0h]
  __int64 v11; // [rsp+30h] [rbp-A8h] BYREF
  __int128 v12; // [rsp+38h] [rbp-A0h]
  _QWORD v13[8]; // [rsp+48h] [rbp-90h] BYREF
  _BYTE v14[80]; // [rsp+88h] [rbp-50h] BYREF
  __int64 v15; // [rsp+E8h] [rbp+10h] BYREF

  (*(void (__fastcall **)(_QWORD, Concurrency::details::_Task_impl_base **))(*(_QWORD *)*a1 + 16LL))(*a1, &v9);
  v15 = 0LL;
  Concurrency::details::_ContextCallback::_Capture((Concurrency::details::_ContextCallback *)&v15);
  v2 = v15 == *(_QWORD *)(*a1 + 16LL);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)&v15);
  if ( v2 )
  {
    Concurrency::details::_Task_impl_base::_ScheduleTask(v9, *a1, 0xFFFFFFFFLL);
  }
  else
  {
    v3 = *a1;
    v11 = *a1;
    v4 = v10;
    if ( v10 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v10 + 2);
      v4 = v10;
    }
    try
    {
      v13[0] = &std::_Func_impl_no_alloc<_lambda_f25c37099038263181b5186a3fa41b37_,void,>::`vftable';
      v13[1] = v3;
      v13[2] = v9;
      v13[3] = v4;
      v12 = 0LL;
      v13[7] = v13;
      v5 = std::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>((__int64)v14);
      Concurrency::details::_ContextCallback::_CallInContext(v3 + 16, v5, 0LL);
      std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>((__int64)v13, v6);
    }
    catch ( ... )
    {
      v7 = v9;
      v8 = (const struct std::exception_ptr *)std::current_exception(&v11);
      Concurrency::details::_Task_impl_base::_CancelWithException(v7, v8);
      __ExceptionPtrDestroy(&v11);
    }
  }
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
}
