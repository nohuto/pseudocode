/*
 * XREFs of ?OnDispatcherObjectSignaled@CBaseInput@@AEAAJPEAX@Z
 * Callers:
 *     ?_OnDispatcherObjectSignaled@CBaseInput@@CAJPEAX0@Z
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?DispatcherObjectSignaled@Win32k@InputTraceLogging@@SAXW4DispatcherHandleName@CRIMBase@@@Z
 *     ?IsValid@SensorDispatcherObject@CRIMBase@@QEBA_NXZ
 *     ?OnPnpNotification@CBaseInput@@AEAAJXZ
 *     ?SignalMarshalingCompleted@CRIMBase@@IEAAXW4DispatcherHandleName@1@@Z
 *     _guard_dispatch_icall
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall CBaseInput::OnDispatcherObjectSignaled(CBaseInput *this, void *a2)
{
  void **v4; // rax
  unsigned int v5; // ebx
  int v6; // ebx
  __int64 v8; // rsi
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  _QWORD *UserSessionState; // rbx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  void **v21; // [rsp+60h] [rbp+18h] BYREF

  (*(void (__fastcall **)(CBaseInput *))(*(_QWORD *)this + 112LL))(this);
  v4 = (void **)((char *)this + 208);
  v5 = 0;
  while ( *v4 != a2 )
  {
    ++v5;
    v4 += 7;
    if ( v5 >= 0x13 )
    {
      goto LABEL_4;
    }
  }
  v8 = 56LL * v5;
  if ( !CRIMBase::SensorDispatcherObject::IsValid((PULONG_PTR)((char *)this + v8 + 168)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 512);
  }
  if ( v5 != *(_DWORD *)((char *)this + v8 + 176) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 513);
  }
  v9 = *(unsigned int *)((char *)this + v8 + 176);
  if ( (_DWORD)v9 == 19 )
  {
LABEL_4:
    v6 = -1073741823;
    goto LABEL_5;
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v21, "DispatcherObjectSignaled", 0LL);
  InputTraceLogging::Win32k::DispatcherObjectSignaled(v9);
  if ( (_DWORD)v9 != *((_DWORD *)&unk_140261770 + 6 * v9) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2708);
  }
  if ( *((_DWORD *)&unk_140261770 + 6 * v9 + 4) )
  {
    v6 = funcs_140104FD9[3 * v9](this);
  }
  else
  {
    UserSessionState = (_QWORD *)W32GetUserSessionState(v11, v10, v12);
    v14 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            UserSessionState,
            1,
            0,
            (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    UserSessionState[2] = v14;
    if ( v14 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v14) )
    {
      DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v15, v16);
      DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
      DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
    }
    v6 = funcs_140104FD9[3 * v9](this);
    UserSessionSwitchLeaveCritWithNonPaged(v18, v17, v19);
  }
  if ( v6 < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2719);
  }
  CRIMBase::SignalMarshalingCompleted((__int64)this, v9);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v21, v20);
LABEL_5:
  (*(void (__fastcall **)(CBaseInput *))(*(_QWORD *)this + 120LL))(this);
  return (unsigned int)v6;
}
