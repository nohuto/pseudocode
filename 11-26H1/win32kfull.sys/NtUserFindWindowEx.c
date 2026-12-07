/*
 * XREFs of NtUserFindWindowEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     __security_check_cookie
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     UserSetLastError
 */

HWND NtUserFindWindowEx(
        HWND hwndParent,
        HWND hwndChild,
        PCUNICODE_STRING ClassName,
        PCUNICODE_STRING WindowName,
        ULONG Type)
{
  HWND v8; // r14
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r13
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r12
  __int16 Atom; // di
  _BYTE *v20; // rsi
  unsigned int ULongFromUser; // eax
  unsigned __int16 v22; // bx
  unsigned int v23; // r14d
  unsigned __int64 ULong64FromUser; // rax
  unsigned __int64 v25; // rdx
  ULONG64 v26; // r8
  ULONG64 v27; // rcx
  __int64 v28; // rax
  _WORD *v29; // r8
  int v30; // r11d
  __int64 v31; // r10
  __int16 v32; // r9
  unsigned int v33; // eax
  unsigned __int16 v34; // r14
  unsigned int v35; // r15d
  unsigned __int64 v36; // rax
  const void *v37; // rbx
  HWND *v38; // r14
  unsigned __int64 v39; // r14
  __int64 v40; // rax
  bool v41; // r15
  __int64 *v42; // rax
  __int64 v43; // rax
  HWND *v44; // rbx
  const wchar_t *v45; // rdx
  __int64 *v47; // rax
  __int64 v48; // rax
  char v49; // [rsp+20h] [rbp-318h]
  __int64 v51[3]; // [rsp+38h] [rbp-300h] BYREF
  _BYTE *v52; // [rsp+50h] [rbp-2E8h]
  _BYTE *v53; // [rsp+58h] [rbp-2E0h]
  __int64 v54; // [rsp+60h] [rbp-2D8h]
  __int128 v55; // [rsp+70h] [rbp-2C8h]
  __int128 v56; // [rsp+80h] [rbp-2B8h]
  _WORD *v57; // [rsp+90h] [rbp-2A8h]
  __int64 v58; // [rsp+98h] [rbp-2A0h]
  __int64 v59; // [rsp+A0h] [rbp-298h]
  __int64 v60; // [rsp+A8h] [rbp-290h]
  __int64 v61; // [rsp+B0h] [rbp-288h]
  _BYTE v62[8]; // [rsp+B8h] [rbp-280h] BYREF
  ULONG64 v63; // [rsp+C0h] [rbp-278h]
  __int128 v64; // [rsp+D0h] [rbp-268h]
  __int128 v65; // [rsp+E0h] [rbp-258h]
  _BYTE v66[512]; // [rsp+F0h] [rbp-248h] BYREF

  v8 = 0LL;
  v60 = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(v51, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v62, v9, v10, v11);
  if ( hwndParent == (HWND)-3LL )
  {
    v14 = 0LL;
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v13, v12);
    if ( CurrentThreadWin32Thread )
    {
      v16 = *CurrentThreadWin32Thread;
    }
    else
    {
      v16 = 0LL;
    }
    if ( v16 )
    {
      v17 = *(_QWORD *)(v16 + 488);
      if ( v17 )
      {
        v14 = *(_QWORD *)(v17 + 112);
      }
    }
  }
  else if ( hwndParent )
  {
    v14 = ValidateHwnd((__int64)hwndParent);
    if ( !v14 )
    {
      goto LABEL_73;
    }
  }
  else
  {
    v14 = 0LL;
  }
  if ( hwndChild )
  {
    v18 = ValidateHwnd((__int64)hwndChild);
    if ( !v18 )
    {
      goto LABEL_73;
    }
  }
  else
  {
    v18 = 0LL;
  }
  Atom = 0;
  v20 = 0LL;
  v52 = 0LL;
  v49 = 0;
  v55 = 0LL;
  ULongFromUser = RtlReadULongFromUser((unsigned int *)&ClassName->Length);
  v22 = ULongFromUser;
  LODWORD(v55) = ULongFromUser;
  v23 = HIWORD(ULongFromUser);
  ULong64FromUser = RtlReadULong64FromUser(&ClassName->Buffer);
  v25 = ULong64FromUser;
  *((_QWORD *)&v55 + 1) = ULong64FromUser;
  v64 = v55;
  if ( (ULong64FromUser & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( (ULong64FromUser & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v26 = ULong64FromUser + v22 + 2LL;
    if ( v26 <= ULong64FromUser || v26 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( v22 > (unsigned __int16)v23 || (v22 & 1) != 0 )
    {
      if ( (v55 & 1) != 0 )
      {
        LODWORD(v51[0]) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9610);
      }
      ExRaiseAccessViolation();
    }
  }
  if ( ULong64FromUser && (ULong64FromUser & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v8 = 0LL;
    v27 = 2147483646LL;
    v59 = 2147483646LL;
    v57 = (_WORD *)ULong64FromUser;
    v28 = 256LL;
    v58 = 256LL;
    v29 = v66;
    v53 = v66;
    v30 = 0;
    v31 = 0LL;
    v54 = 0LL;
    while ( v28 )
    {
      if ( !v27 )
      {
        goto LABEL_22;
      }
      v32 = *(_WORD *)v25;
      if ( !*(_WORD *)v25 )
      {
        goto LABEL_22;
      }
      v25 += 2LL;
      v57 = (_WORD *)v25;
      *v29++ = v32;
      v53 = v29;
      v58 = --v28;
      v59 = --v27;
      v54 = ++v31;
    }
    v53 = --v29;
    v54 = v31 - 1;
    v30 = -2147483643;
LABEL_22:
    *v29 = 0;
    if ( v30 >= 0 )
    {
      Atom = UserFindAtom((__int64)v66);
    }
    if ( !Atom )
    {
      v61 = 0LL;
      goto LABEL_73;
    }
  }
  else
  {
    Atom = WORD4(v55);
  }
  v56 = 0LL;
  v33 = RtlReadULongFromUser((unsigned int *)&WindowName->Length);
  v34 = v33;
  LODWORD(v56) = v33;
  v35 = HIWORD(v33);
  v36 = RtlReadULong64FromUser(&WindowName->Buffer);
  v37 = (const void *)v36;
  *((_QWORD *)&v56 + 1) = v36;
  v65 = v56;
  if ( (v36 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v25 = v34;
  v27 = v36 + v34 + 2LL;
  if ( v27 <= v36 || v27 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( v34 > (unsigned __int16)v35 || (v34 & 1) != 0 )
  {
    if ( (v34 & 1) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9635);
    }
    ExRaiseAccessViolation();
  }
  if ( v36 )
  {
    v39 = (unsigned __int64)v34 >> 1;
    if ( (unsigned int)(v25 >> 1) + 1 > 0x100 )
    {
      v20 = (_BYTE *)Win32AllocPoolWithQuotaZInit(v25 + 2, 2020897621LL);
      v52 = v20;
      if ( !v20 )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      v49 = 1;
    }
    else
    {
      v20 = v66;
      v52 = v66;
    }
    memmove(v20, v37, (unsigned __int16)v56);
    v40 = (unsigned int)v39;
    v38 = 0LL;
    *(_WORD *)&v20[2 * v40] = 0;
  }
  else
  {
    v38 = 0LL;
  }
  v41 = 0;
  if ( !v14 )
  {
    v14 = 0LL;
    v42 = (__int64 *)PsGetCurrentThreadWin32Thread(v27, v25);
    if ( v42 )
    {
      v43 = *v42;
    }
    else
    {
      v43 = 0LL;
    }
    if ( v43 )
    {
      v27 = *(_QWORD *)(v43 + 496);
      if ( v27 )
      {
        v14 = *(_QWORD *)(v27 + 24);
      }
    }
    v41 = v18 == 0;
  }
  while ( 1 )
  {
    if ( !v18 )
    {
      v44 = *(HWND **)(v14 + 112);
      goto LABEL_60;
    }
    if ( *(_QWORD *)(v18 + 104) != v14 )
    {
      break;
    }
    v44 = *(HWND **)(v18 + 88);
LABEL_60:
    while ( v44 )
    {
      if ( !Atom || (v27 = *((_QWORD *)v44[17] + 1), Atom == *(_WORD *)(v27 + 2)) )
      {
        if ( !v20
          || (!*((_DWORD *)v44[5] + 46) ? (v45 = (const wchar_t *)szNull) : (v45 = (const wchar_t *)v44[23]),
              !_wcsicmp((const wchar_t *)v20, v45)) )
        {
          v38 = v44;
          break;
        }
      }
      v44 = (HWND *)v44[11];
    }
    if ( v38 )
    {
      v8 = *v38;
      goto LABEL_71;
    }
    if ( !v41 )
    {
      break;
    }
    v41 = 0;
    v38 = 0LL;
    v14 = 0LL;
    v47 = (__int64 *)PsGetCurrentThreadWin32Thread(v27, v25);
    if ( v47 )
    {
      v48 = *v47;
    }
    else
    {
      v48 = 0LL;
    }
    if ( v48 )
    {
      v27 = *(_QWORD *)(v48 + 488);
      if ( v27 )
      {
        v14 = *(_QWORD *)(v27 + 112);
      }
    }
    v18 = 0LL;
  }
  v8 = 0LL;
LABEL_71:
  if ( v49 )
  {
    Win32FreePool(v20);
  }
LABEL_73:
  if ( v62[0] )
  {
    v27 = v63;
    --*(_DWORD *)(v63 + 28);
  }
  UserSessionSwitchLeaveCrit(v27, v25);
  return v8;
}
