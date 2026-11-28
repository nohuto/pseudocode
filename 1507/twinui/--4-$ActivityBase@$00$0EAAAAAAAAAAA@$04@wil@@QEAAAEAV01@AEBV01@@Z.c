/*
 * XREFs of ??4?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAAEAV01@AEBV01@@Z @ 0x180013090
 * Callers:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z @ 0x180013148 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ??4?$shared_object@VActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAAEAV012@AEBV012@@Z @ 0x180013244 (--4-$shared_object@VActivityData@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAAEA.c)
 *     ??$create@VActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@@?$shared_object@VActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@@details@wil@@QEAA_N$$QEAVActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@2@@Z @ 0x18001327C (--$create@VActivityData@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@@-$shared_object@VActivityData.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800692B8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

__int64 __fastcall wil::ActivityBase<1,70368744177664,5>::operator=(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  _QWORD *v5; // r14

  v2 = 0LL;
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
  if ( a2[39] )
  {
    *(_QWORD *)(a1 + 48) = a2[6];
    wil::details::shared_object<wil::ActivityBase<1,70368744177664,5>::ActivityData>::operator=(a1 + 312, a2 + 39);
  }
  else
  {
    v5 = (_QWORD *)(a1 + 312);
    if ( (unsigned __int8)wil::details::shared_object<wil::ActivityBase<1,70368744177664,5>::ActivityData>::create<wil::ActivityBase<1,70368744177664,5>::ActivityData>(
                            a1 + 312,
                            a2 + 7) )
    {
      if ( *v5 )
        v2 = *v5 + 8LL;
      *(_QWORD *)(a1 + 48) = v2;
      wil::details::shared_object<wil::ActivityBase<1,70368744177664,5>::ActivityData>::operator=(a2 + 39, a1 + 312);
      a2[6] = *(_QWORD *)(a1 + 48);
      a2[5] = *(_QWORD *)(a1 + 48) + 48LL;
    }
  }
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48) + 48LL;
  return a1;
}
