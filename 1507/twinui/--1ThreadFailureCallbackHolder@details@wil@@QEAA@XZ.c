/*
 * XREFs of ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x1800692A4
 * Callers:
 *     _wil::ActivityThreadWatcher::_ActivityThreadWatcher_::_1_::dtor$1 @ 0x1801629BC (_wil--ActivityThreadWatcher--_ActivityThreadWatcher_--_1_--dtor$1.c)
 *     __lambda_6e6de6877d08971766f2d1283feebc0c_::operator()_::_1_::dtor$4 @ 0x180165C62 (__lambda_6e6de6877d08971766f2d1283feebc0c_--operator()_--_1_--dtor$4.c)
 *     _wil::ActivityBase_1_70368744177664_5_::_ActivityBase_1_70368744177664_5__::_1_::dtor$0 @ 0x180165CAE (_wil--ActivityBase_1_70368744177664_5_--_ActivityBase_1_70368744177664_5__--_1_--dtor$0.c)
 *     _wil::ActivityBase_0_0_5_::_ActivityBase_0_0_5__::_1_::dtor$0 @ 0x180165D59 (_wil--ActivityBase_0_0_5_--_ActivityBase_0_0_5__--_1_--dtor$0.c)
 *     _CCortanaExperienceManager::Hide_::_1_::dtor$1 @ 0x180165E52 (_CCortanaExperienceManager--Hide_--_1_--dtor$1.c)
 *     _CCortanaExperienceManager::Show_::_1_::dtor$2 @ 0x180165EED (_CCortanaExperienceManager--Show_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder(
        wil::details::ThreadFailureCallbackHolder *this)
{
  if ( *((_DWORD *)this + 6) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(this);
}
