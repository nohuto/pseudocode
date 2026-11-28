/*
 * XREFs of ??4?$ActivityBase@$0A@$0A@$04@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1804BCA74
 * Callers:
 *     ??0ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAA@AEBV01@@Z @ 0x1804BC8F4 (--0ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800692B8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??$create@VActivityData@?$ActivityBase@$0A@$0A@$04@wil@@@?$shared_object@VActivityData@?$ActivityBase@$0A@$0A@$04@wil@@@details@wil@@QEAA_N$$QEAVActivityData@?$ActivityBase@$0A@$0A@$04@2@@Z @ 0x1804BC894 (--$create@VActivityData@-$ActivityBase@$0A@$0A@$04@wil@@@-$shared_object@VActivityData@-$Activit.c)
 *     ??4?$shared_object@VActivityData@?$ActivityBase@$0A@$0A@$04@wil@@@details@wil@@QEAAAEAV012@AEBV012@@Z @ 0x1804BCB40 (--4-$shared_object@VActivityData@-$ActivityBase@$0A@$0A@$04@wil@@@details@wil@@QEAAAEAV012@AEBV0.c)
 */

__int64 __fastcall wil::ActivityBase<0,0,5>::operator=(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  _QWORD *v5; // r14

  v2 = 0LL;
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
  if ( a2[39] )
  {
    *(_QWORD *)(a1 + 48) = a2[6];
    wil::details::shared_object<wil::ActivityBase<0,0,5>::ActivityData>::operator=(a1 + 312, a2 + 39);
  }
  else
  {
    v5 = (_QWORD *)(a1 + 312);
    if ( wil::details::shared_object<wil::ActivityBase<0,0,5>::ActivityData>::create<wil::ActivityBase<0,0,5>::ActivityData>(
           (volatile signed __int32 **)(a1 + 312),
           (__int64)(a2 + 7)) )
    {
      if ( *v5 )
        v2 = *v5 + 8LL;
      *(_QWORD *)(a1 + 48) = v2;
      wil::details::shared_object<wil::ActivityBase<0,0,5>::ActivityData>::operator=(a2 + 39, a1 + 312);
      a2[6] = *(_QWORD *)(a1 + 48);
      a2[5] = *(_QWORD *)(a1 + 48) + 48LL;
    }
  }
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48) + 48LL;
  return a1;
}
