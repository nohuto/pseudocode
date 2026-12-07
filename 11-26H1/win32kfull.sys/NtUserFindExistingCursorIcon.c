/*
 * XREFs of NtUserFindExistingCursorIcon
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?_FindExistingCursorIcon@@YAPEAUtagCURSOR@@GPEAU_UNICODE_STRING@@PEAU1@PEAUtagCURSORFIND@@@Z
 *     __security_check_cookie
 *     HMValidateHandleWithDescriptor
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     SetLastNtError
 *     UserSetLastStatus
 */

__int64 __fastcall NtUserFindExistingCursorIcon(unsigned int *a1, unsigned int *a2, ULONG64 a3)
{
  __int64 v6; // rbx
  struct tagCURSOR *v7; // rsi
  unsigned __int64 ULong64FromUser; // rdi
  ULONG64 v9; // rcx
  unsigned __int64 v10; // rax
  ULONG64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r10
  __int64 v15; // r8
  _WORD *v16; // rax
  NTSTATUS v17; // r9d
  __int64 v18; // rdx
  __int16 v19; // r11
  unsigned __int16 Atom; // ax
  struct tagCURSOR *ExistingCursorIcon; // rax
  __int64 v23[5]; // [rsp+38h] [rbp-300h] BYREF
  __int64 v24; // [rsp+60h] [rbp-2D8h]
  struct _UNICODE_STRING v25; // [rsp+70h] [rbp-2C8h]
  __int128 v26; // [rsp+80h] [rbp-2B8h]
  _BYTE *v27; // [rsp+90h] [rbp-2A8h]
  __int64 v28; // [rsp+98h] [rbp-2A0h]
  struct tagCURSOR *v29; // [rsp+A0h] [rbp-298h]
  unsigned __int64 v30; // [rsp+A8h] [rbp-290h]
  __int64 v31; // [rsp+B0h] [rbp-288h]
  __int64 v32; // [rsp+B8h] [rbp-280h]
  struct _UNICODE_STRING v33; // [rsp+C0h] [rbp-278h] BYREF
  __int128 v34; // [rsp+D0h] [rbp-268h] BYREF
  __int64 v35; // [rsp+E0h] [rbp-258h]
  __int128 v36; // [rsp+F0h] [rbp-248h]
  _BYTE v37[512]; // [rsp+100h] [rbp-238h] BYREF

  v33 = 0LL;
  v6 = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(v23, 1LL);
  if ( a3 >= MmUserProbeAddress )
  {
    a3 = MmUserProbeAddress;
  }
  v34 = *(_OWORD *)a3;
  v35 = *(_QWORD *)(a3 + 16);
  if ( (_QWORD)v34 )
  {
    v7 = (struct tagCURSOR *)HMValidateHandleWithDescriptor(v34, 3u, 0);
    v29 = v7;
    if ( !v7 )
    {
      v24 = 0LL;
      goto LABEL_37;
    }
  }
  else
  {
    v7 = 0LL;
    v29 = 0LL;
  }
  v26 = 0LL;
  LODWORD(v26) = RtlReadULongFromUser(a1);
  ULong64FromUser = RtlReadULong64FromUser(a1 + 2);
  *((_QWORD *)&v26 + 1) = ULong64FromUser;
  v36 = v26;
  if ( (ULong64FromUser & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v9 = ULong64FromUser + (unsigned __int16)v26 + 2LL;
  if ( v9 <= ULong64FromUser || v9 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v26 > WORD1(v26) )
  {
    if ( (v26 & 1) == 0 )
    {
      goto LABEL_27;
    }
    goto LABEL_26;
  }
  if ( (v26 & 1) != 0 )
  {
LABEL_26:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7867);
LABEL_27:
    ExRaiseAccessViolation();
  }
  v25 = 0LL;
  *(_DWORD *)&v25.Length = RtlReadULongFromUser(a2);
  v10 = RtlReadULong64FromUser(a2 + 2);
  v25.Buffer = (PWCH)v10;
  v33 = v25;
  if ( (v10 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( (v10 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v11 = v10 + v25.Length + 2LL;
    if ( v11 <= v10 || v11 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( v25.Length > v25.MaximumLength || (v25.Length & 1) != 0 )
    {
      if ( (v25.Length & 1) != 0 )
      {
        LODWORD(v23[0]) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7870);
      }
      ExRaiseAccessViolation();
    }
  }
  v14 = 2147483646LL;
  v32 = 2147483646LL;
  v30 = ULong64FromUser;
  v15 = 256LL;
  v31 = 256LL;
  v16 = v37;
  v27 = v37;
  v17 = 0;
  v18 = 0LL;
  v28 = 0LL;
  while ( v15 )
  {
    if ( !v14 )
    {
      goto LABEL_33;
    }
    v19 = *(_WORD *)ULong64FromUser;
    if ( !*(_WORD *)ULong64FromUser )
    {
      goto LABEL_33;
    }
    ULong64FromUser += 2LL;
    v30 = ULong64FromUser;
    *v16++ = v19;
    v27 = v16;
    v31 = --v15;
    v32 = --v14;
    v28 = ++v18;
  }
  v27 = --v16;
  v28 = v18 - 1;
  v17 = STATUS_BUFFER_OVERFLOW;
LABEL_33:
  *v16 = 0;
  if ( v17 >= 0 )
  {
    Atom = UserFindAtom((__int64)v37);
    if ( Atom )
    {
      ExistingCursorIcon = _FindExistingCursorIcon(Atom, &v33, v7, (struct tagCURSORFIND *)&v34);
      if ( ExistingCursorIcon )
      {
        v6 = *(_QWORD *)ExistingCursorIcon;
      }
    }
  }
  else
  {
    v24 = 0LL;
    UserSetLastStatus(v17, 1);
  }
LABEL_37:
  UserSessionSwitchLeaveCrit(v13, v12);
  return v6;
}
