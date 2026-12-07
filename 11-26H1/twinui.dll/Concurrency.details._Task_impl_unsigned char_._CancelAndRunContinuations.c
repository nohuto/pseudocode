/*
 * XREFs of ?_CancelAndRunContinuations@?$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Func_class@EE@std@@QEAA@XZ
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??R?$_Func_class@_N$$V@std@@QEBA_NXZ
 *     ?_ScheduleFuncWithAutoInline@details@Concurrency@@YAXAEBV?$function@$$A6AXXZ@std@@W4_TaskInliningMode@12@@Z
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::details::_Task_impl<unsigned char>::_CancelAndRunContinuations(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        __int64 a5)
{
  struct _Mtx_internal_imp_t *v8; // rbx
  int v9; // eax
  int v10; // ebp
  int v11; // edi
  int v12; // ebp
  __int64 v13; // rdx
  _QWORD v15[8]; // [rsp+30h] [rbp-68h] BYREF

  v8 = (struct _Mtx_internal_imp_t *)(a1 + 32);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 32));
  v9 = *(_DWORD *)(a1 + 8);
  if ( !a3 )
  {
    if ( v9 != 3 && *(_DWORD *)(a1 + 8) != 4 && (*(_DWORD *)(a1 + 8) != 2 || a2) )
    {
      goto LABEL_8;
    }
LABEL_21:
    _Mtx_unlock(v8);
    return 0;
  }
  if ( v9 == 4 )
  {
    goto LABEL_21;
  }
  std::shared_ptr<ViewInfoAuto>::operator=((__int64 *)(a1 + 16), a5);
LABEL_8:
  if ( a2 )
  {
    *(_DWORD *)(a1 + 8) = 4;
    v10 = 1;
  }
  else
  {
    v11 = *(_DWORD *)(a1 + 8);
    *(_DWORD *)(a1 + 8) = 2;
    Concurrency::details::_TaskEventLogger::_LogCancelTask(a1 + 352);
    v10 = 0;
    if ( v11 == 1 )
    {
      v10 = 2;
    }
  }
  _Mtx_unlock(v8);
  v12 = v10 - 1;
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      if ( *(_QWORD *)(a1 + 432) )
      {
        std::_Func_class<bool,>::operator()(a1 + 376);
      }
    }
  }
  else
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 208));
    if ( *(int *)(a1 + 312) < 2 )
    {
      *(_DWORD *)(a1 + 312) = 2;
    }
    _Cnd_broadcast((_Cnd_t)(a1 + 136));
    _Mtx_unlock((_Mtx_t)(a1 + 208));
    if ( *(_QWORD *)(a1 + 112) )
    {
      v15[0] = &std::_Func_impl_no_alloc<_lambda_763529b0c7473cbc215a52d189ac9b18_,void,>::`vftable';
      v15[1] = a1;
      v15[7] = v15;
      Concurrency::details::_ScheduleFuncWithAutoInline((__int64)v15, 16);
      std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>((__int64)v15, v13);
    }
  }
  return 1;
}
