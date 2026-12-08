/*
 * XREFs of _RegisterUserApiHook
 * Callers:
 *     NtUserRegisterUserApiHook
 * Callees:
 *     ?IsInsideUserApiHook@@YAHXZ
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     AddHmodDependency
 *     GetHmodTableIndex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RemoveHmodDependency
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     UserSetLastError
 */

__int64 __fastcall RegisterUserApiHook(unsigned int *a1, unsigned int *a2, unsigned int *a3, unsigned int *a4)
{
  __int64 v8; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 UserSessionState; // rbx
  unsigned __int64 ULong64FromUser; // rsi
  ULONG64 v15; // rcx
  unsigned __int64 v16; // r8
  ULONG64 v17; // rcx
  unsigned __int64 v18; // rdi
  ULONG64 v19; // rcx
  unsigned __int64 v20; // r8
  ULONG64 v21; // rcx
  int HmodTableIndex; // eax
  int v23; // ecx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v30; // [rsp+30h] [rbp-A8h]
  int v31; // [rsp+40h] [rbp-98h]
  int v32; // [rsp+50h] [rbp-88h]
  int ULongFromUser; // [rsp+60h] [rbp-78h]

  if ( IsInsideUserApiHook((__int64)a1, (__int64)a2) || (unsigned __int8)IsRestricted((__int64)KeGetCurrentThread()) )
  {
    goto LABEL_57;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  if ( *(_DWORD *)(CurrentProcessWin32Process + 768) != luidSystem[0] )
  {
    goto LABEL_57;
  }
  v10 = PsGetCurrentProcessWin32Process(*(_QWORD *)luidSystem);
  if ( v10 )
  {
    v10 &= -(__int64)(*(_QWORD *)v10 != 0LL);
  }
  if ( *(_DWORD *)(v10 + 772) != luidSystem[1] || !(unsigned __int8)HasTcbPrivilege() )
  {
LABEL_57:
    v23 = 5;
    goto LABEL_58;
  }
  UserSessionState = W32GetUserSessionState(v12, v11);
  ULongFromUser = RtlReadULongFromUser(a1);
  ULong64FromUser = RtlReadULong64FromUser(a1 + 2);
  if ( (ULong64FromUser & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v15 = ULong64FromUser + (unsigned __int16)ULongFromUser + 2LL;
  if ( v15 <= ULong64FromUser || v15 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)ULongFromUser > HIWORD(ULongFromUser) )
  {
    if ( (ULongFromUser & 1) == 0 )
    {
      goto LABEL_55;
    }
    goto LABEL_54;
  }
  if ( (ULongFromUser & 1) != 0 )
  {
LABEL_54:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2635);
LABEL_55:
    ExRaiseAccessViolation();
  }
  v32 = RtlReadULongFromUser(a2);
  v16 = RtlReadULong64FromUser(a2 + 2);
  if ( (v16 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v17 = v16 + (unsigned __int16)v32 + 2LL;
  if ( v17 <= v16 || v17 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v32 > HIWORD(v32) )
  {
    if ( (v32 & 1) == 0 )
    {
      goto LABEL_51;
    }
    goto LABEL_50;
  }
  if ( (v32 & 1) != 0 )
  {
LABEL_50:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2638);
LABEL_51:
    ExRaiseAccessViolation();
  }
  RtlStringCchCopyW((char *)(UserSessionState + 65348), 260LL, (char *)v16);
  v31 = RtlReadULongFromUser(a3);
  v18 = RtlReadULong64FromUser(a3 + 2);
  if ( (v18 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v19 = v18 + (unsigned __int16)v31 + 2LL;
  if ( v19 <= v18 || v19 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v31 > HIWORD(v31) )
  {
    if ( (v31 & 1) == 0 )
    {
      goto LABEL_47;
    }
    goto LABEL_46;
  }
  if ( (v31 & 1) != 0 )
  {
LABEL_46:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2644);
LABEL_47:
    ExRaiseAccessViolation();
  }
  v30 = RtlReadULongFromUser(a4);
  v20 = RtlReadULong64FromUser(a4 + 2);
  if ( (v20 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v21 = v20 + (unsigned __int16)v30 + 2LL;
  if ( v21 <= v20 || v21 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v30 > HIWORD(v30) )
  {
    if ( (v30 & 1) == 0 )
    {
      goto LABEL_43;
    }
    goto LABEL_42;
  }
  if ( (v30 & 1) != 0 )
  {
LABEL_42:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2647);
LABEL_43:
    ExRaiseAccessViolation();
  }
  RtlStringCchCopyW((char *)(UserSessionState + 65872), 260LL, (char *)v20);
  HmodTableIndex = GetHmodTableIndex(ULong64FromUser);
  *(_DWORD *)(UserSessionState + 65344) = HmodTableIndex;
  if ( HmodTableIndex == -1 )
  {
    v23 = 126;
LABEL_58:
    UserSetLastError(v23);
    return 0LL;
  }
  AddHmodDependency(HmodTableIndex);
  v24 = GetHmodTableIndex(v18);
  *(_DWORD *)(UserSessionState + 65868) = v24;
  if ( v24 == -1 )
  {
    UserSetLastError(126);
    RemoveHmodDependency(*(_DWORD *)(UserSessionState + 65344));
    *(_DWORD *)(UserSessionState + 65344) = -1;
    return 0LL;
  }
  AddHmodDependency(v24);
  v26 = PsGetCurrentProcessWin32Process(v25);
  if ( v26 )
  {
    v28 = -*(_QWORD *)v26;
    v27 = -(__int64)(*(_QWORD *)v26 != 0LL);
    v26 &= v27;
  }
  *(_QWORD *)(UserSessionState + 65336) = v26;
  _InterlockedOr(*(volatile signed __int32 **)(W32GetUserSessionState(v28, v27) + 21040), 0x10u);
  return 1LL;
}
