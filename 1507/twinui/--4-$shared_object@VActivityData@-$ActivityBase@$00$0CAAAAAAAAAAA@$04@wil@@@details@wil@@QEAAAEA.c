/*
 * XREFs of ??4?$shared_object@VActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAAEAV012@AEBV012@@Z @ 0x1800693B4
 * Callers:
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z @ 0x18006BD30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@7@2@Z @ 0x18006FDD0 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Sh.c)
 * Callees:
 *     ??1ActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18005F430 (--1ActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 */

volatile signed __int32 **__fastcall wil::details::shared_object<wil::ActivityBase<1,35184372088832,5>::ActivityData>::operator=(
        volatile signed __int32 **a1,
        volatile signed __int32 **a2)
{
  volatile signed __int32 *v4; // rcx
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v7; // rdi

  v4 = *a1;
  if ( v4 )
  {
    if ( _InterlockedExchangeAdd(v4, 0xFFFFFFFF) == 1 )
    {
      v7 = *a1;
      if ( *a1 )
      {
        wil::ActivityBase<1,35184372088832,5>::ActivityData::~ActivityData((__int64)(v7 + 2));
        operator delete((void *)v7);
      }
    }
    *a1 = 0LL;
  }
  v5 = *a2;
  *a1 = *a2;
  if ( v5 )
    _InterlockedIncrement(v5);
  return a1;
}
