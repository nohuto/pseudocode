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
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rsi
  struct tagWND *v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct tagBWL *v21; // rbx
  _QWORD *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 *v26; // r14
  __int64 v27; // rcx
  _QWORD *v28; // r13
  __int16 *v29; // rcx
  __int16 v30; // di
  ULONG64 *v31; // rax
  __int64 v32; // rdx
  struct tagBWL *v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  struct tagBWL *v36; // rdi
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 *v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 *v44; // rax
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rbx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // r9
  signed __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r9
  void *v62; // rbx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // rax
  ULONG64 v68; // rcx
  __int64 *v69; // rdi
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // r9
  __int64 v74; // rcx
  __int64 UserSessionState; // rdi
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // r8
  __int64 v79; // r9
  __int64 v80; // rdi
  __int64 **v81; // rcx
  __int16 v82; // ax
  __int64 v83; // rdx
  __int64 v84; // rax
  int v85; // ecx
  __int64 v86; // rax
  __int64 v87; // rdx
  __int64 v88; // rdx
  __int64 v89; // rdx
  __int64 v90; // rax
  __int64 **v91; // [rsp+20h] [rbp-98h]
  struct tagBWL *v92; // [rsp+30h] [rbp-88h]
  ULONG_PTR BugCheckParameter3; // [rsp+38h] [rbp-80h] BYREF
  __int64 *v94; // [rsp+40h] [rbp-78h]
  __int64 v95; // [rsp+48h] [rbp-70h]
  __int64 v96; // [rsp+50h] [rbp-68h]
  struct tagBWL *v97; // [rsp+58h] [rbp-60h]
  ULONG_PTR v98[11]; // [rsp+60h] [rbp-58h] BYREF
  int v100; // [rsp+D0h] [rbp+18h]
  __int64 v101; // [rsp+D0h] [rbp+18h]
  __int64 v102; // [rsp+D8h] [rbp+20h]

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
  v95 = v2;
  v7 = (__int64 *)PsGetCurrentThreadWin32Thread(v5, v4);
  if ( v7 )
  {
    v12 = *v7;
  }
  else
  {
    v12 = 0LL;
  }
  v96 = v12;
  if ( !v2 )
  {
    return;
  }
  v13 = *(struct tagWND **)(v2 + 112);
  v16 = *(_QWORD *)(W32GetUserSessionState(v9, v8, v10, v11) + 64560);
  if ( v16 )
  {
    *(_QWORD *)(W32GetUserSessionState(v15, v14, v17, v18) + 64560) = 0LL;
    goto LABEL_11;
  }
  v90 = Win32AllocPoolZInit(296LL, 1819767637LL);
  v16 = v90;
  if ( v90 )
  {
    *(_QWORD *)(v90 + 16) = v90 + 280;
LABEL_11:
    *(_QWORD *)(v16 + 8) = v16 + 32;
    *(_QWORD *)(v16 + 24) = v12;
    v21 = InternalBuildHwndList((struct tagBWL *)v16, v13, 2);
    v22 = (_QWORD *)*((_QWORD *)v21 + 1);
    if ( (unsigned __int64)v22 < *((_QWORD *)v21 + 2) )
    {
      *v22 = 1LL;
      v41 = (__int64 *)PsGetCurrentThreadWin32Thread(v20, v19);
      if ( v41 )
      {
        v43 = *v41;
      }
      else
      {
        v43 = 0LL;
      }
      *((_QWORD *)v21 + 3) = v43;
      v44 = (__int64 *)PsGetCurrentThreadWin32Thread(v43, v42);
      if ( v44 )
      {
        v48 = *v44;
      }
      else
      {
        v48 = 0LL;
      }
      *((_QWORD *)v21 + 3) = v48;
      v49 = *(_QWORD *)(W32GetUserSessionState(v48, v45, v46, v47) + 64368);
      *(_QWORD *)v21 = v49;
      *(_QWORD *)(W32GetUserSessionState(v49, v50, v51, v52) + 64368) = v21;
    }
    else
    {
      Win32FreePool(v21);
      v21 = 0LL;
    }
    goto LABEL_13;
  }
  v21 = 0LL;
LABEL_13:
  v97 = v21;
  v92 = v21;
  if ( !v21 )
  {
    return;
  }
  v26 = (__int64 *)((char *)v21 + 32);
  while ( 1 )
  {
    v27 = *v26;
    if ( *v26 == 1 )
    {
      break;
    }
    v28 = (_QWORD *)ValidateHwnd(v27);
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v12 + 520), 0, 0) & 1) != 0 )
    {
      break;
    }
    if ( !v28 || v28[2] != v12 )
    {
      goto LABEL_26;
    }
    if ( (*(_WORD *)(v28[5] + 42LL) & 0x1000) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 938);
    }
    if ( (*(_WORD *)(v28[5] + 42LL) & 0x1000) == 0
      && (v29 = *(__int16 **)(v28[17] + 8LL),
          v30 = *v29,
          v30 == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v29, v23, v24, v25) + 21040) + 898LL)) )
    {
      v67 = v28[5];
      v31 = *(_DWORD *)(v67 + 248) ? (ULONG64 *)v28[35] : *(ULONG64 **)(v67 + 296);
    }
    else
    {
      v31 = 0LL;
    }
    if ( v31 )
    {
      v68 = MmUserProbeAddress;
      if ( *v31 < MmUserProbeAddress )
      {
        v68 = *v31;
      }
      v102 = *(_QWORD *)(v68 + 16);
      v69 = 0LL;
      PsGetCurrentThreadWin32Thread(v68, v23);
      v74 = *(_QWORD *)(W32GetUserSessionState(v71, v70, v72, v73) + 21040);
      if ( (unsigned __int64)(unsigned __int16)v102 < *(_QWORD *)(v74 + 8) )
      {
        UserSessionState = W32GetUserSessionState(v74, v23, v24, v25);
        v80 = *(_DWORD *)(W32GetUserSessionState(v77, v76, v78, v79) + 21064) * (unsigned int)(unsigned __int16)v102
            + *(_QWORD *)(UserSessionState + 21056);
        v81 = (__int64 **)HMPkheFromPhe(v80);
        v91 = v81;
        v23 = 0x7FFFLL;
        v82 = WORD1(v102) & 0x7FFF;
        if ( (WORD1(v102) & 0x7FFF) != *(_WORD *)(v80 + 26) && v82 != 0x7FFF )
        {
          if ( v82 || !PsGetCurrentProcessWow64Process(v81) )
          {
LABEL_72:
            v69 = 0LL;
            goto LABEL_51;
          }
          v81 = v91;
        }
        if ( (*(_BYTE *)(v80 + 25) & 1) == 0 && *(_BYTE *)(v80 + 24) == 1 )
        {
          v69 = *v81;
          goto LABEL_51;
        }
        goto LABEL_72;
      }
LABEL_51:
      if ( !v69 )
      {
        goto LABEL_26;
      }
      Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v98, v12, (__int64)v28);
      Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(&BugCheckParameter3, v12, (__int64)v69);
      do
      {
        if ( v69 == (__int64 *)v2 )
        {
          break;
        }
        v83 = *v69;
        v84 = *((_QWORD *)a1 + 5);
        v85 = *((_DWORD *)a1 + 7);
        while ( 1 )
        {
          v100 = --v85;
          if ( v85 < 0 )
          {
            break;
          }
          if ( v83 == *(_QWORD *)v84 )
          {
            if ( (~*(_BYTE *)(v84 + 32) & 3) != 0 )
            {
              xxxSendMessage(v28, 647LL, 6LL, 0LL);
              v85 = v100;
            }
            break;
          }
          v84 += 168LL;
        }
        if ( v85 >= 0 )
        {
          break;
        }
        v69 = (__int64 *)v69[13];
        v86 = (__int64)v94;
        v101 = (__int64)v94;
        v94 = v69;
        if ( v69 )
        {
          HMLockObject((__int64)v69);
          v86 = v101;
        }
        if ( v86 )
        {
          HMUnlockObject(v86);
        }
      }
      while ( v69 );
      Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(&BugCheckParameter3, v83);
      Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v98, v87);
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(&BugCheckParameter3, v88);
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v98, v89);
      ++v26;
    }
    else
    {
LABEL_26:
      ++v26;
    }
  }
  if ( *(_QWORD *)v21 == 3LL )
  {
    v36 = v21;
LABEL_39:
    Win32FreePool(v36);
  }
  else
  {
    v33 = (struct tagBWL *)(W32GetUserSessionState(v27, v23, v24, v25) + 64368);
    v36 = v21;
    while ( *(_QWORD *)v33 )
    {
      if ( *(struct tagBWL **)v33 == v21 )
      {
        *(_QWORD *)v33 = *(_QWORD *)v21;
        if ( !*(_QWORD *)(W32GetUserSessionState(v33, v32, v34, v35) + 64560) )
        {
          *(_QWORD *)(W32GetUserSessionState(v38, v37, v39, v40) + 64560) = v21;
          return;
        }
        v53 = *(_QWORD *)(W32GetUserSessionState(v38, v37, v39, v40) + 64560);
        v58 = (*(_QWORD *)(v53 + 16) - *(_QWORD *)(W32GetUserSessionState(v55, v54, v56, v57) + 64560) - 32LL) & 0xFFFFFFFFFFFFFFF8uLL;
        if ( (__int64)((*((_QWORD *)v92 + 2) - (_QWORD)v92 - 32LL) & 0xFFFFFFFFFFFFFFF8uLL) > v58 )
        {
          v62 = *(void **)(W32GetUserSessionState(v59, v58, v60, v61) + 64560);
          *(_QWORD *)(W32GetUserSessionState(v64, v63, v65, v66) + 64560) = v92;
          Win32FreePool(v62);
          return;
        }
        goto LABEL_39;
      }
      v33 = *(struct tagBWL **)v33;
    }
  }
}
