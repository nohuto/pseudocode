/*
 * XREFs of ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z @ 0x18006BD30
 * Callers:
 *     ??0?$CTaskWrapper@V_lambda_1df17321159e7c6b23e8ffac5d202fb6_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_1df17321159e7c6b23e8ffac5d202fb6_@@@Z @ 0x18004DA84 (--0-$CTaskWrapper@V_lambda_1df17321159e7c6b23e8ffac5d202fb6_@@@ComTaskPool@Internal@Windows@@QEA.c)
 *     _lambda_1df17321159e7c6b23e8ffac5d202fb6_::_lambda_1df17321159e7c6b23e8ffac5d202fb6_ @ 0x18004DCF8 (_lambda_1df17321159e7c6b23e8ffac5d202fb6_--_lambda_1df17321159e7c6b23e8ffac5d202fb6_.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_6e6de6877d08971766f2d1283feebc0c_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_6e6de6877d08971766f2d1283feebc0c_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_6e6de6877d08971766f2d1283feebc0c_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_6e6de6877d08971766f2d1283feebc0c_@@@Z @ 0x180068F28 (--$Make@V-$CTaskWrapper@V_lambda_6e6de6877d08971766f2d1283feebc0c_@@@ComTaskPool@Internal@Window.c)
 *     ??0ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@AEBV01@@Z @ 0x18025DBF4 (--0ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@AEBV01@@Z.c)
 *     _lambda_d546097c6878b8b67deeeab67c3549e1_::_lambda_d546097c6878b8b67deeeab67c3549e1_ @ 0x1804AF9B8 (_lambda_d546097c6878b8b67deeeab67c3549e1_--_lambda_d546097c6878b8b67deeeab67c3549e1_.c)
 *     ??0?$CTaskWrapper@V_lambda_d546097c6878b8b67deeeab67c3549e1_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_d546097c6878b8b67deeeab67c3549e1_@@@Z @ 0x1804AFA6C (--0-$CTaskWrapper@V_lambda_d546097c6878b8b67deeeab67c3549e1_@@@ComTaskPool@Internal@Windows@@QEA.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800692B8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??4?$shared_object@VActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAAEAV012@AEBV012@@Z @ 0x1800693B4 (--4-$shared_object@VActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAAEA.c)
 *     ??$create@VActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@?$shared_object@VActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@details@wil@@QEAA_N$$QEAVActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@2@@Z @ 0x1800693FC (--$create@VActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@-$shared_object@VActivityData.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rdi
  DWORD CurrentThreadId; // r15d
  unsigned __int64 v7; // rbx
  signed __int64 i; // rcx
  _QWORD *v9; // rbx
  volatile signed __int32 **v10; // rcx
  _DWORD *v12; // rax
  signed __int64 v13; // rax

  v2 = a1 + 8;
  v3 = 0LL;
  *(_QWORD *)a1 = &wil::ActivityBase<1,35184372088832,5>::`vftable';
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v7 = CurrentThreadId % 0x14uLL;
  for ( i = wil::details::g_threadFailureCallbacks[v7]; i; i = *(_QWORD *)(i + 16) )
  {
    if ( *(_DWORD *)(i + 8) == CurrentThreadId )
      goto LABEL_6;
  }
  v12 = malloc(0x18uLL);
  i = (signed __int64)v12;
  if ( v12 )
  {
    *(_QWORD *)v12 = 0LL;
    v12[2] = CurrentThreadId;
    *((_QWORD *)v12 + 2) = 0LL;
    _m_prefetchw(&wil::details::g_threadFailureCallbacks[v7]);
    do
    {
      v13 = wil::details::g_threadFailureCallbacks[v7];
      *(_QWORD *)(i + 16) = v13;
    }
    while ( v13 != _InterlockedCompareExchange64(&wil::details::g_threadFailureCallbacks[v7], i, v13) );
  }
  else
  {
    i = 0LL;
  }
LABEL_6:
  *(_QWORD *)v2 = i;
  if ( i )
  {
    *(_QWORD *)(v2 + 16) = *(_QWORD *)i;
    *(_QWORD *)i = v2;
    *(_DWORD *)(v2 + 24) = GetCurrentThreadId();
  }
  *(_QWORD *)(a1 + 48) = a1 + 56;
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 40LL);
  *(_DWORD *)(a1 + 56) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  *(_BYTE *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 136) = 1LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  memset_0((void *)(a1 + 144), 0, 0x90uLL);
  *(_QWORD *)(a1 + 304) = 0LL;
  v9 = (_QWORD *)(a1 + 312);
  *(_QWORD *)(a1 + 312) = 0LL;
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v2);
  v10 = (volatile signed __int32 **)(a1 + 312);
  if ( *(_QWORD *)(a2 + 312) )
  {
    *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
    wil::details::shared_object<wil::ActivityBase<1,35184372088832,5>::ActivityData>::operator=(
      v10,
      (volatile signed __int32 **)(a2 + 312));
  }
  else if ( wil::details::shared_object<wil::ActivityBase<1,35184372088832,5>::ActivityData>::create<wil::ActivityBase<1,35184372088832,5>::ActivityData>(
              v10,
              a2 + 56) )
  {
    if ( *v9 )
      v3 = *v9 + 8LL;
    *(_QWORD *)(a1 + 48) = v3;
    wil::details::shared_object<wil::ActivityBase<1,35184372088832,5>::ActivityData>::operator=(
      (volatile signed __int32 **)(a2 + 312),
      (volatile signed __int32 **)(a1 + 312));
    *(_QWORD *)(a2 + 48) = *(_QWORD *)(a1 + 48);
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(a1 + 48) + 48LL;
  }
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48) + 48LL;
  return a1;
}
