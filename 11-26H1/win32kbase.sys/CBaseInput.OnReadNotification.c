/*
 * XREFs of ?OnReadNotification@CBaseInput@@AEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?IsInputSuppressRequested@CBaseInput@@IEBA_NXZ
 *     ?OnInputSuppressed@CBaseInput@@AEBAXXZ
 *     ?OnReadNotification@Win32k@InputTraceLogging@@SAXPEAXK@Z
 *     ?Read@CBaseInput@@QEAAJXZ
 *     _guard_dispatch_icall
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     GreDeleteFastMutex
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall CBaseInput::OnReadNotification(void **this)
{
  char v2; // bp
  __int64 v3; // rdx
  __int64 v4; // rcx
  char v5; // bl
  __int64 v6; // r8
  _QWORD *UserSessionState; // rdi
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  CBaseInput *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  char *v16; // rcx
  __int64 v17; // rdx
  unsigned int v18; // ebx
  void **v20; // [rsp+40h] [rbp+8h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v20, "OnReadNotification", 0LL);
  if ( *((int *)this + 8) < 0 )
  {
    v2 = 0;
  }
  else
  {
    v2 = 1;
    v5 = (*((__int64 (__fastcall **)(void **))*this + 6))(this);
    if ( v5 )
    {
      UserSessionState = (_QWORD *)W32GetUserSessionState(v4, v3, v6);
      v8 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
             UserSessionState,
             1,
             0,
             (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      UserSessionState[2] = v8;
      if ( v8 )
      {
        if ( UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v8) )
        {
          DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v9, v10);
          DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
          DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
        }
      }
    }
    InputTraceLogging::Win32k::OnReadNotification(this[6], *((_DWORD *)this + 10));
    (*((void (__fastcall **)(void **, void *, _QWORD, _QWORD, void *))*this + 7))(
      this,
      this[8],
      *((unsigned int *)this + 6),
      *((unsigned int *)this + 10),
      this[6]);
    if ( CBaseInput::IsInputSuppressRequested(v12, v11, v13) )
    {
      CBaseInput::OnInputSuppressed(this);
    }
    else
    {
      (*((void (__fastcall **)(void **, void *, _QWORD, _QWORD, void *))*this + 8))(
        this,
        this[8],
        *((unsigned int *)this + 6),
        *((unsigned int *)this + 10),
        this[6]);
    }
    v16 = (char *)this[9];
    if ( this[8] != v16 )
    {
      if ( v16 != (char *)(this + 10) )
      {
        GreDeleteFastMutex(v16);
      }
      this[9] = this[8];
      *((_DWORD *)this + 14) = *((_DWORD *)this + 10);
    }
    if ( v5 )
    {
      UserSessionSwitchLeaveCritWithNonPaged((__int64)v16, v14, v15);
    }
  }
  v18 = CBaseInput::Read((CBaseInput *)this);
  if ( v2 )
  {
    (*((void (__fastcall **)(void **))*this + 9))(this);
  }
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v20, v17);
  return v18;
}
