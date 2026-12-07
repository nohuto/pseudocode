/*
 * XREFs of NtUserTestForInteractiveUser
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyFromUser
 */

NTSTATUS NtUserTestForInteractiveUser(PLUID AuthenticationId)
{
  NTSTATUS v2; // edi
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 Destination; // [rsp+48h] [rbp+10h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h]

  EnterLeaveCritShared::EnterLeaveCritShared(&Destination, 1LL);
  v2 = 0;
  LODWORD(Destination) = 0x20000;
  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 8429);
  Destination = 0LL;
  RtlCopyFromUser(&Destination, AuthenticationId, 8uLL);
  LODWORD(AuthenticationId) = Destination;
  v11 = Destination;
  v6 = *(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 64648);
  if ( __PAIR64__(HIDWORD(Destination), (unsigned int)AuthenticationId) != *(_QWORD *)(v6 + 152) )
  {
    v2 = STATUS_ACCESS_DENIED;
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v2;
}
