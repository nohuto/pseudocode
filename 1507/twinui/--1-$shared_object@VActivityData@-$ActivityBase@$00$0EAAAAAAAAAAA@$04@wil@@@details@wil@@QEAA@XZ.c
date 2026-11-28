/*
 * XREFs of ??1?$shared_object@VActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@@details@wil@@QEAA@XZ @ 0x1801BC744
 * Callers:
 *     _wil::ActivityBase_1_70368744177664_5_::_ActivityBase_1_70368744177664_5__::_1_::dtor$2 @ 0x180165CCE (_wil--ActivityBase_1_70368744177664_5_--_ActivityBase_1_70368744177664_5__--_1_--dtor$2.c)
 *     _CCortanaExperienceManager::Hide_::_1_::dtor$3 @ 0x180165E72 (_CCortanaExperienceManager--Hide_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::details::shared_object<wil::ActivityBase<1,70368744177664,5>::ActivityData>::~shared_object<wil::ActivityBase<1,70368744177664,5>::ActivityData>(
        volatile signed __int32 **a1)
{
  wil::details::shared_object<wil::ActivityBase<1,70368744177664,5>::ActivityData>::reset(a1);
}
