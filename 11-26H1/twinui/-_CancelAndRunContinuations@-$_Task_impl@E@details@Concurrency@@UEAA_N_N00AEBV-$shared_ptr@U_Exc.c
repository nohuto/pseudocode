/*
 * XREFs of ?_CancelAndRunContinuations@?$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1801EDC00
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800F2744 (--4-$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??1?$_Func_class@EE@std@@QEAA@XZ @ 0x1801E5738 (--1-$_Func_class@EE@std@@QEAA@XZ.c)
 *     ??R?$_Func_class@_N$$V@std@@QEBA_NXZ @ 0x1801E6860 (--R-$_Func_class@_N$$V@std@@QEBA_NXZ.c)
 *     ?_ScheduleFuncWithAutoInline@details@Concurrency@@YAXAEBV?$function@$$A6AXXZ@std@@W4_TaskInliningMode@12@@Z @ 0x1801EFF10 (-_ScheduleFuncWithAutoInline@details@Concurrency@@YAXAEBV-$function@$$A6AXXZ@std@@W4_TaskInlinin.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1801F0590 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::details::_Task_impl<unsigned char>::_CancelAndRunContinuations(
        __int64 a1,
        char a2,
        char a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  int v8; // ebp
  int v9; // edi
  int v10; // ebp
  __int64 v11; // rdx
  _QWORD v13[8]; // [rsp+30h] [rbp-68h] BYREF

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 32);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 32));
  v7 = *(_DWORD *)(a1 + 8);
  if ( !a3 )
  {
    if ( v7 != 3 && *(_DWORD *)(a1 + 8) != 4 && (*(_DWORD *)(a1 + 8) != 2 || a2) )
      goto LABEL_8;
LABEL_21:
    _Mtx_unlock(v6);
    return 0;
  }
  if ( v7 == 4 )
    goto LABEL_21;
  std::shared_ptr<ViewInfoAuto>::operator=(a1 + 16);
LABEL_8:
  if ( a2 )
  {
    *(_DWORD *)(a1 + 8) = 4;
    v8 = 1;
  }
  else
  {
    v9 = *(_DWORD *)(a1 + 8);
    *(_DWORD *)(a1 + 8) = 2;
    Concurrency::details::_TaskEventLogger::_LogCancelTask((Concurrency::details::_TaskEventLogger *)(a1 + 352));
    v8 = 0;
    if ( v9 == 1 )
      v8 = 2;
  }
  _Mtx_unlock(v6);
  v10 = v8 - 1;
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      if ( *(_QWORD *)(a1 + 432) )
        std::_Func_class<bool,>::operator()(a1 + 376);
    }
  }
  else
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 208));
    if ( *(int *)(a1 + 312) < 2 )
      *(_DWORD *)(a1 + 312) = 2;
    _Cnd_broadcast((_Cnd_t)(a1 + 136));
    _Mtx_unlock((_Mtx_t)(a1 + 208));
    if ( *(_QWORD *)(a1 + 112) )
    {
      v13[0] = &std::_Func_impl_no_alloc<_lambda_763529b0c7473cbc215a52d189ac9b18_,void,>::`vftable';
      v13[1] = a1;
      v13[7] = v13;
      Concurrency::details::_ScheduleFuncWithAutoInline(v13, 16LL);
      std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>((__int64)v13, v11);
    }
  }
  return 1;
}
