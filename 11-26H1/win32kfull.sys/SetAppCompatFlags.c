/*
 * XREFs of SetAppCompatFlags
 * Callers:
 *     <none>
 * Callees:
 *     ?TraceLoggingGDIScaledAppEvent@@YAXXZ
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     IsCurrentDesktopComposed
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     SetAppImeCompatFlags
 *     WPP_RECORDER_AND_TRACE_SF_DS
 */

__int64 __fastcall SetAppCompatFlags(__int64 a1)
{
  PEPROCESS ThreadProcess; // rax
  __int64 v3; // rax
  int v4; // ecx
  UNICODE_STRING *v6; // rax
  char v7; // r14
  unsigned int *v8; // rbx
  unsigned __int64 ULong64FromUser; // rax
  ULONG64 v10; // rdx
  PWCH Buffer; // rcx
  PWCH v12; // rbx
  WCHAR *v13; // rdx
  PWCH v14; // rsi
  unsigned int v15; // ebx
  __int64 v16; // r15
  _WORD *v17; // rcx
  size_t v18; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int *v23; // rbx
  __int64 v24; // rbx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // eax
  int v30; // edx
  __int64 v31; // rax
  int v32; // eax
  unsigned __int64 v33; // r15
  __int64 v34; // rax
  int v35; // edx
  __int64 v36; // r8
  char v37; // si
  char v38; // bl
  __int64 UserSessionState; // rax
  __int64 v40; // [rsp+20h] [rbp-258h]
  __int64 v41; // [rsp+20h] [rbp-258h]
  __int64 v42; // [rsp+28h] [rbp-250h]
  __int64 v43; // [rsp+28h] [rbp-250h]
  __int64 v44; // [rsp+30h] [rbp-248h]
  __int64 v45; // [rsp+30h] [rbp-248h]
  __int64 v46; // [rsp+38h] [rbp-240h]
  ULONG Value; // [rsp+50h] [rbp-228h] BYREF
  volatile void *Address; // [rsp+58h] [rbp-220h]
  int v49[4]; // [rsp+60h] [rbp-218h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-208h] BYREF
  unsigned int v51; // [rsp+80h] [rbp-1F8h]
  PWCH v52; // [rsp+88h] [rbp-1F0h]
  PWCH v53; // [rsp+90h] [rbp-1E8h]
  __int64 v54; // [rsp+98h] [rbp-1E0h]
  __int64 v55; // [rsp+A0h] [rbp-1D8h]
  __int64 v56; // [rsp+A8h] [rbp-1D0h]
  __int64 v57; // [rsp+B0h] [rbp-1C8h]
  __int64 v58; // [rsp+B8h] [rbp-1C0h]
  UNICODE_STRING v59; // [rsp+C0h] [rbp-1B8h] BYREF
  UNICODE_STRING v60; // [rsp+D0h] [rbp-1A8h] BYREF
  WCHAR v61[96]; // [rsp+F0h] [rbp-188h] BYREF
  WCHAR SourceString[80]; // [rsp+1B0h] [rbp-C8h] BYREF

  Value = 0;
  v60 = 0LL;
  v59 = 0LL;
  ThreadProcess = PsGetThreadProcess(*(PETHREAD *)a1);
  Address = (volatile void *)PsGetProcessPeb((__int64)ThreadProcess);
  v3 = *(_QWORD *)(a1 + 696);
  if ( v3 )
  {
    v4 = *(_DWORD *)(v3 + 672);
    *(_DWORD *)(a1 + 672) = v4;
    *(_QWORD *)(a1 + 680) = *(_QWORD *)(v3 + 680);
    *(_DWORD *)(*(_QWORD *)(a1 + 512) + 20LL) = v4;
    *(_DWORD *)(*(_QWORD *)(a1 + 512) + 24LL) = *(_DWORD *)(a1 + 680);
    return 0LL;
  }
  v6 = *(UNICODE_STRING **)(a1 + 528);
  v7 = 1;
  if ( !v6 )
  {
    v54 = 1LL;
    ProbeForRead(Address, 1uLL, 1u);
    v8 = (unsigned int *)*((_QWORD *)Address + 4);
    v55 = 1LL;
    ProbeForRead(v8, 1uLL, 1u);
    *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
    *(_DWORD *)&DestinationString.Length = RtlReadULongFromUser(v8 + 24);
    ULong64FromUser = RtlReadULong64FromUser(v8 + 26);
    DestinationString.Buffer = (PWCH)ULong64FromUser;
    v59 = DestinationString;
    if ( (ULong64FromUser & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v10 = ULong64FromUser + DestinationString.Length + 2LL;
    if ( v10 <= ULong64FromUser || v10 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( DestinationString.Length > DestinationString.MaximumLength )
    {
      if ( (DestinationString.Length & 1) == 0 )
      {
        goto LABEL_74;
      }
    }
    else if ( (DestinationString.Length & 1) == 0 )
    {
      v6 = &v59;
      goto LABEL_11;
    }
    LODWORD(Address) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 216);
LABEL_74:
    ExRaiseAccessViolation();
  }
LABEL_11:
  Buffer = v6->Buffer;
  v12 = &Buffer[(unsigned __int64)v6->Length >> 1];
  v53 = v12;
  v13 = v12;
  v52 = v12;
  while ( v12 != Buffer )
  {
    if ( *v12 == 46 )
    {
      goto LABEL_15;
    }
    v53 = --v12;
  }
  v12 = v13;
  v53 = v13;
LABEL_15:
  v14 = v12;
  v52 = v12;
  while ( v14 != Buffer )
  {
    if ( *v14 == 92 || *v14 == 58 )
    {
      v52 = ++v14;
      break;
    }
    v52 = --v14;
  }
  v15 = 2 * (v12 - v14);
  v51 = v15;
  if ( v15 >= 0xA4 )
  {
    v15 = 162;
  }
  v51 = v15;
  v16 = v15;
  memmove(v61, v14, v15);
  v17 = (_WORD *)(*(_QWORD *)(a1 + 456) + 968LL);
  if ( !*v17 )
  {
    v18 = 30LL;
    if ( v15 < 0x1E )
    {
      v18 = v15;
    }
    memmove(v17, v14, v18);
    *(_WORD *)(*(_QWORD *)(a1 + 456) + 998LL) = 0;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v17);
  v56 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v20 = CurrentProcessWin32Process & -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    CurrentProcessWin32Process = v20;
    v56 = v20;
  }
  if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x80u) == 0 )
  {
    v25 = *((_QWORD *)Address + 90);
  }
  else
  {
    v23 = (unsigned int *)(PsGetThreadTeb(*(_QWORD *)a1) + 8240);
    ProbeForRead(v23, 4uLL, 4u);
    v24 = *v23;
    ProbeForRead((volatile void *)(unsigned int)v24, 0x490uLL, 4u);
    v25 = *(_QWORD *)(v24 + 480);
  }
  *(_QWORD *)(a1 + 680) = v25;
  if ( (v25 & 0x800000000000000LL) != 0 )
  {
    v49[0] = 0;
    LODWORD(v40) = 4;
    FastGetProfileDwordEx(0LL, 4LL, (__int64)L"ForceDisableGDIScaling", 0LL, v40, (__int64)v49, 0LL);
    if ( v49[0] )
    {
      *(_QWORD *)(a1 + 680) &= ~0x800000000000000uLL;
      v27 = PsGetCurrentProcessWin32Process(v26);
      v57 = v27;
      if ( v27 )
      {
        v20 = v27 & -(__int64)(*(_QWORD *)v27 != 0LL);
        v27 = v20;
        v57 = v20;
      }
      *(_DWORD *)(v27 + 12) &= ~0x20000000u;
    }
    else
    {
      v31 = PsGetCurrentProcessWin32Process(v26);
      v58 = v31;
      if ( v31 )
      {
        v31 &= -(__int64)(*(_QWORD *)v31 != 0LL);
        v58 = v31;
      }
      *(_DWORD *)(v31 + 12) |= 0x20000000u;
      TraceLoggingGDIScaledAppEvent();
    }
  }
  v28 = *(unsigned int *)(a1 + 680);
  *(_DWORD *)(*(_QWORD *)(a1 + 512) + 24LL) = v28;
  if ( (*(_DWORD *)(a1 + 680) & 0x2000000) != 0 || (v29 = IsCurrentDesktopComposed(v28, v20, v21, v22), v30 = 0, !v29) )
  {
    v30 = 1;
  }
  LOBYTE(v28) = *(_BYTE *)(*(_QWORD *)(a1 + 456) + 808LL) & 0x30;
  if ( (_BYTE)v28 == 16 )
  {
    **(_QWORD **)(a1 + 512) |= 0x10000000uLL;
  }
  if ( v30 )
  {
LABEL_49:
    **(_QWORD **)(a1 + 512) |= 0x20000000uLL;
    goto LABEL_52;
  }
  v28 = 0x880000000000000LL;
  if ( (*(_QWORD *)(a1 + 680) & 0x880000000000000LL) == 0 )
  {
    v28 = *(_QWORD *)(a1 + 456);
    if ( (*(_BYTE *)(v28 + 808) & 0x30) != 0x10 )
    {
      if ( (unsigned int)IsImmersiveBroker(v28) )
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 512) + 224LL) |= 0x80uLL;
      }
      goto LABEL_52;
    }
    goto LABEL_49;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 512) + 224LL) |= 0x10uLL;
LABEL_52:
  if ( _bittest64((const signed __int64 *)(a1 + 680), 0x38u) )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 512) + 224LL) |= 0x20uLL;
  }
  v32 = *(_DWORD *)(a1 + 680);
  if ( (v32 & 0x10000000) == 0 )
  {
    v28 = 1536LL;
    if ( *(_WORD *)(a1 + 664) < 0x600u )
    {
      *(_DWORD *)(a1 + 680) = v32 | 0x20000000;
      *(_DWORD *)(*(_QWORD *)(a1 + 512) + 24LL) |= 0x20000000u;
    }
  }
  v33 = v16 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v33 >= 0xB4 )
  {
    _report_rangecheckfailure();
  }
  *(WCHAR *)((char *)v61 + v33) = 0;
  v34 = PsGetCurrentProcessWin32Process(v28);
  if ( v34 )
  {
    v34 &= -(__int64)(*(_QWORD *)v34 != 0LL);
  }
  LODWORD(v44) = 0;
  LODWORD(v42) = 80;
  if ( (unsigned int)FastGetProfileStringW(
                       0LL,
                       (*(_DWORD *)(v34 + 12) & 0x80u) != 0 ? 43 : 33,
                       (__int64)v61,
                       0LL,
                       (__int64)SourceString,
                       v42,
                       v44) )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, SourceString);
    RtlUnicodeStringToInteger(&DestinationString, 0, &Value);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v7 = 0;
  }
  v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v38 = Value;
    UserSessionState = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v35, v36);
    WPP_RECORDER_AND_TRACE_SF_DS(
      WPP_GLOBAL_Control->Logger,
      v7,
      v37,
      *(void **)(UserSessionState + 70528),
      v41,
      v43,
      v45,
      v46,
      v38,
      (const char *)v61);
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 512) + 20LL) = Value;
  *(_DWORD *)(a1 + 672) = Value;
  *(WCHAR *)((char *)v61 + v33) = 0;
  RtlInitUnicodeString(&v60, v61);
  return SetAppImeCompatFlags(a1, (__int64)&v60);
}
