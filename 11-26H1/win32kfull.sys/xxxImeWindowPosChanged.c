/*
 * XREFs of ?xxxImeWindowPosChanged@@YAXPEAUtagSMWP@@@Z
 * Callers:
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??0?$Win32HMOptionalThreadLock@UtagWND@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ?InternalBuildHwndList@@YAPEAUtagBWL@@PEAU1@PEAUtagWND@@I@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxSendMessage
 */

void __fastcall xxxImeWindowPosChanged(struct tagSMWP *a1, __int64 a2)
{
  __int64 v2; // r12
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rsi
  struct tagWND *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  struct tagBWL *v17; // rbx
  _QWORD *v18; // rax
  __int64 v19; // rdx
  __int64 *v20; // r14
  __int64 v21; // rcx
  _QWORD *v22; // r13
  __int16 *v23; // rcx
  __int16 v24; // di
  ULONG64 *v25; // rax
  __int64 v26; // rdx
  struct tagBWL *v27; // rcx
  struct tagBWL *v28; // rdi
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // rcx
  signed __int64 v42; // rdx
  __int64 v43; // rcx
  void *v44; // rbx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  ULONG64 v48; // rcx
  __int64 *v49; // rdi
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 UserSessionState; // rdi
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rdi
  __int64 **v57; // rcx
  __int16 v58; // ax
  __int64 v59; // rdx
  __int64 v60; // rax
  int v61; // ecx
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rdx
  __int64 v65; // rdx
  __int64 v66; // rax
  __int64 **v67; // [rsp+20h] [rbp-98h]
  struct tagBWL *v68; // [rsp+30h] [rbp-88h]
  ULONG_PTR BugCheckParameter3; // [rsp+38h] [rbp-80h] BYREF
  __int64 *v70; // [rsp+40h] [rbp-78h]
  __int64 v71; // [rsp+48h] [rbp-70h]
  __int64 v72; // [rsp+50h] [rbp-68h]
  struct tagBWL *v73; // [rsp+58h] [rbp-60h]
  ULONG_PTR v74[11]; // [rsp+60h] [rbp-58h] BYREF
  int v76; // [rsp+D0h] [rbp+18h]
  __int64 v77; // [rsp+D0h] [rbp+18h]
  __int64 v78; // [rsp+D8h] [rbp+20h]

  v2 = 0LL;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v6 = *CurrentThreadWin32Thread;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = *(_QWORD *)(v6 + 496);
    if ( v5 )
    {
      v2 = *(_QWORD *)(v5 + 24);
    }
  }
  v71 = v2;
  v7 = (__int64 *)PsGetCurrentThreadWin32Thread(v5, v4);
  if ( v7 )
  {
    v10 = *v7;
  }
  else
  {
    v10 = 0LL;
  }
  v72 = v10;
  if ( !v2 )
  {
    return;
  }
  v11 = *(struct tagWND **)(v2 + 112);
  v14 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 64560);
  if ( v14 )
  {
    *(_QWORD *)(W32GetUserSessionState(v13, v12) + 64560) = 0LL;
    goto LABEL_11;
  }
  v66 = Win32AllocPoolZInit(296LL, 1819767637LL);
  v14 = v66;
  if ( v66 )
  {
    *(_QWORD *)(v66 + 16) = v66 + 280;
LABEL_11:
    *(_QWORD *)(v14 + 8) = v14 + 32;
    *(_QWORD *)(v14 + 24) = v10;
    v17 = InternalBuildHwndList((struct tagBWL *)v14, v11, 2);
    v18 = (_QWORD *)*((_QWORD *)v17 + 1);
    if ( (unsigned __int64)v18 < *((_QWORD *)v17 + 2) )
    {
      *v18 = 1LL;
      v31 = (__int64 *)PsGetCurrentThreadWin32Thread(v16, v15);
      if ( v31 )
      {
        v33 = *v31;
      }
      else
      {
        v33 = 0LL;
      }
      *((_QWORD *)v17 + 3) = v33;
      v34 = (__int64 *)PsGetCurrentThreadWin32Thread(v33, v32);
      if ( v34 )
      {
        v36 = *v34;
      }
      else
      {
        v36 = 0LL;
      }
      *((_QWORD *)v17 + 3) = v36;
      v37 = *(_QWORD *)(W32GetUserSessionState(v36, v35) + 64368);
      *(_QWORD *)v17 = v37;
      *(_QWORD *)(W32GetUserSessionState(v37, v38) + 64368) = v17;
    }
    else
    {
      Win32FreePool(v17);
      v17 = 0LL;
    }
    goto LABEL_13;
  }
  v17 = 0LL;
LABEL_13:
  v73 = v17;
  v68 = v17;
  if ( !v17 )
  {
    return;
  }
  v20 = (__int64 *)((char *)v17 + 32);
  while ( 1 )
  {
    v21 = *v20;
    if ( *v20 == 1 )
    {
      break;
    }
    v22 = (_QWORD *)ValidateHwnd(v21);
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v10 + 520), 0, 0) & 1) != 0 )
    {
      break;
    }
    if ( !v22 || v22[2] != v10 )
    {
      goto LABEL_26;
    }
    if ( (*(_WORD *)(v22[5] + 42LL) & 0x1000) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 938);
    }
    if ( (*(_WORD *)(v22[5] + 42LL) & 0x1000) == 0
      && (v23 = *(__int16 **)(v22[17] + 8LL),
          v24 = *v23,
          v24 == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v23, v19) + 21040) + 898LL)) )
    {
      v47 = v22[5];
      v25 = *(_DWORD *)(v47 + 248) ? (ULONG64 *)v22[35] : *(ULONG64 **)(v47 + 296);
    }
    else
    {
      v25 = 0LL;
    }
    if ( v25 )
    {
      v48 = MmUserProbeAddress;
      if ( *v25 < MmUserProbeAddress )
      {
        v48 = *v25;
      }
      v78 = *(_QWORD *)(v48 + 16);
      v49 = 0LL;
      PsGetCurrentThreadWin32Thread(v48, v19);
      v52 = *(_QWORD *)(W32GetUserSessionState(v51, v50) + 21040);
      if ( (unsigned __int64)(unsigned __int16)v78 < *(_QWORD *)(v52 + 8) )
      {
        UserSessionState = W32GetUserSessionState(v52, v19);
        v56 = *(_DWORD *)(W32GetUserSessionState(v55, v54) + 21064) * (unsigned int)(unsigned __int16)v78
            + *(_QWORD *)(UserSessionState + 21056);
        v57 = (__int64 **)HMPkheFromPhe(v56);
        v67 = v57;
        v19 = 0x7FFFLL;
        v58 = WORD1(v78) & 0x7FFF;
        if ( (WORD1(v78) & 0x7FFF) != *(_WORD *)(v56 + 26) && v58 != 0x7FFF )
        {
          if ( v58 || !PsGetCurrentProcessWow64Process(v57) )
          {
LABEL_72:
            v49 = 0LL;
            goto LABEL_51;
          }
          v57 = v67;
        }
        if ( (*(_BYTE *)(v56 + 25) & 1) == 0 && *(_BYTE *)(v56 + 24) == 1 )
        {
          v49 = *v57;
          goto LABEL_51;
        }
        goto LABEL_72;
      }
LABEL_51:
      if ( !v49 )
      {
        goto LABEL_26;
      }
      Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v74, v10, (__int64)v22);
      Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(&BugCheckParameter3, v10, (__int64)v49);
      do
      {
        if ( v49 == (__int64 *)v2 )
        {
          break;
        }
        v59 = *v49;
        v60 = *((_QWORD *)a1 + 5);
        v61 = *((_DWORD *)a1 + 7);
        while ( 1 )
        {
          v76 = --v61;
          if ( v61 < 0 )
          {
            break;
          }
          if ( v59 == *(_QWORD *)v60 )
          {
            if ( (~*(_BYTE *)(v60 + 32) & 3) != 0 )
            {
              xxxSendMessage(v22, 647LL, 6LL, 0LL);
              v61 = v76;
            }
            break;
          }
          v60 += 168LL;
        }
        if ( v61 >= 0 )
        {
          break;
        }
        v49 = (__int64 *)v49[13];
        v62 = (__int64)v70;
        v77 = (__int64)v70;
        v70 = v49;
        if ( v49 )
        {
          HMLockObject((__int64)v49);
          v62 = v77;
        }
        if ( v62 )
        {
          HMUnlockObject(v62);
        }
      }
      while ( v49 );
      Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(&BugCheckParameter3, v59);
      Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v74, v63);
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(&BugCheckParameter3, v64);
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v74, v65);
      ++v20;
    }
    else
    {
LABEL_26:
      ++v20;
    }
  }
  if ( *(_QWORD *)v17 == 3LL )
  {
    v28 = v17;
LABEL_39:
    Win32FreePool(v28);
  }
  else
  {
    v27 = (struct tagBWL *)(W32GetUserSessionState(v21, v19) + 64368);
    v28 = v17;
    while ( *(_QWORD *)v27 )
    {
      if ( *(struct tagBWL **)v27 == v17 )
      {
        *(_QWORD *)v27 = *(_QWORD *)v17;
        if ( !*(_QWORD *)(W32GetUserSessionState(v27, v26) + 64560) )
        {
          *(_QWORD *)(W32GetUserSessionState(v30, v29) + 64560) = v17;
          return;
        }
        v39 = *(_QWORD *)(W32GetUserSessionState(v30, v29) + 64560);
        v42 = (*(_QWORD *)(v39 + 16) - *(_QWORD *)(W32GetUserSessionState(v41, v40) + 64560) - 32LL) & 0xFFFFFFFFFFFFFFF8uLL;
        if ( (__int64)((*((_QWORD *)v68 + 2) - (_QWORD)v68 - 32LL) & 0xFFFFFFFFFFFFFFF8uLL) > v42 )
        {
          v44 = *(void **)(W32GetUserSessionState(v43, v42) + 64560);
          *(_QWORD *)(W32GetUserSessionState(v46, v45) + 64560) = v68;
          Win32FreePool(v44);
          return;
        }
        goto LABEL_39;
      }
      v27 = *(struct tagBWL **)v27;
    }
  }
}
