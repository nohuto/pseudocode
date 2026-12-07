/*
 * XREFs of ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 * Callers:
 *     ?DispBrokerChangeDisplaySettings@@YAJU_LUID@@IPEAU_devicemodeW@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_NAEAW4_DXGK_DIAG_CDS_STAGE@@@Z
 *     ?DispBrokerQueryDisplayConfig@@YAJIIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@_N@Z
 *     ?DispBrokerSetDisplayConfig@@YAJIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@IIQEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_N@Z
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     EnterSharedCrit
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 */

void __fastcall LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired(
        LeaveEnterUserCritIfAcquired *this,
        __int64 a2,
        __int64 a3)
{
  unsigned int v3; // ebx
  _QWORD *UserSessionState; // rdi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8

  if ( *(_DWORD *)this )
  {
    v3 = *((_DWORD *)this + 1);
    if ( *(_DWORD *)this == 1 )
    {
      EnterSharedCrit(0LL, v3, a3);
    }
    else
    {
      UserSessionState = (_QWORD *)W32GetUserSessionState(this, a2, a3);
      v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
             UserSessionState,
             0,
             v3,
             (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      UserSessionState[2] = v5;
      if ( v5 )
      {
        DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v6, v7);
        DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
        DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
      }
    }
  }
}
