/*
 * XREFs of ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1801BCBC4
 * Callers:
 *     _MsaWindowManagerImpl::RegisterBackgroundExecution_::_1_::dtor$2 @ 0x18037D5CE (_MsaWindowManagerImpl--RegisterBackgroundExecution_--_1_--dtor$2.c)
 *     _CBasketActionBar::_CBasketActionBar_::_1_::dtor$21 @ 0x180411D59 (_CBasketActionBar--_CBasketActionBar_--_1_--dtor$21.c)
 *     _CBasketActionBar::_CBasketActionBar_::_1_::dtor$22 @ 0x180411D6C (_CBasketActionBar--_CBasketActionBar_--_1_--dtor$22.c)
 *     _UIInputLimitedEditBoxHost::UIInputLimitedEditBoxHost_::_1_::dtor$3 @ 0x18043B7A4 (_UIInputLimitedEditBoxHost--UIInputLimitedEditBoxHost_--_1_--dtor$3.c)
 *     _UIInputLimitedEditBoxHost::_UIInputLimitedEditBoxHost_::_1_::dtor$3 @ 0x18043B854 (_UIInputLimitedEditBoxHost--_UIInputLimitedEditBoxHost_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>(
        __int64 a1)
{
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(a1);
}
