/*
 * XREFs of NtUserSetCursorIconDataEx
 * Callers:
 *     NtUserSetCursorIconData
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 *     __security_check_cookie
 *     HMValidateHandleWithDescriptor
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetCursorIconDataEx(
        __int64 a1,
        unsigned int *a2,
        unsigned int *a3,
        ULONG64 a4,
        unsigned int a5)
{
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  struct tagCURSOR *v15; // r14
  unsigned __int64 ULong64FromUser; // rdx
  WCHAR *v17; // r9
  unsigned int v18; // ebx
  ULONG64 v19; // rcx
  int v20; // ebx
  size_t Length; // [rsp+20h] [rbp-158h]
  struct _UNICODE_STRING v23; // [rsp+40h] [rbp-138h]
  struct _UNICODE_STRING v24; // [rsp+50h] [rbp-128h] BYREF
  struct _UNICODE_STRING v25; // [rsp+60h] [rbp-118h]
  struct _UNICODE_STRING v26; // [rsp+70h] [rbp-108h] BYREF
  _BYTE v27[8]; // [rsp+80h] [rbp-F8h] BYREF
  __int64 v28; // [rsp+88h] [rbp-F0h]
  __int128 v29; // [rsp+A0h] [rbp-D8h] BYREF
  __int128 v30; // [rsp+B0h] [rbp-C8h]
  __int128 v31; // [rsp+C0h] [rbp-B8h]
  __int128 v32; // [rsp+D0h] [rbp-A8h]
  __int128 v33; // [rsp+E0h] [rbp-98h]
  __int128 v34; // [rsp+F0h] [rbp-88h]
  __int128 v35; // [rsp+100h] [rbp-78h]
  __int128 v36; // [rsp+110h] [rbp-68h]
  __int64 v37; // [rsp+120h] [rbp-58h]

  v24 = 0LL;
  v26 = 0LL;
  memset_0(&v29, 0, 0x88uLL);
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v27, v9, v10, v11);
  v12 = HMValidateHandleWithDescriptor(a1, 3u, 0);
  v15 = (struct tagCURSOR *)v12;
  if ( !v12 )
  {
    v20 = 0;
    goto LABEL_36;
  }
  if ( (*(_DWORD *)(v12 + 80) & 0x800) == 0 )
  {
    v20 = 0;
    UserSetLastError(0);
    goto LABEL_36;
  }
  *(_DWORD *)(&v25.MaximumLength + 1) = 0;
  *(_DWORD *)&v25.Length = RtlReadULongFromUser(a2);
  v25.Buffer = (PWCH)RtlReadULong64FromUser(a2 + 2);
  v24 = v25;
  *(_DWORD *)(&v23.MaximumLength + 1) = 0;
  *(_DWORD *)&v23.Length = RtlReadULongFromUser(a3);
  ULong64FromUser = RtlReadULong64FromUser(a3 + 2);
  v23.Buffer = (PWCH)ULong64FromUser;
  v26 = v23;
  if ( ((__int64)v25.Buffer & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v17 = (PWCH)((char *)v24.Buffer + v24.Length + 2);
  if ( v17 <= v24.Buffer || (unsigned __int64)v17 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( v24.Length > v24.MaximumLength )
  {
    if ( (v24.Length & 1) == 0 )
    {
      goto LABEL_34;
    }
    goto LABEL_33;
  }
  if ( (v24.Length & 1) != 0 )
  {
LABEL_33:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7964);
LABEL_34:
    ExRaiseAccessViolation();
  }
  if ( (ULong64FromUser & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( (ULong64FromUser & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v19 = ULong64FromUser + v23.Length + 2LL;
    if ( v19 <= ULong64FromUser || v19 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( v23.Length > v23.MaximumLength || (v23.Length & 1) != 0 )
    {
      if ( (v23.Length & 1) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7965);
      }
      ExRaiseAccessViolation();
    }
  }
  if ( a4 >= MmUserProbeAddress )
  {
    a4 = MmUserProbeAddress;
  }
  v29 = *(_OWORD *)a4;
  v30 = *(_OWORD *)(a4 + 16);
  v31 = *(_OWORD *)(a4 + 32);
  v32 = *(_OWORD *)(a4 + 48);
  v33 = *(_OWORD *)(a4 + 64);
  v34 = *(_OWORD *)(a4 + 80);
  v35 = *(_OWORD *)(a4 + 96);
  v36 = *(_OWORD *)(a4 + 112);
  v37 = *(_QWORD *)(a4 + 128);
  if ( (DWORD2(v30) & 0xFFFFEFB0) != 0 )
  {
    UserSetLastError(1004);
    v20 = 0;
  }
  else
  {
    if ( (BYTE8(v30) & 8) == 0 )
    {
      v18 = 0;
LABEL_14:
      ProbeForRead(*((volatile void **)&v35 + 1), v18, 4u);
      LODWORD(Length) = v18;
      v20 = (unsigned __int8)_SetCursorIconDataEx(v15, &v24, &v26, (struct tagCURSORDATA *)&v29, Length, a5);
      goto LABEL_36;
    }
    v13 = (int)v35;
    v14 = (unsigned __int64)SDWORD1(v35) >> 16;
    LOWORD(v14) = WORD1(v35) | WORD3(v35);
    if ( WORD1(v35) | WORD3(v35) )
    {
      v20 = 0;
    }
    else
    {
      v14 = *((_QWORD *)&v36 + 1);
      if ( v36 == __PAIR128__(8LL * (int)v35, *((_QWORD *)&v36 + 1) + 4LL * SDWORD1(v35)) )
      {
        v18 = 8 * (DWORD1(v35) + v35);
        goto LABEL_14;
      }
      v20 = 0;
    }
  }
LABEL_36:
  if ( v27[0] )
  {
    --*(_DWORD *)(v28 + 28);
  }
  UserSessionSwitchLeaveCrit(v14, v13);
  return v20;
}
