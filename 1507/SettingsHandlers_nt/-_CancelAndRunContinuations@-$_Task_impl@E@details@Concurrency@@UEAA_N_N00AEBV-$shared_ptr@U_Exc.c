/*
 * XREFs of ?_CancelAndRunContinuations@?$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x180105D60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000ADC0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800FDD70 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@std@@QEAA@XZ @ 0x1800FE490 (--1-$function@$$A6A-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@Z@std.c)
 *     Concurrency::details::_ScheduleFuncWithAutoInline @ 0x18010B0E8 (Concurrency--details--_ScheduleFuncWithAutoInline.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall Concurrency::details::_Task_impl<unsigned char>::_CancelAndRunContinuations(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        __int64 *a5)
{
  int v8; // esi
  int v9; // eax
  __int64 *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [rsp+20h] [rbp-50h]
  _QWORD *v15; // [rsp+28h] [rbp-48h] BYREF
  std::_Ref_count_base *v16; // [rsp+30h] [rbp-40h]
  __int64 v17; // [rsp+38h] [rbp-38h]
  _QWORD v18[4]; // [rsp+40h] [rbp-30h] BYREF

  v17 = -2LL;
  lpCriticalSection = (_RTL_CRITICAL_SECTION *)(a1 + 40);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 40));
  v8 = 2;
  v9 = *(_DWORD *)(a1 + 16);
  if ( a3 )
  {
    if ( v9 != 4 )
    {
      v10 = std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
              &v15,
              a5);
      v11 = v10[1];
      v10[1] = *(_QWORD *)(a1 + 32);
      *(_QWORD *)(a1 + 32) = v11;
      v12 = *v10;
      *v10 = *(_QWORD *)(a1 + 24);
      *(_QWORD *)(a1 + 24) = v12;
      if ( v16 )
        std::_Ref_count_base::_Decref(v16);
      goto LABEL_9;
    }
LABEL_17:
    LeaveCriticalSection(lpCriticalSection);
    return 0;
  }
  if ( v9 == 3 || *(_DWORD *)(a1 + 16) == 4 || *(_DWORD *)(a1 + 16) == 2 && !a2 )
    goto LABEL_17;
LABEL_9:
  if ( a2 || !*(_DWORD *)(a1 + 16) )
  {
    *(_DWORD *)(a1 + 16) = 4;
    v8 = 1;
  }
  else
  {
    *(_DWORD *)(a1 + 16) = 2;
  }
  LeaveCriticalSection(lpCriticalSection);
  if ( v8 == 1 )
  {
    SetEvent(*(HANDLE *)(a1 + 8));
    if ( *(_QWORD *)(a1 + 104) )
    {
      v15 = v18;
      v18[0] = &std::_Func_impl<std::_Callable_obj<_lambda_3f08f70e613cdc617f8139e0dc71331a_,0>,std::allocator<std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
      v18[1] = a1;
      v18[3] = v18;
      Concurrency::details::_ScheduleFuncWithAutoInline(v18, 16LL);
      std::function<std::wstring (std::wstring const &)>::~function<std::wstring (std::wstring const &)>((__int64)v18);
    }
  }
  return 1;
}
