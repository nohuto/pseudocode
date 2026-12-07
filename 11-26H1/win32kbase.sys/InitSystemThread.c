/*
 * XREFs of InitSystemThread
 * Callers:
 *     xxxVideoPortCalloutThread
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     GreDeleteFastMutex
 *     InitClientInfo
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall InitSystemThread(const void **a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  _QWORD *UserSessionState; // rbx
  __int64 v5; // rax
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  struct tagTHREADINFO *v9; // rbx
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // r8
  _WORD *v13; // rcx
  char *v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rax

  PsGetThreadProcess(KeGetCurrentThread());
  UserSessionState = (_QWORD *)W32GetUserSessionState(v3, v2);
  v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         1,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v6 = 0;
  UserSessionState[2] = v5;
  if ( v5 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v5) )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v7, v8);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  v9 = PtiCurrent();
  *((_QWORD *)v9 + 64) = Win32AllocPoolWithQuotaZInitImpl(v10, 0x138uLL, 1768125269LL);
  v13 = (_WORD *)*((_QWORD *)v9 + 64);
  if ( v13 )
  {
    _InterlockedAnd((volatile signed __int32 *)v9 + 130, 0xFFFFFFF7);
    _InterlockedOr((volatile signed __int32 *)v9 + 130, 4u);
    if ( (unsigned int)InitClientInfo((__int64)v9) )
    {
      if ( a1 )
      {
        v14 = (char *)*((_QWORD *)v9 + 66);
        if ( v14 )
        {
          GreDeleteFastMutex(v14);
        }
        v15 = Win32AllocPoolWithQuotaZInitImpl((__int64)v14, *(unsigned __int16 *)a1 + 18LL, 2020897621LL);
        *((_QWORD *)v9 + 66) = v15;
        if ( v15 )
        {
          v15[1] = v15 + 2;
          memmove(*(void **)(*((_QWORD *)v9 + 66) + 8LL), a1[1], *(unsigned __int16 *)a1);
          v11 = (unsigned __int64)*(unsigned __int16 *)a1 >> 1;
          *(_WORD *)(*(_QWORD *)(*((_QWORD *)v9 + 66) + 8LL) + 2 * v11) = 0;
          *(_WORD *)(*((_QWORD *)v9 + 66) + 2LL) = *(_WORD *)a1 + 2;
          v13 = (_WORD *)*((_QWORD *)v9 + 66);
          *v13 = *(_WORD *)a1;
        }
      }
      v16 = *((_QWORD *)v9 + 57);
      if ( v16 && (*(_DWORD *)(v16 + 12) & 0x40) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 209);
      }
    }
    else
    {
      v6 = -1073741823;
    }
  }
  else
  {
    v6 = -1073741801;
  }
  UserSessionSwitchLeaveCritWithNonPaged((__int64)v13, v11, v12);
  return v6;
}
