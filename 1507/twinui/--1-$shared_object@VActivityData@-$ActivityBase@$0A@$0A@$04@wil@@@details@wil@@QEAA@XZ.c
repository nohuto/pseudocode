/*
 * XREFs of ??1?$shared_object@VActivityData@?$ActivityBase@$0A@$0A@$04@wil@@@details@wil@@QEAA@XZ @ 0x1801BE134
 * Callers:
 *     _wil::ActivityBase_0_0_5_::_ActivityBase_0_0_5__::_1_::dtor$2 @ 0x180165D79 (_wil--ActivityBase_0_0_5_--_ActivityBase_0_0_5__--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::details::shared_object<wil::ActivityBase<0,0,5>::ActivityData>::~shared_object<wil::ActivityBase<0,0,5>::ActivityData>(
        volatile signed __int32 **a1)
{
  wil::details::shared_object<wil::ActivityBase<0,0,5>::ActivityData>::reset(a1);
}
