/*
 * XREFs of ??4?$shared_object@VActivityData@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAAEAV012@AEBV012@@Z @ 0x1801BD574
 * Callers:
 *     ??4?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1801BD410 (--4-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAXXZ @ 0x1801D5450 (-reset@-$shared_object@VActivityData@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@@details@wil@@QEA.c)
 */

volatile signed __int32 **__fastcall wil::details::shared_object<wil::ActivityBase<1,140737488355328,5>::ActivityData>::operator=(
        volatile signed __int32 **a1,
        volatile signed __int32 **a2)
{
  volatile signed __int32 *v4; // rax

  wil::details::shared_object<wil::ActivityBase<1,140737488355328,5>::ActivityData>::reset(a1);
  v4 = *a2;
  *a1 = *a2;
  if ( v4 )
    _InterlockedIncrement(v4);
  return a1;
}
