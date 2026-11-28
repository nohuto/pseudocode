/*
 * XREFs of ??$create@VActivityData@?$ActivityBase@$0A@$0A@$04@wil@@@?$shared_object@VActivityData@?$ActivityBase@$0A@$0A@$04@wil@@@details@wil@@QEAA_N$$QEAVActivityData@?$ActivityBase@$0A@$0A@$04@2@@Z @ 0x1804BC894
 * Callers:
 *     ??4?$ActivityBase@$0A@$0A@$04@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1804BCA74 (--4-$ActivityBase@$0A@$0A@$04@wil@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$0A@$0A@$04@wil@@@details@wil@@QEAAXXZ @ 0x1800631B8 (-reset@-$shared_object@VActivityData@-$ActivityBase@$0A@$0A@$04@wil@@@details@wil@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0VActivityData@?$ActivityBase@$0A@$0A@$04@wil@@@RefAndObject@?$shared_object@VActivityData@?$ActivityBase@$0A@$0A@$04@wil@@@details@wil@@QEAA@$$QEAVActivityData@?$ActivityBase@$0A@$0A@$04@3@@Z @ 0x1804BC638 (--$-0VActivityData@-$ActivityBase@$0A@$0A@$04@wil@@@RefAndObject@-$shared_object@VActivityData@-.c)
 */

char __fastcall wil::details::shared_object<wil::ActivityBase<0,0,5>::ActivityData>::create<wil::ActivityBase<0,0,5>::ActivityData>(
        volatile signed __int32 **a1,
        __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rbx
  char result; // al

  v4 = operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v5 = wil::details::shared_object<wil::ActivityBase<0,0,5>::ActivityData>::RefAndObject::RefAndObject(
           (__int64)v4,
           a2);
  else
    v5 = 0LL;
  if ( !v5 )
    return 0;
  wil::details::shared_object<wil::ActivityBase<0,0,5>::ActivityData>::reset(a1);
  result = 1;
  *a1 = (volatile signed __int32 *)v5;
  return result;
}
