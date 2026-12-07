/*
 * XREFs of ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 * Callers:
 *     ?DispBrokerChangeDisplaySettings@@YAJU_LUID@@IPEAU_devicemodeW@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_NAEAW4_DXGK_DIAG_CDS_STAGE@@@Z
 *     ?DispBrokerQueryDisplayConfig@@YAJIIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@_N@Z
 *     ?DispBrokerSetDisplayConfig@@YAJIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@IIQEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_N@Z
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

LeaveEnterUserCritIfAcquired *__fastcall LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired(
        LeaveEnterUserCritIfAcquired *this)
{
  int v2; // eax
  int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8

  v2 = GET_USERCRIT_DISPOSITION();
  v3 = 0;
  *(_DWORD *)this = v2;
  *((_DWORD *)this + 1) = 1;
  if ( v2 )
  {
    LOBYTE(v3) = *((_BYTE *)PtiCurrent() + 1764) != 1;
    *((_DWORD *)this + 1) = v3;
    UserSessionSwitchLeaveCritWithNonPaged(v5, v4, v6);
  }
  return this;
}
