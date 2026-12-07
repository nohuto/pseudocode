/*
 * XREFs of NtUserSetClassLongPtr
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     SetLastNtError
 *     UserSetLastError
 *     xxxSetClassLongPtr
 */

_QWORD *__fastcall NtUserSetClassLongPtr(__int64 a1, int a2, unsigned __int64 a3, unsigned int a4)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagWND *v12; // rdi
  __int64 v13; // rdx
  _QWORD *v14; // rbx
  unsigned int *v16; // rbx
  unsigned __int64 ULong64FromUser; // rax
  ULONG64 v18; // rdx
  __int128 v19; // [rsp+50h] [rbp-88h]
  __int128 Source; // [rsp+60h] [rbp-78h] BYREF
  unsigned int *v21; // [rsp+70h] [rbp-68h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp-60h] BYREF
  unsigned __int64 v23; // [rsp+88h] [rbp-50h]
  __int128 Destination; // [rsp+90h] [rbp-48h] BYREF
  unsigned int *v25; // [rsp+A0h] [rbp-38h]
  __int128 v26; // [rsp+B0h] [rbp-28h] BYREF

  v26 = 0LL;
  Source = 0LL;
  v21 = 0LL;
  v23 = 0LL;
  v8 = EnterCrit(0LL, 0LL);
  v9 = ValidateHwnd(a1);
  v12 = (struct tagWND *)v9;
  if ( !v9 )
  {
    v14 = 0LL;
    goto LABEL_6;
  }
  Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v8, v9);
  if ( a2 == -26 )
  {
    if ( (a3 & 0x10000) != 0 )
    {
      UserSetLastError(13);
      v14 = 0LL;
      goto LABEL_5;
    }
  }
  else if ( a2 == -8 )
  {
    v23 = a3;
    Destination = 0LL;
    v25 = 0LL;
    RtlCopyFromUser(&Destination, (volatile void *)a3, 0x18uLL);
    Source = Destination;
    v21 = v25;
    DWORD1(v19) = 0;
    v16 = v25;
    LODWORD(v19) = RtlReadULongFromUser(v25);
    ULong64FromUser = RtlReadULong64FromUser(v16 + 2);
    *((_QWORD *)&v19 + 1) = ULong64FromUser;
    v26 = v19;
    if ( (ULong64FromUser & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      if ( (ULong64FromUser & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v18 = ULong64FromUser + (unsigned __int16)v19 + 2LL;
      if ( v18 <= ULong64FromUser || v18 >= MmUserProbeAddress )
      {
        ExRaiseAccessViolation();
      }
      if ( (unsigned __int16)v19 > WORD1(v19) || (v19 & 1) != 0 )
      {
        if ( (v19 & 1) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2081);
        }
        ExRaiseAccessViolation();
      }
    }
    v21 = (unsigned int *)&v26;
    v14 = xxxSetClassLongPtr(v12, -8, (unsigned __int64)&Source, a4);
    v21 = 0LL;
    RtlCopyToUser((volatile void *)a3, &Source, 0x18uLL);
    goto LABEL_5;
  }
  v14 = xxxSetClassLongPtr(v12, a2, a3, a4);
LABEL_5:
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v13);
LABEL_6:
  UserSessionSwitchLeaveCrit(v11, v10);
  return v14;
}
