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
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 *i; // rax
  __int64 v18; // r14
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 UserSessionState; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rbx
  __int64 *v30; // r15
  __int64 v31; // rbx
  __int64 **v32; // r14
  struct tagTHREADINFO *v33; // r15
  __int64 v34; // rcx
  __int64 v35; // rcx
  int v36; // r14d
  int v37; // r13d
  unsigned int v38; // r14d
  BOOL v39; // r12d
  unsigned int v40; // r15d
  void **v41; // r9
  unsigned __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  PETHREAD *v45; // rcx
  ULONG_PTR *CurrentThreadWin32Thread; // rax
  ULONG_PTR v47; // r8
  __int64 v48; // rcx
  unsigned __int64 v49; // r15
  int v50; // r14d
  struct tagQMSG *v51; // rax
  bool v52; // zf
  __int64 v53; // r14
  __int64 CurrentProcessWin32Process; // rax
  __int64 v55; // rcx
  __int64 *v57; // rcx
  __int64 *v58; // rcx
  __int128 v59; // xmm0
  int v60; // eax
  LastWokenThread *v61; // rcx
  const struct tagTHREADINFO *v62; // rax
  __int64 v63; // rdx
  __int64 v64; // r8
  __int64 v65; // r9
  int v66; // eax
  void *v67; // rcx
  int v68; // [rsp+50h] [rbp-89h]
  HANDLE InputBuffer; // [rsp+58h] [rbp-81h] BYREF
  unsigned __int64 v70; // [rsp+60h] [rbp-79h]
  __int64 v71; // [rsp+68h] [rbp-71h] BYREF
  BOOL v72; // [rsp+70h] [rbp-69h]
  int v73; // [rsp+74h] [rbp-65h]
  __int64 v74; // [rsp+78h] [rbp-61h]
  HANDLE Handle; // [rsp+80h] [rbp-59h] BYREF
  struct tagTHREADINFO *v76; // [rsp+88h] [rbp-51h]
  __int64 v77; // [rsp+90h] [rbp-49h] BYREF
  struct tagBROADCASTSYSTEMMSGPARAMS *v78; // [rsp+98h] [rbp-41h]
  struct tagBWL *v79; // [rsp+A0h] [rbp-39h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A8h] [rbp-31h] BYREF
  __int128 v81; // [rsp+B8h] [rbp-21h] BYREF
  int v82; // [rsp+C8h] [rbp-11h]

  v6 = a5;
  v7 = 0LL;
  v78 = a5;
  v68 = 1;
  v72 = 0;
  v74 = a4;
  v70 = a3;
  v76 = PtiCurrent();
  v81 = 0LL;
  v82 = 0;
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
  v79 = BuildHwndList(a1[14], 2LL, 0LL, 1LL);
  if ( !v79 )
  {
    return 0LL;
  }
  v16 = *((unsigned int *)a5 + 1);
  LOBYTE(v16) = v16 & 0x90;
  if ( (_BYTE)v16 == 0x80 && a1[3] == *(struct tagWND **)(W32GetUserSessionState(v16, v13, v14, v15) + 20312) )
  {
    v61 = v76;
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)v76 + 130, 0, 0) & 8) != 0
      || CanForceForeground(*((const struct tagPROCESSINFO **)v76 + 57), v13, v14, v15) )
    {
      LastWokenThread::Clear(v61);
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
  v59 = *(_OWORD *)a4;
  v82 = *(_DWORD *)(a4 + 16);
  v60 = HIDWORD(*(_QWORD *)(a4 + 8)) | 0x40000000;
  v52 = (*((_DWORD *)a5 + 1) & 0x400) == 0;
  v81 = v59;
  HIDWORD(v81) = v60;
  if ( v52 )
  {
    v71 = 0LL;
    GetProcessLuid(0LL, (__int64)&v71);
    if ( (_DWORD)v71 == luidSystem[0] )
    {
      v13 = HIDWORD(v71) == luidSystem[1];
      v72 = HIDWORD(v71) == luidSystem[1];
    }
  }
LABEL_13:
  for ( i = (__int64 *)((char *)v79 + 32); ; i = (__int64 *)((char *)Handle + 8) )
  {
    v18 = *i;
    Handle = i;
    if ( v18 == 1 )
    {
      v38 = v68;
      goto LABEL_71;
    }
    v73 = 0;
    PsGetCurrentThreadWin32Thread(1LL, v13);
    v23 = *(_QWORD *)(W32GetUserSessionState(v20, v19, v21, v22) + 21040);
    if ( (unsigned __int64)(unsigned __int16)v18 < *(_QWORD *)(v23 + 8) )
    {
      UserSessionState = W32GetUserSessionState(v23, v13, v14, v15);
      v29 = *(_DWORD *)(W32GetUserSessionState(v26, v25, v27, v28) + 21064) * (unsigned int)(unsigned __int16)v18
          + *(_QWORD *)(UserSessionState + 21056);
      v30 = (__int64 *)HMPkheFromPhe(v29);
      LOWORD(v18) = WORD1(v18) & 0x7FFF;
      if ( ((WORD1(v18) & 0x7FFF) == *(_WORD *)(v29 + 26)
         || (_WORD)v18 == 0x7FFF
         || !(_WORD)v18 && PsGetCurrentProcessWow64Process())
        && (*(_BYTE *)(v29 + 25) & 1) == 0
        && *(_BYTE *)(v29 + 24) == 1 )
      {
        v31 = *v30;
        if ( *v30 )
        {
          v13 = *((unsigned int *)v6 + 1);
          v32 = (__int64 **)(v31 + 16);
          v33 = v76;
          if ( (v13 & 2) == 0 || (*v32)[58] != *((_QWORD *)v76 + 58) )
          {
            if ( (v13 & 0x400) == 0
              || (v58 = *v32, v71 = 0LL, (int)GetProcessLuid(*v58, (__int64)&v71) >= 0) && *((_QWORD *)v6 + 4) == v71 )
            {
              if ( v72 )
              {
                v57 = *v32;
                InputBuffer = 0LL;
                if ( (int)GetProcessLuid(*v57, (__int64)&InputBuffer) < 0 )
                {
                  continue;
                }
                if ( (HANDLE)__PAIR64__(luidSystem[1], luidSystem[0]) != InputBuffer )
                {
                  v73 = 1;
                }
              }
              v34 = *(_WORD *)(*(_QWORD *)(v31 + 40) + 42LL) & 0x2FFF;
              if ( (_DWORD)v34 != 668 )
              {
                v13 = *(unsigned __int16 *)(W32GetUserSessionState(v34, v13, v14, v15) + 42514);
                if ( (_WORD)v13 != **(_WORD **)(*(_QWORD *)(v31 + 136) + 8LL) )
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
  BugCheckParameter3[0] = *((_QWORD *)v33 + 56);
  *((_QWORD *)v33 + 56) = BugCheckParameter3;
  BugCheckParameter3[1] = v31;
  HMLockObject(v31);
  v36 = *((_DWORD *)v6 + 1);
  if ( (v36 & 0x10) != 0 )
  {
    v49 = v70;
    v50 = v12;
    if ( a2 >= 0x3E0 )
    {
      if ( a2 <= 0x3E8 && (unsigned int)ValidateDDEConvPair(v70, (struct tagWND *)v31) )
      {
        v50 = 1;
      }
    }
    else if ( a2 == 274 && v70 == 61488 )
    {
      v62 = PtiCurrent();
      LOBYTE(v66) = IAMThreadAccessGranted(v62, v63, v64, v65);
      if ( v66 )
      {
        v50 = 1;
      }
    }
    if ( v31 == -1 || v50 )
    {
      goto LABEL_52;
    }
    v53 = *(_QWORD *)(*(_QWORD *)(v31 + 16) + 456LL);
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v35);
    v55 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v55 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    if ( (unsigned int)CheckForMessageAccessCrossIL(v55, v53, (struct tagWND *)v31, a2, v49, v74) )
    {
LABEL_52:
      v51 = _PostTransformableMessageExtended((struct tagWND *)v31, a2, v49, v74, 0LL, 1);
      MmIsKernelAddress(v51);
    }
    goto LABEL_43;
  }
  if ( (v36 & 0x100) != 0 )
  {
    xxxSendNotifyMessage((struct tagWND *)v31, a2, v70, (struct _LARGE_STRING *)v74, v12);
    goto LABEL_43;
  }
  if ( (v36 & 0x20000000) != 0 )
  {
    SendNotifyMessageAlways((struct tagWND *)v31, a2, v70, v74, (v12 != 0) + 2);
    goto LABEL_43;
  }
  v77 = 0LL;
  v37 = v36 & 8;
  InputBuffer = 0LL;
  v38 = v36 & 0x20;
  v39 = a2 == 536 && v70 == 4;
  if ( v37 )
  {
    v40 = v39 ? 2000 : 5000;
  }
  else
  {
    v40 = 0;
  }
  if ( v39 )
  {
    InputBuffer = PsGetThreadProcessId(**(PETHREAD **)(v31 + 16));
    ZwPowerInformation(TraceApplicationPowerMessage, &InputBuffer, 8u, 0LL, 0);
  }
  v41 = (void **)&v81;
  if ( !v73 )
  {
    v41 = (void **)v74;
  }
  v42 = xxxSendTransformableMessageTimeout(
          (_SLIST_HEADER **)v31,
          a2,
          v70,
          v41,
          (v37 != 0 ? 2 : 0) | (*((_DWORD *)v78 + 1) >> 3) & 8u,
          v40,
          (unsigned __int64 *)&v77,
          a6,
          1);
  v6 = v78;
  if ( v42 )
  {
    if ( (*((_DWORD *)v78 + 1) & 1) == 0 )
    {
      v38 = v68;
      goto LABEL_39;
    }
    v38 = 0;
    if ( a2 == 17 )
    {
      v52 = v77 == 0;
    }
    else
    {
      v52 = v77 == 1112363332;
    }
    LOBYTE(v38) = !v52;
  }
  v68 = v38;
LABEL_39:
  if ( v39 )
  {
    v45 = *(PETHREAD **)(v31 + 16);
    InputBuffer = 0LL;
    InputBuffer = PsGetThreadProcessId(*v45);
    ZwPowerInformation(TraceApplicationPowerMessageEnd, &InputBuffer, 8u, 0LL, 0);
  }
  if ( v38 )
  {
    v12 = a6;
LABEL_43:
    CurrentThreadWin32Thread = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v44, v43);
    if ( CurrentThreadWin32Thread )
    {
      v47 = *CurrentThreadWin32Thread;
    }
    else
    {
      v47 = 0LL;
    }
    v48 = *(_QWORD *)(v47 + 448);
    if ( (ULONG_PTR *)v48 != BugCheckParameter3 )
    {
      KeBugCheckEx(0x164u, 0x3BuLL, v47, (ULONG_PTR)BugCheckParameter3, 0LL);
    }
    *(_QWORD *)(v47 + 448) = *(_QWORD *)v48;
    HMUnlockObject(*(_QWORD *)(v48 + 8));
    goto LABEL_47;
  }
  v52 = (*((_DWORD *)v6 + 1) & 0x200) == 0;
  *((_QWORD *)v6 + 3) = *(_QWORD *)v31;
  if ( !v52 )
  {
    v67 = *(void **)(v31 + 24);
    Handle = 0LL;
    if ( v67 )
    {
      ObOpenObjectByPointer(v67, 0, 0LL, 0x1F0003u, 0LL, 1, &Handle);
      v7 = Handle;
    }
    *((_QWORD *)v6 + 2) = v7;
  }
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v43);
LABEL_71:
  FreeHwndList(v79, v13, v14, v15);
  return v38;
}
