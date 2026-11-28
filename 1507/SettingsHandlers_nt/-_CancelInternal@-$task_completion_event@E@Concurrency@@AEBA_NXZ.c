/*
 * XREFs of ?_CancelInternal@?$task_completion_event@E@Concurrency@@AEBA_NXZ @ 0x180105F2C
 * Callers:
 *     ??$_Cancel@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@PEAX@Z @ 0x1800FC948 (--$_Cancel@V-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@-$task_completion_event@E.c)
 *     _lambda_2af8852b6d1d5111bded634e78971745_::operator() @ 0x1800FEAE8 (_lambda_2af8852b6d1d5111bded634e78971745_--operator().c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@IEAAXXZ @ 0x18010B980 (-_Tidy@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_.c)
 *     ?swap@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAAXAEAV12@@Z @ 0x18010C040 (-swap@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_p.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::task_completion_event<unsigned char>::_CancelInternal(_QWORD *a1)
{
  __int64 v2; // rbx
  char v4; // bp
  _RTL_CRITICAL_SECTION *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  bool v8; // r12
  _QWORD *i; // rbx
  __int128 v10; // [rsp+38h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h]

  v2 = *a1;
  if ( *(_BYTE *)(*a1 + 113LL) )
    return 0;
  v10 = 0LL;
  v11 = 0LL;
  v4 = 0;
  v5 = (_RTL_CRITICAL_SECTION *)(v2 + 24);
  EnterCriticalSection(v5);
  if ( !*(_BYTE *)(*a1 + 113LL) )
  {
    *(_BYTE *)(*a1 + 113LL) = 1;
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::swap(&v10, *a1);
    v4 = 1;
  }
  LeaveCriticalSection(v5);
  v8 = *(_QWORD *)(*a1 + 96LL) != 0LL;
  if ( v4 )
  {
    for ( i = (_QWORD *)v10; i != *((_QWORD **)&v10 + 1); i += 2 )
    {
      if ( v8 )
        LOBYTE(v7) = 1;
      else
        v7 = 0LL;
      LOBYTE(v6) = 1;
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*i + 8LL))(*i, v6, v7);
    }
  }
  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Tidy(&v10);
  return v4;
}
