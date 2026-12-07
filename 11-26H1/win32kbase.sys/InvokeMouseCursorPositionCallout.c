/*
 * XREFs of InvokeMouseCursorPositionCallout
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?CallUserModeLockFree@InputExtensibilityCallout@@QEAAXPEAU_CLIENT_DEVICE_NOTIFICATION@@@Z
 *     __security_check_cookie
 *     IsInputThread
 *     IsKSTThread
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall InvokeMouseCursorPositionCallout(int a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 UserSessionState; // rax
  __int64 v17; // r8
  __int64 v18; // rdx
  void **v19; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v20[20]; // [rsp+30h] [rbp-D8h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v19, "MouseCursorPosCallout", 0LL);
  if ( !IsInputThread(v9, v8, v10) && !IsKSTThread(v12, v11, v13) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2480);
  }
  memset(v20, 0, sizeof(v20));
  v20[0] = 0x300000000LL;
  v20[3] = a4;
  LODWORD(v20[2]) = a1;
  v20[1] = a2;
  LODWORD(v20[4]) = a3;
  UserSessionState = W32GetUserSessionState(v15, v14);
  InputExtensibilityCallout::CallUserModeLockFree(
    *(InputExtensibilityCallout **)(UserSessionState + 17416),
    (struct _CLIENT_DEVICE_NOTIFICATION *)v20,
    v17);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v19, v18);
}
