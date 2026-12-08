/*
 * XREFs of NtUserGetWOWClass
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetWOWClass
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

_QWORD *__fastcall NtUserGetWOWClass(__int64 a1, unsigned int *a2)
{
  struct tagTHREADINFO *v4; // rdi
  unsigned __int64 ULong64FromUser; // rdx
  ULONG64 v6; // r8
  _QWORD *WOWClass; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // rbx
  int ULongFromUser; // [rsp+30h] [rbp-28h]
  __int64 v13; // [rsp+70h] [rbp+18h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v13, 1LL);
  v4 = PtiCurrent();
  ULongFromUser = RtlReadULongFromUser(a2);
  ULong64FromUser = RtlReadULong64FromUser(a2 + 2);
  if ( (ULong64FromUser & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v6 = ULong64FromUser + (unsigned __int16)ULongFromUser + 2LL;
  if ( v6 <= ULong64FromUser || v6 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)ULongFromUser > HIWORD(ULongFromUser) )
  {
    if ( (ULongFromUser & 1) == 0 )
    {
      goto LABEL_11;
    }
    goto LABEL_10;
  }
  if ( (ULongFromUser & 1) != 0 )
  {
LABEL_10:
    LODWORD(v13) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2881);
LABEL_11:
    ExRaiseAccessViolation();
  }
  WOWClass = GetWOWClass(a1, (char *)ULong64FromUser);
  v10 = WOWClass;
  if ( WOWClass )
  {
    v10 = (_QWORD *)(WOWClass[1] - *((_QWORD *)v4 + 63));
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v10;
}
