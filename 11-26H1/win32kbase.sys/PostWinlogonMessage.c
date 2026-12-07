/*
 * XREFs of PostWinlogonMessage
 * Callers:
 *     ?HighContrastHotKey@@YAHPEAUtagKE@@KH@Z
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?xxxAccessTimeOutTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     DestroyProcessInfo
 *     PowerOffMonitor
 *     xxxDwmControl
 *     xxxVideoPortCalloutThread
 * Callees:
 *     ??0CAcquireReleaseRundownProtection@@QEAA@PEAU_EX_RUNDOWN_REF@@@Z
 *     ??1CAcquireReleaseRundownProtection@@QEAA@XZ
 *     ?TraceLoggingLockMessagePosted@@YAXXZ
 *     ?UpdateGlobalTickCount@CInputGlobals@@QEAA_NW4INPUT_GLOBALS_TICK_COUNT@@@Z
 *     IsSetTimerCoalescingToleranceSupported
 *     SetTimerCoalescingTolerance
 *     WmsgpPostMessage
 */

__int64 __fastcall PostWinlogonMessage(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  struct _EX_RUNDOWN_REF *UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  int v14; // edi
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rcx
  _EX_RUNDOWN_REF *v21; // [rsp+40h] [rbp+18h] BYREF

  v3 = a2;
  v4 = a1;
  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 70488) )
  {
    return 0LL;
  }
  UserSessionState = (struct _EX_RUNDOWN_REF *)W32GetUserSessionState(v6, v5, v7);
  CAcquireReleaseRundownProtection::CAcquireReleaseRundownProtection(
    (CAcquireReleaseRundownProtection *)&v21,
    UserSessionState + 8812);
  if ( !v21 )
  {
    CAcquireReleaseRundownProtection::~CAcquireReleaseRundownProtection(&v21);
    return 0LL;
  }
  v13 = W32GetUserSessionState(v11, v10, v12);
  v14 = WmsgpPostMessage(*(RPC_BINDING_HANDLE *)(v13 + 70488), v4, v3);
  CAcquireReleaseRundownProtection::~CAcquireReleaseRundownProtection(&v21);
  if ( v14 >= 0 && v4 == 1027 )
  {
    TraceLoggingLockMessagePosted(v15);
    v19 = W32GetUserSessionState(v17, v16, v18);
    CInputGlobals::UpdateGlobalTickCount(*(unsigned __int64 **)(v19 + 3048), 1);
    if ( (int)IsSetTimerCoalescingToleranceSupported(v20) >= 0 )
    {
      SetTimerCoalescingTolerance(3LL);
    }
  }
  return (unsigned int)v14;
}
