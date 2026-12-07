/*
 * XREFs of UninitializeInputSensorsOnSharedThread
 * Callers:
 *     UserDeactivateMITInputProcessingHelper
 * Callees:
 *     ?Close@IOCPDispatcher@@QEAAX_N@Z
 *     CleanupSensorExplicitly
 *     IOCPDispatcher_Destroy
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall UninitializeInputSensorsOnSharedThread(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  _DWORD *v8; // rbx
  __int64 v9; // r8

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20384) )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    IOCPDispatcher::Close(*(HANDLE **)(UserSessionState + 20384), 1);
  }
  v5 = 3LL;
  v8 = (_DWORD *)(W32GetUserSessionState(v3, v2) + 3120);
  do
  {
    if ( (unsigned int)(*v8 - 1) > 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1231);
    }
    if ( *v8 == 2 )
    {
      CleanupSensorExplicitly((unsigned int)v8[4], v6);
    }
    v8 += 12;
    --v5;
  }
  while ( v5 );
  return IOCPDispatcher_Destroy(v7, v6, v9);
}
