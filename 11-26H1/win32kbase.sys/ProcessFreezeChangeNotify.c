/*
 * XREFs of ProcessFreezeChangeNotify
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?FreezeChangeNotify@tagPROCESSINFO@@SAXPEAPEAU_EPROCESS@@K@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall ProcessFreezeChangeNotify(struct _EPROCESS **a1, unsigned int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *UserSessionState; // rbx
  char v7; // di
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  char v11; // bl
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  _BYTE v17[192]; // [rsp+50h] [rbp-C8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v17);
  UserSessionState = (_QWORD *)W32GetUserSessionState(v5, v4);
  v7 = 1;
  v8 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         1,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v8;
  if ( v8 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v8) )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v9, v10);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v7 = 0;
  }
  v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v7,
      v11,
      *(void **)(v12 + 70512),
      4u,
      0xEu,
      0x1Eu,
      (GUID *)&WPP_f11ceb60544e3d6ec1a5767dac95aad4_Traceguids,
      a2);
  }
  tagPROCESSINFO::FreezeChangeNotify(a1, a2);
  UserSessionSwitchLeaveCritWithNonPaged(v14, v13, v15);
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v17);
  return 0LL;
}
