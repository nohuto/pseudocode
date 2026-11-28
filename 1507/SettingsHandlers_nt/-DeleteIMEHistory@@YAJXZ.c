/*
 * XREFs of ?DeleteIMEHistory@@YAJXZ @ 0x180101144
 * Callers:
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800E1130 (-Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000ADC0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18000D4EC (_CxxThrowException_0.c)
 *     ??_M@YAXPEAX_KHP6AX0@Z@Z @ 0x180011E2C (--_M@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_KHP6AX0@Z2@Z @ 0x180011EF8 (--_L@YAXPEAX_KHP6AX0@Z2@Z.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ??$create_task@V_lambda_5324368cecc1700bf09dd4af1be54a48_@@@Concurrency@@YA?AV?$task@X@0@V_lambda_5324368cecc1700bf09dd4af1be54a48_@@AEBVtask_options@0@@Z @ 0x1800FD45C (--$create_task@V_lambda_5324368cecc1700bf09dd4af1be54a48_@@@Concurrency@@YA-AV-$task@X@0@V_lambd.c)
 *     ??$create_task@V_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@@Concurrency@@YA?AV?$task@X@0@V_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@AEBVtask_options@0@@Z @ 0x1800FD490 (--$create_task@V_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@@Concurrency@@YA-AV-$task@X@0@V_lambd.c)
 *     ??$create_task@V_lambda_93c01105bf8db68b510a265c81b79ad7_@@@Concurrency@@YA?AV?$task@X@0@V_lambda_93c01105bf8db68b510a265c81b79ad7_@@AEBVtask_options@0@@Z @ 0x1800FD4C4 (--$create_task@V_lambda_93c01105bf8db68b510a265c81b79ad7_@@@Concurrency@@YA-AV-$task@X@0@V_lambd.c)
 *     ??$create_task@V_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@@Concurrency@@YA?AV?$task@X@0@V_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@AEBVtask_options@0@@Z @ 0x1800FD4F8 (--$create_task@V_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@@Concurrency@@YA-AV-$task@X@0@V_lambd.c)
 *     ??$create_task@V_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@@Concurrency@@YA?AV?$task@X@0@V_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@AEBVtask_options@0@@Z @ 0x1800FD52C (--$create_task@V_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@@Concurrency@@YA-AV-$task@X@0@V_lambd.c)
 *     ??$when_all@V?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@@Concurrency@@YA?AV?$task@X@0@V?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@0AEBVtask_options@0@@Z @ 0x1800FD948 (--$when_all@V-$_Array_iterator@V-$task@X@Concurrency@@$04@std@@@Concurrency@@YA-AV-$task@X@0@V-$.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x1800FE0F4 (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1800FE168 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1800FE9A0 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800FE9E8 (--4-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x18010BA48 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 */

// Hidden C++ exception states: #wind=17
__int64 DeleteIMEHistory(void)
{
  int *Value; // rbx
  unsigned int v1; // ecx
  __int64 v2; // rcx
  Concurrency::task_options *v3; // rax
  __int64 v4; // rdx
  __int64 *v5; // r14
  __int64 v6; // rsi
  __int64 *v7; // rdi
  Concurrency::task_options *v8; // rax
  __int64 v9; // rdx
  __int64 *v10; // r14
  __int64 v11; // rsi
  __int64 *v12; // rdi
  Concurrency::task_options *v13; // rax
  __int64 v14; // rdx
  __int64 *v15; // r14
  __int64 v16; // rsi
  __int64 *v17; // rdi
  Concurrency::task_options *v18; // rax
  __int64 v19; // rdx
  __int64 *v20; // r14
  __int64 v21; // rsi
  __int64 *v22; // rdi
  Concurrency::task_options *v23; // rax
  __int64 v24; // rdx
  __int64 *v25; // r14
  __int64 v26; // rsi
  __int64 *v27; // rdi
  unsigned int v28; // edx
  __int64 v29; // r15
  void (*v31)(void *); // [rsp+28h] [rbp-E0h]
  char v32; // [rsp+38h] [rbp-D0h]
  DWORD v33; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v34; // [rsp+40h] [rbp-C8h] BYREF
  std::_Ref_count_base *v35; // [rsp+48h] [rbp-C0h]
  int TlsValue; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v37[40]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+80h] [rbp-88h] BYREF
  std::_Ref_count_base *v39; // [rsp+88h] [rbp-80h]
  int *v40; // [rsp+90h] [rbp-78h]
  __int64 v41; // [rsp+98h] [rbp-70h]
  char v42[80]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE pExceptionObject[56]; // [rsp+F8h] [rbp-10h] BYREF

  v41 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v33 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v33 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v40 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v1 = 5 * *Value;
    if ( v1 > 0x1E1 )
      v2 = 0LL;
    else
      v2 = 479LL - v1;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Cu,
      &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
      &asc_180274330[v2]);
  }
  v31 = (void (*)(void *))std::shared_ptr<Concurrency::details::_ExceptionHolder>::~shared_ptr<Concurrency::details::_ExceptionHolder>;
  `eh vector constructor iterator'(v42, 16LL, 5, (void (__fastcall *)(char *))Concurrency::task<void>::task<void>);
  v3 = Concurrency::task_options::task_options((Concurrency::task_options *)v37);
  LOBYTE(v4) = v32;
  v5 = Concurrency::create_task<_lambda_79970520d6ddfc2c97850e4ba1a15c6f_>(&v34, v4, (__int64)v3);
  v6 = 5LL;
  v7 = (__int64 *)v42;
  do
  {
    if ( v7 != v5 )
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::operator=(v7, v5);
    v7 += 2;
    --v6;
  }
  while ( v6 );
  if ( v35 )
    std::_Ref_count_base::_Decref(v35);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v37);
  v8 = Concurrency::task_options::task_options((Concurrency::task_options *)v37);
  LOBYTE(v9) = v32;
  v10 = Concurrency::create_task<_lambda_bc8f703ca264af36c0e12bac781dfb5b_>(&v34, v9, (__int64)v8);
  v11 = 5LL;
  v12 = (__int64 *)v42;
  do
  {
    if ( v12 != v10 )
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::operator=(v12, v10);
    v12 += 2;
    --v11;
  }
  while ( v11 );
  if ( v35 )
    std::_Ref_count_base::_Decref(v35);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v37);
  v13 = Concurrency::task_options::task_options((Concurrency::task_options *)v37);
  LOBYTE(v14) = v32;
  v15 = Concurrency::create_task<_lambda_c7d8a374e10586aa8f67cf34d76c8b42_>(&v34, v14, (__int64)v13);
  v16 = 5LL;
  v17 = (__int64 *)v42;
  do
  {
    if ( v17 != v15 )
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::operator=(v17, v15);
    v17 += 2;
    --v16;
  }
  while ( v16 );
  if ( v35 )
    std::_Ref_count_base::_Decref(v35);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v37);
  v18 = Concurrency::task_options::task_options((Concurrency::task_options *)v37);
  LOBYTE(v19) = v32;
  v20 = Concurrency::create_task<_lambda_5324368cecc1700bf09dd4af1be54a48_>(&v34, v19, (__int64)v18);
  v21 = 5LL;
  v22 = (__int64 *)v42;
  do
  {
    if ( v22 != v20 )
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::operator=(v22, v20);
    v22 += 2;
    --v21;
  }
  while ( v21 );
  if ( v35 )
    std::_Ref_count_base::_Decref(v35);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v37);
  v23 = Concurrency::task_options::task_options((Concurrency::task_options *)v37);
  LOBYTE(v24) = v32;
  v25 = Concurrency::create_task<_lambda_93c01105bf8db68b510a265c81b79ad7_>(&v34, v24, (__int64)v23);
  v26 = 5LL;
  v27 = (__int64 *)v42;
  do
  {
    if ( v27 != v25 )
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::operator=(v27, v25);
    v27 += 2;
    --v26;
  }
  while ( v26 );
  if ( v35 )
    std::_Ref_count_base::_Decref(v35);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v37);
  Concurrency::task_options::task_options((Concurrency::task_options *)v37);
  Concurrency::when_all<std::_Array_iterator<Concurrency::task<void>,5>>((__int64)&v38);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v37);
  if ( !v38 )
  {
    pplx::invalid_operation::invalid_operation(
      (pplx::invalid_operation *)pExceptionObject,
      "wait() cannot be called on a default constructed task.");
    throw (pplx::invalid_operation *)pExceptionObject;
  }
  Concurrency::details::_Task_impl_base::_Wait(v38);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v28 = 5 * *Value;
    if ( v28 > 0x1E1 )
      v29 = 0LL;
    else
      v29 = 479LL - v28;
    LODWORD(v31) = 0;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Du,
      &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
      &asc_180274330[v29],
      v31);
  }
  if ( v39 )
    std::_Ref_count_base::_Decref(v39);
  `eh vector destructor iterator'(
    v42,
    16LL,
    5,
    (void (__fastcall *)(char *))std::shared_ptr<Concurrency::details::_ExceptionHolder>::~shared_ptr<Concurrency::details::_ExceptionHolder>);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v33);
  return 0LL;
}
