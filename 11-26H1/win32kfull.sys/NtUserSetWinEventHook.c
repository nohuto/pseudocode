/*
 * XREFs of NtUserSetWinEventHook
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_WINEVENT@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     __security_check_cookie
 *     _SetWinEventHook
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetWinEventHook(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        unsigned int *a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        int a8)
{
  __int64 v12; // rbx
  __int64 v13; // r9
  __int64 *v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 ULong64FromUser; // rax
  ULONG64 v19; // rcx
  __int64 v20; // [rsp+20h] [rbp-E8h]
  __int128 v21; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v23; // [rsp+68h] [rbp-A0h]
  __int128 v24; // [rsp+80h] [rbp-88h]
  _BYTE v25[48]; // [rsp+90h] [rbp-78h] BYREF

  v22 = a5;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v21, 1LL);
  if ( (a8 & 0xFFFFFFF0) != 0 )
  {
    UserSetLastError(1004);
    v12 = 0LL;
    goto LABEL_6;
  }
  DomainShared<>::DomainExclusive<DLT_WINEVENT>::ObjectLock<>::ObjectLock<>((__int64)v25);
  v12 = 0LL;
  v13 = 0LL;
  if ( (a8 & 4) != 0 && a3 && a4 )
  {
    v21 = 0LL;
    LODWORD(v21) = RtlReadULongFromUser(a4);
    ULong64FromUser = RtlReadULong64FromUser(a4 + 2);
    v13 = ULong64FromUser;
    *((_QWORD *)&v21 + 1) = ULong64FromUser;
    v24 = v21;
    if ( (ULong64FromUser & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v19 = ULong64FromUser + (unsigned __int16)v21 + 2LL;
    if ( v19 <= ULong64FromUser || v19 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( (unsigned __int16)v21 > WORD1(v21) )
    {
      if ( (v21 & 1) == 0 )
      {
        goto LABEL_19;
      }
    }
    else if ( (v21 & 1) == 0 )
    {
      v23 = ULong64FromUser;
      goto LABEL_3;
    }
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3427);
LABEL_19:
    ExRaiseAccessViolation();
  }
LABEL_3:
  v14 = (__int64 *)SetWinEventHook(a1, a2, a3, v13, v22, (int)a6, a7, a8);
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v25);
  if ( v14 )
  {
    v12 = *v14;
  }
  LODWORD(v20) = a8;
  EtwTraceAuditApiSetWinEventHook(a1, a2, a6, a7, v20, v12);
LABEL_6:
  UserSessionSwitchLeaveCrit(v16, v15);
  return v12;
}
