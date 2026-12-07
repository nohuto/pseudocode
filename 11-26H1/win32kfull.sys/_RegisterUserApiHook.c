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
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  __int64 UserSessionState; // rbx
  unsigned __int64 ULong64FromUser; // rsi
  ULONG64 v16; // rcx
  unsigned __int64 v17; // r8
  ULONG64 v18; // rcx
  unsigned __int64 v19; // rdi
  ULONG64 v20; // rcx
  unsigned __int64 v21; // r8
  ULONG64 v22; // rcx
  int HmodTableIndex; // eax
  int v24; // ecx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  int v32; // [rsp+30h] [rbp-A8h]
  int v33; // [rsp+40h] [rbp-98h]
  int v34; // [rsp+50h] [rbp-88h]
  int ULongFromUser; // [rsp+60h] [rbp-78h]

  if ( IsInsideUserApiHook((__int64)a1, (__int64)a2, (__int64)a3, (__int64)a4)
    || (unsigned __int8)IsRestricted((__int64)KeGetCurrentThread()) )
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
    v24 = 5;
    goto LABEL_58;
  }
  UserSessionState = W32GetUserSessionState(v12, v11, v13);
  ULongFromUser = RtlReadULongFromUser(a1);
  ULong64FromUser = RtlReadULong64FromUser(a1 + 2);
  if ( (ULong64FromUser & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v16 = ULong64FromUser + (unsigned __int16)ULongFromUser + 2LL;
  if ( v16 <= ULong64FromUser || v16 >= MmUserProbeAddress )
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
  v34 = RtlReadULongFromUser(a2);
  v17 = RtlReadULong64FromUser(a2 + 2);
  if ( (v17 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v18 = v17 + (unsigned __int16)v34 + 2LL;
  if ( v18 <= v17 || v18 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v34 > HIWORD(v34) )
  {
    if ( (v34 & 1) == 0 )
    {
      goto LABEL_51;
    }
    goto LABEL_50;
  }
  if ( (v34 & 1) != 0 )
  {
LABEL_50:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2638);
LABEL_51:
    ExRaiseAccessViolation();
  }
  RtlStringCchCopyW((char *)(UserSessionState + 65348), 260LL, (char *)v17);
  v33 = RtlReadULongFromUser(a3);
  v19 = RtlReadULong64FromUser(a3 + 2);
  if ( (v19 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v20 = v19 + (unsigned __int16)v33 + 2LL;
  if ( v20 <= v19 || v20 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v33 > HIWORD(v33) )
  {
    if ( (v33 & 1) == 0 )
    {
      goto LABEL_47;
    }
    goto LABEL_46;
  }
  if ( (v33 & 1) != 0 )
  {
LABEL_46:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2644);
LABEL_47:
    ExRaiseAccessViolation();
  }
  v32 = RtlReadULongFromUser(a4);
  v21 = RtlReadULong64FromUser(a4 + 2);
  if ( (v21 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v22 = v21 + (unsigned __int16)v32 + 2LL;
  if ( v22 <= v21 || v22 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v32 > HIWORD(v32) )
  {
    if ( (v32 & 1) == 0 )
    {
      goto LABEL_43;
    }
    goto LABEL_42;
  }
  if ( (v32 & 1) != 0 )
  {
LABEL_42:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2647);
LABEL_43:
    ExRaiseAccessViolation();
  }
  RtlStringCchCopyW((char *)(UserSessionState + 65872), 260LL, (char *)v21);
  HmodTableIndex = GetHmodTableIndex(ULong64FromUser);
  *(_DWORD *)(UserSessionState + 65344) = HmodTableIndex;
  if ( HmodTableIndex == -1 )
  {
    v24 = 126;
LABEL_58:
    UserSetLastError(v24);
    return 0LL;
  }
  AddHmodDependency(HmodTableIndex);
  v25 = GetHmodTableIndex(v19);
  *(_DWORD *)(UserSessionState + 65868) = v25;
  if ( v25 == -1 )
  {
    UserSetLastError(126);
    RemoveHmodDependency(*(_DWORD *)(UserSessionState + 65344));
    *(_DWORD *)(UserSessionState + 65344) = -1;
    return 0LL;
  }
  AddHmodDependency(v25);
  v27 = PsGetCurrentProcessWin32Process(v26);
  if ( v27 )
  {
    v29 = -*(_QWORD *)v27;
    v28 = -(__int64)(*(_QWORD *)v27 != 0LL);
    v27 &= v28;
  }
  *(_QWORD *)(UserSessionState + 65336) = v27;
  _InterlockedOr(*(volatile signed __int32 **)(W32GetUserSessionState(v29, v28, v30) + 21040), 0x10u);
  return 1LL;
}
