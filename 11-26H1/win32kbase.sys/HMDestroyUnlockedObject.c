/*
 * XREFs of HMDestroyUnlockedObject
 * Callers:
 *     ?DestroyHandleSecondPass@@YAXPEAU_HANDLEENTRY@@@Z
 *     UserDeleteBaseWindowHandle
 * Callees:
 *     ?HMDestroyUnlockedObjectWorker@@YAXPEAU_HANDLEENTRY@@@Z
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall HMDestroyUnlockedObject(struct _HANDLEENTRY *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8

  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2) + 20928) && !IS_USERCRIT_OWNED_EXCLUSIVE() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4085);
  }
  HMDestroyUnlockedObjectWorker(a1, v3, v4);
}
