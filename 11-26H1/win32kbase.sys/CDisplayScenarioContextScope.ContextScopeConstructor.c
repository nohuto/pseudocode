/*
 * XREFs of ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 * Callers:
 *     ??0CDisplayScenarioContextScope@@QEAA@AEAVCDisplayScenarioContextCarrier@@@Z
 *     ?UserInitialize@@YAJXZ
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 *     NtUserChangeDisplaySettings
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserSetDisplayConfig
 *     UserThreadCallout
 *     xxxDestroyThreadInfo
 *     xxxDisplayDiagBlackScreenDetected
 * Callees:
 *     __security_check_cookie
 */

void __fastcall CDisplayScenarioContextScope::ContextScopeConstructor(
        CDisplayScenarioContextScope *this,
        const struct _GUID *a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v7; // rax
  GUID ActivityId; // [rsp+30h] [rbp-38h] BYREF

  ActivityId = 0LL;
  if ( !a2 )
  {
    goto LABEL_2;
  }
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&ActivityId.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&ActivityId.Data1 )
  {
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)ActivityId.Data4;
  }
  if ( v7 )
  {
    ActivityId = *a2;
  }
  else
  {
LABEL_2:
    EtwActivityIdControl(3u, &ActivityId);
  }
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, a3, a4, (__int64)this + 8, (__int64)this);
}
