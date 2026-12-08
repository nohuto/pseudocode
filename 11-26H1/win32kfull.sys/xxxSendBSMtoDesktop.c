/*
 * XREFs of ?xxxSendBSMtoDesktop@@YAHPEAUtagWND@@I_K_JPEAUtagBROADCASTSYSTEMMSGPARAMS@@H@Z
 * Callers:
 *     xxxSendMessageBSM
 * Callees:
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SendNotifyMessageAlways@@YA_NPEAUtagWND@@I_K_JW4SNMAOptions@@@Z
 *     __security_check_cookie
 *     BuildHwndList
 *     CheckForMessageAccessCrossIL
 *     FreeHwndList
 *     IAMThreadAccessGranted
 *     UserSetLastError
 *     ValidateDDEConvPair
 *     xxxSendNotifyMessage
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxSendBSMtoDesktop(
        struct tagWND **a1,
        unsigned int a2,
        unsigned __int64 a3,
        __int64 a4,
        struct tagBROADCASTSYSTEMMSGPARAMS *a5,
        int a6)
{
  struct tagBROADCASTSYSTEMMSGPARAMS *v6; // r13
  HANDLE v7; // rdi
  int v12; // r12d
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 *i; // rax
  __int64 v16; // r14
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 UserSessionState; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 *v24; // r15
  __int64 v25; // rbx
  __int64 **v26; // r14
  struct tagTHREADINFO *v27; // r15
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // r14d
  int v31; // r13d
  unsigned int v32; // r14d
  BOOL v33; // r12d
  unsigned int v34; // r15d
  void **v35; // r9
  unsigned __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  PETHREAD *v39; // rcx
  ULONG_PTR *CurrentThreadWin32Thread; // rax
  ULONG_PTR v41; // r8
  __int64 v42; // rcx
  unsigned __int64 v43; // r15
  int v44; // r14d
  struct tagQMSG *v45; // rax
  bool v46; // zf
  __int64 v47; // r14
  __int64 CurrentProcessWin32Process; // rax
  __int64 v49; // rcx
  __int64 *v51; // rcx
  __int64 *v52; // rcx
  __int128 v53; // xmm0
  int v54; // eax
  LastWokenThread *v55; // rcx
  const struct tagTHREADINFO *v56; // rax
  __int64 v57; // rdx
  int v58; // eax
  void *v59; // rcx
  int v60; // [rsp+50h] [rbp-89h]
  HANDLE InputBuffer; // [rsp+58h] [rbp-81h] BYREF
  unsigned __int64 v62; // [rsp+60h] [rbp-79h]
  __int64 v63; // [rsp+68h] [rbp-71h] BYREF
  BOOL v64; // [rsp+70h] [rbp-69h]
  int v65; // [rsp+74h] [rbp-65h]
  __int64 v66; // [rsp+78h] [rbp-61h]
  HANDLE Handle; // [rsp+80h] [rbp-59h] BYREF
  struct tagTHREADINFO *v68; // [rsp+88h] [rbp-51h]
  __int64 v69; // [rsp+90h] [rbp-49h] BYREF
  struct tagBROADCASTSYSTEMMSGPARAMS *v70; // [rsp+98h] [rbp-41h]
  struct tagBWL *v71; // [rsp+A0h] [rbp-39h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A8h] [rbp-31h] BYREF
  __int128 v73; // [rsp+B8h] [rbp-21h] BYREF
  int v74; // [rsp+C8h] [rbp-11h]

  v6 = a5;
  v7 = 0LL;
  v70 = a5;
  v60 = 1;
  v64 = 0;
  v66 = a4;
  v62 = a3;
  v68 = PtiCurrent();
  v73 = 0LL;
  v74 = 0;
  if ( !a1 )
  {
    return 0LL;
  }
  if ( a2 - 1024 <= 0xBBFF )
  {
    UserSetLastError(87);
    return 1LL;
  }
  v12 = a6;
  if ( !a6 && (a2 == 295 || a2 == 21 || a2 == 26 || a2 == 29 || a2 == 794) )
  {
    v12 = 1;
    a6 = 1;
  }
  v71 = BuildHwndList(a1[14], 2LL, 0LL, 1);
  if ( !v71 )
  {
    return 0LL;
  }
  v14 = *((unsigned int *)a5 + 1);
  LOBYTE(v14) = v14 & 0x90;
  if ( (_BYTE)v14 == 0x80 && a1[3] == *(struct tagWND **)(W32GetUserSessionState(v14, v13) + 20312) )
  {
    v55 = v68;
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)v68 + 130, 0, 0) & 8) != 0
      || CanForceForeground(*((const struct tagPROCESSINFO **)v68 + 57), v13) )
    {
      LastWokenThread::Clear(v55);
    }
  }
  if ( a2 != 537 || ((a3 - 0x8000) & 0xFFFFFFFFFFFFFFFBuLL) != 0 || *(_DWORD *)(a4 + 4) != 2 )
  {
    goto LABEL_13;
  }
  if ( (*(_DWORD *)(a4 + 12) & 0x40000000) != 0 )
  {
    return 0LL;
  }
  v53 = *(_OWORD *)a4;
  v74 = *(_DWORD *)(a4 + 16);
  v54 = HIDWORD(*(_QWORD *)(a4 + 8)) | 0x40000000;
  v46 = (*((_DWORD *)a5 + 1) & 0x400) == 0;
  v73 = v53;
  HIDWORD(v73) = v54;
  if ( v46 )
  {
    v63 = 0LL;
    GetProcessLuid(0LL, (__int64)&v63);
    if ( (_DWORD)v63 == luidSystem[0] )
    {
      v13 = HIDWORD(v63) == luidSystem[1];
      v64 = HIDWORD(v63) == luidSystem[1];
    }
  }
LABEL_13:
  for ( i = (__int64 *)((char *)v71 + 32); ; i = (__int64 *)((char *)Handle + 8) )
  {
    v16 = *i;
    Handle = i;
    if ( v16 == 1 )
    {
      v32 = v60;
      goto LABEL_71;
    }
    v65 = 0;
    PsGetCurrentThreadWin32Thread(1LL, v13);
    v19 = *(_QWORD *)(W32GetUserSessionState(v18, v17) + 21040);
    if ( (unsigned __int64)(unsigned __int16)v16 < *(_QWORD *)(v19 + 8) )
    {
      UserSessionState = W32GetUserSessionState(v19, v13);
      v23 = *(_DWORD *)(W32GetUserSessionState(v22, v21) + 21064) * (unsigned int)(unsigned __int16)v16
          + *(_QWORD *)(UserSessionState + 21056);
      v24 = (__int64 *)HMPkheFromPhe(v23);
      LOWORD(v16) = WORD1(v16) & 0x7FFF;
      if ( ((WORD1(v16) & 0x7FFF) == *(_WORD *)(v23 + 26)
         || (_WORD)v16 == 0x7FFF
         || !(_WORD)v16 && PsGetCurrentProcessWow64Process())
        && (*(_BYTE *)(v23 + 25) & 1) == 0
        && *(_BYTE *)(v23 + 24) == 1 )
      {
        v25 = *v24;
        if ( *v24 )
        {
          v13 = *((unsigned int *)v6 + 1);
          v26 = (__int64 **)(v25 + 16);
          v27 = v68;
          if ( (v13 & 2) == 0 || (*v26)[58] != *((_QWORD *)v68 + 58) )
          {
            if ( (v13 & 0x400) == 0
              || (v52 = *v26, v63 = 0LL, (int)GetProcessLuid(*v52, (__int64)&v63) >= 0) && *((_QWORD *)v6 + 4) == v63 )
            {
              if ( v64 )
              {
                v51 = *v26;
                InputBuffer = 0LL;
                if ( (int)GetProcessLuid(*v51, (__int64)&InputBuffer) < 0 )
                {
                  continue;
                }
                if ( (HANDLE)__PAIR64__(luidSystem[1], luidSystem[0]) != InputBuffer )
                {
                  v65 = 1;
                }
              }
              v28 = *(_WORD *)(*(_QWORD *)(v25 + 40) + 42LL) & 0x2FFF;
              if ( (_DWORD)v28 != 668 )
              {
                v13 = *(unsigned __int16 *)(W32GetUserSessionState(v28, v13) + 42514);
                if ( (_WORD)v13 != **(_WORD **)(*(_QWORD *)(v25 + 136) + 8LL) )
                {
                  break;
                }
              }
            }
          }
        }
      }
    }
LABEL_47:
    ;
  }
  BugCheckParameter3[0] = *((_QWORD *)v27 + 56);
  *((_QWORD *)v27 + 56) = BugCheckParameter3;
  BugCheckParameter3[1] = v25;
  HMLockObject(v25);
  v30 = *((_DWORD *)v6 + 1);
  if ( (v30 & 0x10) != 0 )
  {
    v43 = v62;
    v44 = v12;
    if ( a2 >= 0x3E0 )
    {
      if ( a2 <= 0x3E8 && (unsigned int)ValidateDDEConvPair(v62, (struct tagWND *)v25) )
      {
        v44 = 1;
      }
    }
    else if ( a2 == 274 && v62 == 61488 )
    {
      v56 = PtiCurrent();
      LOBYTE(v58) = IAMThreadAccessGranted(v56, v57);
      if ( v58 )
      {
        v44 = 1;
      }
    }
    if ( v25 == -1 || v44 )
    {
      goto LABEL_52;
    }
    v47 = *(_QWORD *)(*(_QWORD *)(v25 + 16) + 456LL);
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v29);
    v49 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v49 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    if ( (unsigned int)CheckForMessageAccessCrossIL(v49, v47, (struct tagWND *)v25, a2, v43, v66) )
    {
LABEL_52:
      v45 = _PostTransformableMessageExtended((struct tagWND *)v25, a2, v43, v66, 0LL, 1);
      MmIsKernelAddress(v45);
    }
    goto LABEL_43;
  }
  if ( (v30 & 0x100) != 0 )
  {
    xxxSendNotifyMessage((struct tagWND *)v25, a2, v62, (struct _LARGE_STRING *)v66, v12);
    goto LABEL_43;
  }
  if ( (v30 & 0x20000000) != 0 )
  {
    SendNotifyMessageAlways((struct tagWND *)v25, a2, v62, v66, (v12 != 0) + 2);
    goto LABEL_43;
  }
  v69 = 0LL;
  v31 = v30 & 8;
  InputBuffer = 0LL;
  v32 = v30 & 0x20;
  v33 = a2 == 536 && v62 == 4;
  if ( v31 )
  {
    v34 = v33 ? 2000 : 5000;
  }
  else
  {
    v34 = 0;
  }
  if ( v33 )
  {
    InputBuffer = PsGetThreadProcessId(**(PETHREAD **)(v25 + 16));
    ZwPowerInformation(TraceApplicationPowerMessage, &InputBuffer, 8u, 0LL, 0);
  }
  v35 = (void **)&v73;
  if ( !v65 )
  {
    v35 = (void **)v66;
  }
  v36 = xxxSendTransformableMessageTimeout(
          (_SLIST_HEADER **)v25,
          a2,
          v62,
          v35,
          (v31 != 0 ? 2 : 0) | (*((_DWORD *)v70 + 1) >> 3) & 8u,
          v34,
          (unsigned __int64 *)&v69,
          a6,
          1);
  v6 = v70;
  if ( v36 )
  {
    if ( (*((_DWORD *)v70 + 1) & 1) == 0 )
    {
      v32 = v60;
      goto LABEL_39;
    }
    v32 = 0;
    if ( a2 == 17 )
    {
      v46 = v69 == 0;
    }
    else
    {
      v46 = v69 == 1112363332;
    }
    LOBYTE(v32) = !v46;
  }
  v60 = v32;
LABEL_39:
  if ( v33 )
  {
    v39 = *(PETHREAD **)(v25 + 16);
    InputBuffer = 0LL;
    InputBuffer = PsGetThreadProcessId(*v39);
    ZwPowerInformation(TraceApplicationPowerMessageEnd, &InputBuffer, 8u, 0LL, 0);
  }
  if ( v32 )
  {
    v12 = a6;
LABEL_43:
    CurrentThreadWin32Thread = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v38, v37);
    if ( CurrentThreadWin32Thread )
    {
      v41 = *CurrentThreadWin32Thread;
    }
    else
    {
      v41 = 0LL;
    }
    v42 = *(_QWORD *)(v41 + 448);
    if ( (ULONG_PTR *)v42 != BugCheckParameter3 )
    {
      KeBugCheckEx(0x164u, 0x3BuLL, v41, (ULONG_PTR)BugCheckParameter3, 0LL);
    }
    *(_QWORD *)(v41 + 448) = *(_QWORD *)v42;
    HMUnlockObject(*(_QWORD *)(v42 + 8));
    goto LABEL_47;
  }
  v46 = (*((_DWORD *)v6 + 1) & 0x200) == 0;
  *((_QWORD *)v6 + 3) = *(_QWORD *)v25;
  if ( !v46 )
  {
    v59 = *(void **)(v25 + 24);
    Handle = 0LL;
    if ( v59 )
    {
      ObOpenObjectByPointer(v59, 0, 0LL, 0x1F0003u, 0LL, 1, &Handle);
      v7 = Handle;
    }
    *((_QWORD *)v6 + 2) = v7;
  }
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v37);
LABEL_71:
  FreeHwndList(v71, v13);
  return v32;
}
