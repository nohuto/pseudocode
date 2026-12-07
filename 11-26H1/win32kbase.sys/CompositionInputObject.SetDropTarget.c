/*
 * XREFs of ?SetDropTarget@CompositionInputObject@@QEAAJAEBUCOMPOSITION_INPUT_QUEUE@@@Z
 * Callers:
 *     NtCompositionSetDropTarget
 * Callees:
 *     ?LockForWrite@CompositionInputObject@@QEAAJPEAPEAVCInputSink@@@Z
 *     ?SetDropTarget@CInputSink@@QEAAJAEBUCOMPOSITION_INPUT_QUEUE@@@Z
 *     ?UnlockAndRelease@CInputSink@@QEBA_NXZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall CompositionInputObject::SetDropTarget(
        unsigned __int64 *Object,
        const struct COMPOSITION_INPUT_QUEUE *a2,
        __int64 a3)
{
  _QWORD *UserSessionState; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // r8
  CInputSink *v14; // [rsp+40h] [rbp+18h] BYREF

  v14 = 0LL;
  UserSessionState = (_QWORD *)W32GetUserSessionState(Object, a2, a3);
  v6 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         1,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v6;
  if ( v6 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v6) )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v7, v8);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  v11 = CompositionInputObject::LockForWrite(Object, &v14);
  if ( v11 >= 0 )
  {
    v11 = CInputSink::SetDropTarget(v14, a2);
    CInputSink::UnlockAndRelease(v14);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v12);
  return (unsigned int)v11;
}
