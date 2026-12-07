/*
 * XREFs of ?ivHandleKeyboardStatesPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callers:
 *     ?ivOnPacketReceived@CBaseInput@@KA_NPEBXKKPEAX1@Z
 * Callees:
 *     ?ApplyFullKeyboardStates@@YAXPEAX0@Z
 *     ?Deserialize@CIVDeserializer@@QEAAXPEAPEAX@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall CBaseInput::ivHandleKeyboardStatesPacket(__int64 a1, void **a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *UserSessionState; // rbx
  __int64 v7; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  void **v15; // [rsp+38h] [rbp+10h] BYREF

  v15 = a2;
  CIVDeserializer::Deserialize((CIVDeserializer *)&v15, a2);
  CIVDeserializer::Deserialize((CIVDeserializer *)&v15, (void **)(v3 + 8));
  UserSessionState = (_QWORD *)W32GetUserSessionState(v5, v4);
  v7 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         1,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v7;
  if ( v7 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v7 + 520), 0, 0) & 0x1000000) != 0
      && *(char *)(v7 + 1360) >= 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1192) == 1 )
        {
          DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v9, v10);
          DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
          DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
        }
      }
    }
  }
  ApplyFullKeyboardStates(*a2, a2[1]);
  UserSessionSwitchLeaveCritWithNonPaged(v12, v11, v13);
  return 1LL;
}
