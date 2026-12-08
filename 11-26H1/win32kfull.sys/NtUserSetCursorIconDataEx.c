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
  __int64 v10; // rax
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  struct tagCURSOR *v13; // r14
  unsigned __int64 ULong64FromUser; // rdx
  WCHAR *v15; // r9
  unsigned int v16; // ebx
  ULONG64 v17; // rcx
  int v18; // ebx
  size_t Length; // [rsp+20h] [rbp-158h]
  struct _UNICODE_STRING v21; // [rsp+40h] [rbp-138h]
  struct _UNICODE_STRING v22; // [rsp+50h] [rbp-128h] BYREF
  struct _UNICODE_STRING v23; // [rsp+60h] [rbp-118h]
  struct _UNICODE_STRING v24; // [rsp+70h] [rbp-108h] BYREF
  _BYTE v25[8]; // [rsp+80h] [rbp-F8h] BYREF
  __int64 v26; // [rsp+88h] [rbp-F0h]
  __int128 v27; // [rsp+A0h] [rbp-D8h] BYREF
  __int128 v28; // [rsp+B0h] [rbp-C8h]
  __int128 v29; // [rsp+C0h] [rbp-B8h]
  __int128 v30; // [rsp+D0h] [rbp-A8h]
  __int128 v31; // [rsp+E0h] [rbp-98h]
  __int128 v32; // [rsp+F0h] [rbp-88h]
  __int128 v33; // [rsp+100h] [rbp-78h]
  __int128 v34; // [rsp+110h] [rbp-68h]
  __int64 v35; // [rsp+120h] [rbp-58h]

  v22 = 0LL;
  v24 = 0LL;
  memset_0(&v27, 0, 0x88uLL);
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v25, v9);
  v10 = HMValidateHandleWithDescriptor(a1, 3u, 0);
  v13 = (struct tagCURSOR *)v10;
  if ( !v10 )
  {
    v18 = 0;
    goto LABEL_36;
  }
  if ( (*(_DWORD *)(v10 + 80) & 0x800) == 0 )
  {
    v18 = 0;
    UserSetLastError(0);
    goto LABEL_36;
  }
  *(_DWORD *)(&v23.MaximumLength + 1) = 0;
  *(_DWORD *)&v23.Length = RtlReadULongFromUser(a2);
  v23.Buffer = (PWCH)RtlReadULong64FromUser(a2 + 2);
  v22 = v23;
  *(_DWORD *)(&v21.MaximumLength + 1) = 0;
  *(_DWORD *)&v21.Length = RtlReadULongFromUser(a3);
  ULong64FromUser = RtlReadULong64FromUser(a3 + 2);
  v21.Buffer = (PWCH)ULong64FromUser;
  v24 = v21;
  if ( ((__int64)v23.Buffer & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v15 = (PWCH)((char *)v22.Buffer + v22.Length + 2);
  if ( v15 <= v22.Buffer || (unsigned __int64)v15 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( v22.Length > v22.MaximumLength )
  {
    if ( (v22.Length & 1) == 0 )
    {
      goto LABEL_34;
    }
    goto LABEL_33;
  }
  if ( (v22.Length & 1) != 0 )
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
    v17 = ULong64FromUser + v21.Length + 2LL;
    if ( v17 <= ULong64FromUser || v17 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( v21.Length > v21.MaximumLength || (v21.Length & 1) != 0 )
    {
      if ( (v21.Length & 1) != 0 )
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
  v27 = *(_OWORD *)a4;
  v28 = *(_OWORD *)(a4 + 16);
  v29 = *(_OWORD *)(a4 + 32);
  v30 = *(_OWORD *)(a4 + 48);
  v31 = *(_OWORD *)(a4 + 64);
  v32 = *(_OWORD *)(a4 + 80);
  v33 = *(_OWORD *)(a4 + 96);
  v34 = *(_OWORD *)(a4 + 112);
  v35 = *(_QWORD *)(a4 + 128);
  if ( (DWORD2(v28) & 0xFFFFEFB0) != 0 )
  {
    UserSetLastError(1004);
    v18 = 0;
  }
  else
  {
    if ( (BYTE8(v28) & 8) == 0 )
    {
      v16 = 0;
LABEL_14:
      ProbeForRead(*((volatile void **)&v33 + 1), v16, 4u);
      LODWORD(Length) = v16;
      v18 = (unsigned __int8)_SetCursorIconDataEx(v13, &v22, &v24, (struct tagCURSORDATA *)&v27, Length, a5);
      goto LABEL_36;
    }
    v11 = (int)v33;
    v12 = (unsigned __int64)SDWORD1(v33) >> 16;
    LOWORD(v12) = WORD1(v33) | WORD3(v33);
    if ( WORD1(v33) | WORD3(v33) )
    {
      v18 = 0;
    }
    else
    {
      v12 = *((_QWORD *)&v34 + 1);
      if ( v34 == __PAIR128__(8LL * (int)v33, *((_QWORD *)&v34 + 1) + 4LL * SDWORD1(v33)) )
      {
        v16 = 8 * (DWORD1(v33) + v33);
        goto LABEL_14;
      }
      v18 = 0;
    }
  }
LABEL_36:
  if ( v25[0] )
  {
    --*(_DWORD *)(v26 + 28);
  }
  UserSessionSwitchLeaveCrit(v12, v11);
  return v18;
}
