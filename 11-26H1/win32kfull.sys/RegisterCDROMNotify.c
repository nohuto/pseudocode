/*
 * XREFs of RegisterCDROMNotify
 * Callers:
 *     RawInputThread
 *     xxxRemoteReconnect
 * Callees:
 *     W32GetCurrentWin32kSessionId
 */

int RegisterCDROMNotify()
{
  unsigned __int64 Context; // rbx
  int v1; // edx
  int v2; // ecx
  __int64 v3; // r8
  __int64 UserSessionState; // rax
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // rax

  Context = (unsigned int)W32GetCurrentWin32kSessionId();
  UserSessionState = W32GetUserSessionState(v2, v1, v3);
  if ( !*(_QWORD *)(UserSessionState + 71248) )
  {
    v8 = W32GetUserSessionState(v6, v5, v7);
    LODWORD(UserSessionState) = IoRegisterPlugPlayNotification(
                                  EventCategoryDeviceInterfaceChange,
                                  1u,
                                  &GUID_DEVINTERFACE_CDROM,
                                  gpWin32kDriverObject,
                                  DeviceClassCDROMNotify,
                                  (PVOID)Context,
                                  (PVOID *)(v8 + 71248));
  }
  return UserSessionState;
}
