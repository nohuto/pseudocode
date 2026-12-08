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
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r13
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r12
  __int16 Atom; // di
  _BYTE *v18; // rsi
  unsigned int ULongFromUser; // eax
  unsigned __int16 v20; // bx
  unsigned int v21; // r14d
  unsigned __int64 ULong64FromUser; // rax
  unsigned __int64 v23; // rdx
  ULONG64 v24; // r8
  ULONG64 v25; // rcx
  __int64 v26; // rax
  _WORD *v27; // r8
  int v28; // r11d
  __int64 v29; // r10
  __int16 v30; // r9
  unsigned int v31; // eax
  unsigned __int16 v32; // r14
  unsigned int v33; // r15d
  unsigned __int64 v34; // rax
  const void *v35; // rbx
  HWND *v36; // r14
  unsigned __int64 v37; // r14
  __int64 v38; // rax
  bool v39; // r15
  __int64 *v40; // rax
  __int64 v41; // rax
  HWND *v42; // rbx
  const wchar_t *v43; // rdx
  __int64 *v45; // rax
  __int64 v46; // rax
  char v47; // [rsp+20h] [rbp-318h]
  __int64 v49[3]; // [rsp+38h] [rbp-300h] BYREF
  _BYTE *v50; // [rsp+50h] [rbp-2E8h]
  _BYTE *v51; // [rsp+58h] [rbp-2E0h]
  __int64 v52; // [rsp+60h] [rbp-2D8h]
  __int128 v53; // [rsp+70h] [rbp-2C8h]
  __int128 v54; // [rsp+80h] [rbp-2B8h]
  _WORD *v55; // [rsp+90h] [rbp-2A8h]
  __int64 v56; // [rsp+98h] [rbp-2A0h]
  __int64 v57; // [rsp+A0h] [rbp-298h]
  __int64 v58; // [rsp+A8h] [rbp-290h]
  __int64 v59; // [rsp+B0h] [rbp-288h]
  _BYTE v60[8]; // [rsp+B8h] [rbp-280h] BYREF
  ULONG64 v61; // [rsp+C0h] [rbp-278h]
  __int128 v62; // [rsp+D0h] [rbp-268h]
  __int128 v63; // [rsp+E0h] [rbp-258h]
  _BYTE v64[512]; // [rsp+F0h] [rbp-248h] BYREF

  v8 = 0LL;
  v58 = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(v49, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v60, v9);
  if ( hwndParent == (HWND)-3LL )
  {
    v12 = 0LL;
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v11, v10);
    if ( CurrentThreadWin32Thread )
    {
      v14 = *CurrentThreadWin32Thread;
    }
    else
    {
      v14 = 0LL;
    }
    if ( v14 )
    {
      v15 = *(_QWORD *)(v14 + 488);
      if ( v15 )
      {
        v12 = *(_QWORD *)(v15 + 112);
      }
    }
  }
  else if ( hwndParent )
  {
    v12 = ValidateHwnd((__int64)hwndParent);
    if ( !v12 )
    {
      goto LABEL_73;
    }
  }
  else
  {
    v12 = 0LL;
  }
  if ( hwndChild )
  {
    v16 = ValidateHwnd((__int64)hwndChild);
    if ( !v16 )
    {
      goto LABEL_73;
    }
  }
  else
  {
    v16 = 0LL;
  }
  Atom = 0;
  v18 = 0LL;
  v50 = 0LL;
  v47 = 0;
  v53 = 0LL;
  ULongFromUser = RtlReadULongFromUser((unsigned int *)&ClassName->Length);
  v20 = ULongFromUser;
  LODWORD(v53) = ULongFromUser;
  v21 = HIWORD(ULongFromUser);
  ULong64FromUser = RtlReadULong64FromUser(&ClassName->Buffer);
  v23 = ULong64FromUser;
  *((_QWORD *)&v53 + 1) = ULong64FromUser;
  v62 = v53;
  if ( (ULong64FromUser & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( (ULong64FromUser & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v24 = ULong64FromUser + v20 + 2LL;
    if ( v24 <= ULong64FromUser || v24 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( v20 > (unsigned __int16)v21 || (v20 & 1) != 0 )
    {
      if ( (v53 & 1) != 0 )
      {
        LODWORD(v49[0]) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9610);
      }
      ExRaiseAccessViolation();
    }
  }
  if ( ULong64FromUser && (ULong64FromUser & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v8 = 0LL;
    v25 = 2147483646LL;
    v57 = 2147483646LL;
    v55 = (_WORD *)ULong64FromUser;
    v26 = 256LL;
    v56 = 256LL;
    v27 = v64;
    v51 = v64;
    v28 = 0;
    v29 = 0LL;
    v52 = 0LL;
    while ( v26 )
    {
      if ( !v25 )
      {
        goto LABEL_22;
      }
      v30 = *(_WORD *)v23;
      if ( !*(_WORD *)v23 )
      {
        goto LABEL_22;
      }
      v23 += 2LL;
      v55 = (_WORD *)v23;
      *v27++ = v30;
      v51 = v27;
      v56 = --v26;
      v57 = --v25;
      v52 = ++v29;
    }
    v51 = --v27;
    v52 = v29 - 1;
    v28 = -2147483643;
LABEL_22:
    *v27 = 0;
    if ( v28 >= 0 )
    {
      Atom = UserFindAtom((__int64)v64);
    }
    if ( !Atom )
    {
      v59 = 0LL;
      goto LABEL_73;
    }
  }
  else
  {
    Atom = WORD4(v53);
  }
  v54 = 0LL;
  v31 = RtlReadULongFromUser((unsigned int *)&WindowName->Length);
  v32 = v31;
  LODWORD(v54) = v31;
  v33 = HIWORD(v31);
  v34 = RtlReadULong64FromUser(&WindowName->Buffer);
  v35 = (const void *)v34;
  *((_QWORD *)&v54 + 1) = v34;
  v63 = v54;
  if ( (v34 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v23 = v32;
  v25 = v34 + v32 + 2LL;
  if ( v25 <= v34 || v25 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( v32 > (unsigned __int16)v33 || (v32 & 1) != 0 )
  {
    if ( (v32 & 1) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9635);
    }
    ExRaiseAccessViolation();
  }
  if ( v34 )
  {
    v37 = (unsigned __int64)v32 >> 1;
    if ( (unsigned int)(v23 >> 1) + 1 > 0x100 )
    {
      v18 = (_BYTE *)Win32AllocPoolWithQuotaZInit(v23 + 2, 2020897621LL);
      v50 = v18;
      if ( !v18 )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      v47 = 1;
    }
    else
    {
      v18 = v64;
      v50 = v64;
    }
    memmove(v18, v35, (unsigned __int16)v54);
    v38 = (unsigned int)v37;
    v36 = 0LL;
    *(_WORD *)&v18[2 * v38] = 0;
  }
  else
  {
    v36 = 0LL;
  }
  v39 = 0;
  if ( !v12 )
  {
    v12 = 0LL;
    v40 = (__int64 *)PsGetCurrentThreadWin32Thread(v25, v23);
    if ( v40 )
    {
      v41 = *v40;
    }
    else
    {
      v41 = 0LL;
    }
    if ( v41 )
    {
      v25 = *(_QWORD *)(v41 + 496);
      if ( v25 )
      {
        v12 = *(_QWORD *)(v25 + 24);
      }
    }
    v39 = v16 == 0;
  }
  while ( 1 )
  {
    if ( !v16 )
    {
      v42 = *(HWND **)(v12 + 112);
      goto LABEL_60;
    }
    if ( *(_QWORD *)(v16 + 104) != v12 )
    {
      break;
    }
    v42 = *(HWND **)(v16 + 88);
LABEL_60:
    while ( v42 )
    {
      if ( !Atom || (v25 = *((_QWORD *)v42[17] + 1), Atom == *(_WORD *)(v25 + 2)) )
      {
        if ( !v18
          || (!*((_DWORD *)v42[5] + 46) ? (v43 = (const wchar_t *)szNull) : (v43 = (const wchar_t *)v42[23]),
              !_wcsicmp((const wchar_t *)v18, v43)) )
        {
          v36 = v42;
          break;
        }
      }
      v42 = (HWND *)v42[11];
    }
    if ( v36 )
    {
      v8 = *v36;
      goto LABEL_71;
    }
    if ( !v39 )
    {
      break;
    }
    v39 = 0;
    v36 = 0LL;
    v12 = 0LL;
    v45 = (__int64 *)PsGetCurrentThreadWin32Thread(v25, v23);
    if ( v45 )
    {
      v46 = *v45;
    }
    else
    {
      v46 = 0LL;
    }
    if ( v46 )
    {
      v25 = *(_QWORD *)(v46 + 488);
      if ( v25 )
      {
        v12 = *(_QWORD *)(v25 + 112);
      }
    }
    v16 = 0LL;
  }
  v8 = 0LL;
LABEL_71:
  if ( v47 )
  {
    Win32FreePool(v18);
  }
LABEL_73:
  if ( v60[0] )
  {
    v25 = v61;
    --*(_DWORD *)(v61 + 28);
  }
  UserSessionSwitchLeaveCrit(v25, v23);
  return v8;
}
