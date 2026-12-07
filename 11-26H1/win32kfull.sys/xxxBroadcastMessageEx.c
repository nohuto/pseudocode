/*
 * XREFs of xxxBroadcastMessageEx
 * Callers:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?xxxSystemBroadcastMessage@@YAXI_K_JIPEATtagBROADCASTMSG@@HI@Z
 *     EditionxxxBroadcastSPIChange
 *     xxxBroadcastDisplaySettingsChange
 *     xxxSendMessageCallback
 *     xxxSendTransformableMessageTimeout
 *     xxxSetInformationThread
 * Callees:
 *     ??$ManualLock@X@?$Win32RawLockedItemBase@G$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@QEAAXPEAGP6AXPEAX@Z@Z
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?CaptureBroadcastString@@YAHPEAU_LARGE_UNICODE_STRING@@REAU_LARGE_STRING@@@Z
 *     ?GetWindowCompositedDpiContext@@YAKPEBUtagWND@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?TraceLoggingBroadcastMessage@@YAXPEBUtagWND@@I_KI@Z
 *     ?xxxSystemBroadcastMessage@@YAXI_K_JIPEATtagBROADCASTMSG@@HI@Z
 *     BuildHwndList
 *     CheckForMessageAccessCrossIL
 *     FreeHwndList
 *     GetMonitorRectForDpi
 *     IAMThreadAccessGranted
 *     PopAndFreeW32ThreadLock
 *     UserSetLastError
 *     ValidateDDEConvPair
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_sqd
 *     xxxSendMessageCallback
 *     xxxSendNotifyMessage
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxBroadcastMessageEx(
        struct tagWND **a1,
        unsigned int a2,
        unsigned __int64 a3,
        ULONG_PTR *a4,
        unsigned int a5,
        union tagBROADCASTMSG *a6,
        int a7,
        unsigned int a8)
{
  unsigned __int64 v9; // r12
  int v12; // edi
  __int64 v13; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // rdx
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 UserSessionState; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rbx
  __int64 *v30; // r14
  __int64 v31; // r14
  __int64 v32; // rdx
  __int64 v33; // rcx
  int v34; // edi
  __int64 v35; // rax
  int v36; // ebx
  struct tagQMSG *v37; // rax
  ULONG_PTR *CurrentThreadWin32Thread; // rax
  ULONG_PTR v39; // r8
  __int64 v40; // rcx
  __int64 v41; // rbx
  _WORD *v42; // rcx
  unsigned __int16 v43; // ax
  unsigned int WindowCompositedDpiContext; // eax
  __int64 v45; // r9
  bool v46; // al
  char v47; // r12
  __int64 v48; // rbx
  __int64 v49; // rax
  __int64 v50; // rcx
  char v51; // al
  char v52; // r12
  struct _LARGE_STRING *v53; // r9
  unsigned int v54; // edx
  unsigned __int64 v55; // r8
  __int64 v57; // rdx
  __int64 v58; // rax
  char v59; // al
  char v60; // r12
  __int64 v61; // rdi
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // r9
  __int64 v66; // rax
  const char *v67; // rcx
  __int64 v68; // rcx
  unsigned int v69; // ecx
  unsigned int v70; // eax
  __int64 v71; // rdi
  unsigned int v72; // ebx
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // r9
  __int64 v77; // rax
  unsigned int ThreadId; // eax
  __int64 v79; // rdi
  unsigned int v80; // ebx
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // r8
  __int64 v84; // r9
  __int64 v85; // rax
  const struct tagTHREADINFO *v86; // rax
  __int64 v87; // rdx
  __int64 v88; // r8
  __int64 v89; // r9
  int v90; // eax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-A9h]
  unsigned __int64 v92; // [rsp+28h] [rbp-A1h]
  __int64 v93; // [rsp+30h] [rbp-99h]
  struct tagINPUT_MESSAGE_SOURCE *v94; // [rsp+38h] [rbp-91h]
  __int64 v95; // [rsp+48h] [rbp-81h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+60h] [rbp-69h] BYREF
  __int64 v97; // [rsp+70h] [rbp-59h]
  ULONG_PTR v98[2]; // [rsp+78h] [rbp-51h] BYREF
  __int64 v99; // [rsp+88h] [rbp-41h]
  __int64 v100; // [rsp+90h] [rbp-39h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+98h] [rbp-31h] BYREF
  struct tagTHREADINFO *v102; // [rsp+A8h] [rbp-21h]
  struct tagBWL *v103; // [rsp+B0h] [rbp-19h]
  char v104; // [rsp+118h] [rbp+4Fh]
  char v105; // [rsp+118h] [rbp+4Fh]
  char v106; // [rsp+118h] [rbp+4Fh]

  v9 = a3;
  v102 = PtiCurrent();
  if ( a2 - 1024 > 0xBBFF )
  {
    v12 = a7;
    if ( !a7 && (a2 == 21 || a2 == 26 || a2 == 29 || a2 == 295 || a2 == 794 || a2 - 804 <= 1) )
    {
      v12 = 1;
      a7 = 1;
    }
    if ( a1 )
    {
LABEL_4:
      v103 = BuildHwndList(a1[14], 2LL, 0LL, 1LL);
      if ( v103 )
      {
        TraceLoggingBroadcastMessage((const struct tagWND *)a1, a2, v9, a5);
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v13);
        v99 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v16 = (WPP_TRACE_CONTROL_BLOCK *)-*(_QWORD *)CurrentProcessWin32Process;
          v15 = CurrentProcessWin32Process & -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          v99 = v15;
        }
        v98[0] = (ULONG_PTR)v103 + 32;
        v19 = *((_QWORD *)v103 + 4);
        if ( v19 != 1 )
        {
          while ( 1 )
          {
            PsGetCurrentThreadWin32Thread(v16, v15);
            v16 = *(WPP_TRACE_CONTROL_BLOCK **)(W32GetUserSessionState(v21, v20, v22, v23) + 21040);
            if ( (LPCGUID)(unsigned __int16)v19 < v16->ControlGuid )
            {
              UserSessionState = W32GetUserSessionState(v16, v15, v17, v18);
              v29 = *(_DWORD *)(W32GetUserSessionState(v26, v25, v27, v28) + 21064)
                  * (unsigned int)(unsigned __int16)v19
                  + *(_QWORD *)(UserSessionState + 21056);
              v30 = (__int64 *)HMPkheFromPhe(v29);
              LOWORD(v19) = WORD1(v19) & 0x7FFF;
              if ( ((WORD1(v19) & 0x7FFF) == *(_WORD *)(v29 + 26)
                 || (_WORD)v19 == 0x7FFF
                 || !(_WORD)v19 && PsGetCurrentProcessWow64Process())
                && (*(_BYTE *)(v29 + 25) & 1) == 0
                && *(_BYTE *)(v29 + 24) == 1 )
              {
                v31 = *v30;
                if ( v31 )
                {
                  v16 = (WPP_TRACE_CONTROL_BLOCK *)(*(_WORD *)(*(_QWORD *)(v31 + 40) + 42LL) & 0x2FFF);
                  if ( (_DWORD)v16 != 668 )
                  {
                    v15 = *(unsigned __int16 *)(W32GetUserSessionState(v16, v15, v17, v18) + 42514);
                    v16 = *(WPP_TRACE_CONTROL_BLOCK **)(*(_QWORD *)(v31 + 136) + 8LL);
                    if ( (_WORD)v15 != LOWORD(v16->Callback) )
                    {
                      if ( a2 - 784 > 1
                        || (*(_BYTE *)(*(_QWORD *)(v31 + 40) + 31LL) & 0x10) != 0
                        || (v16 = *(WPP_TRACE_CONTROL_BLOCK **)(v31 + 16),
                            (_InterlockedCompareExchange((volatile signed __int32 *)&v16[6].FlagsLen, 0, 0) & 0x800) != 0) )
                      {
                        if ( a8 == 1 )
                        {
                          if ( *(_DWORD *)(*(_QWORD *)(v31 + 40) + 236LL) != 1 )
                          {
                            goto LABEL_37;
                          }
                        }
                        else if ( a8 == 2 )
                        {
                          v58 = *(_QWORD *)(v31 + 40);
                          if ( *(_DWORD *)(v58 + 236) == 1 && (*(_BYTE *)(v58 + 232) & 0x40) == 0 )
                          {
                            goto LABEL_37;
                          }
                        }
                        if ( (*(_DWORD *)(v31 + 380) & 0x10) == 0
                          || (a2 != 126 || a4 != (ULONG_PTR *)1) && (a2 != 26 || v9 != 47) )
                        {
                          BugCheckParameter3[1] = v31;
                          BugCheckParameter3[0] = *((_QWORD *)v102 + 56);
                          *((_QWORD *)v102 + 56) = BugCheckParameter3;
                          HMLockObject(v31);
                          switch ( a5 )
                          {
                            case 0u:
                              xxxSendTransformableMessageTimeout((struct tagWND *)v31, a2, 0, 0, 0LL, a7, 1);
                              goto LABEL_33;
                            case 1u:
                              v34 = a7;
                              break;
                            case 2u:
                              if ( !*(_QWORD *)(v31 + 120) )
                              {
                                v36 = a7;
                                if ( a2 >= 0x3E0 )
                                {
                                  if ( a2 <= 0x3E8 && (unsigned int)ValidateDDEConvPair(v9, (struct tagWND *)v31) )
                                  {
                                    v36 = 1;
                                  }
                                }
                                else if ( a2 == 274 && v9 == 61488 )
                                {
                                  v86 = PtiCurrent();
                                  LOBYTE(v90) = IAMThreadAccessGranted(v86, v87, v88, v89);
                                  if ( v90 )
                                  {
                                    v36 = 1;
                                  }
                                }
                                if ( v31 == -1 || v36 )
                                {
                                  goto LABEL_32;
                                }
                                v48 = *(_QWORD *)(*(_QWORD *)(v31 + 16) + 456LL);
                                v49 = PsGetCurrentProcessWin32Process(v33);
                                v50 = v49;
                                if ( v49 )
                                {
                                  v50 = -(__int64)(*(_QWORD *)v49 != 0LL) & v49;
                                }
                                if ( (unsigned int)CheckForMessageAccessCrossIL(
                                                     v50,
                                                     v48,
                                                     (struct tagWND *)v31,
                                                     a2,
                                                     v9,
                                                     (__int64)a4) )
                                {
LABEL_32:
                                  v37 = _PostTransformableMessageExtended(
                                          (struct tagWND *)v31,
                                          a2,
                                          v9,
                                          (__int64)a4,
                                          0LL,
                                          1);
                                  MmIsKernelAddress(v37);
                                }
                              }
                              goto LABEL_33;
                            case 3u:
                              xxxSendMessageCallback(
                                (struct tagTHREADINFO **)v31,
                                a2,
                                v9,
                                (__int64)a4,
                                *(void (__fastcall **)(struct tagTHREADINFO **, _QWORD, __int64, __int64))a6,
                                *((_QWORD *)a6 + 1),
                                *((_DWORD *)a6 + 4),
                                a7,
                                1);
                              goto LABEL_33;
                            case 4u:
LABEL_26:
                              v34 = a7;
                              v35 = xxxSendTransformableMessageTimeout(
                                      (struct tagWND *)v31,
                                      a2,
                                      *(_DWORD *)a6,
                                      *((_DWORD *)a6 + 1),
                                      *((_QWORD *)a6 + 1),
                                      a7,
                                      1);
                              v33 = 0LL;
                              if ( v35 || a5 != 6 )
                              {
                                goto LABEL_33;
                              }
                              break;
                            case 5u:
                              v68 = *(_QWORD *)(v31 + 16);
                              if ( *(_QWORD *)(v68 + 456) == v99
                                && (_InterlockedCompareExchange((volatile signed __int32 *)(v68 + 520), 0, 0) & 8) == 0 )
                              {
                                xxxSendTransformableMessageTimeout((struct tagWND *)v31, a2, 0, 0, 0LL, 1, 1);
                                goto LABEL_33;
                              }
                              v34 = a7;
LABEL_136:
                              v53 = (struct _LARGE_STRING *)a4;
                              v55 = v9;
                              v54 = a2;
                              goto LABEL_84;
                            case 6u:
                              goto LABEL_26;
                            default:
LABEL_33:
                              CurrentThreadWin32Thread = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v33, v32);
                              if ( CurrentThreadWin32Thread )
                              {
                                v39 = *CurrentThreadWin32Thread;
                              }
                              else
                              {
                                v39 = 0LL;
                              }
                              v40 = *(_QWORD *)(v39 + 448);
                              if ( (ULONG_PTR *)v40 != BugCheckParameter3 )
                              {
                                KeBugCheckEx(0x164u, 0x3BuLL, v39, (ULONG_PTR)BugCheckParameter3, 0LL);
                              }
                              *(_QWORD *)(v39 + 448) = *(_QWORD *)v40;
                              HMUnlockObject(*(_QWORD *)(v40 + 8));
                              goto LABEL_37;
                          }
                          v41 = 0LL;
                          if ( a2 == 26 || a2 == 27 )
                          {
                            if ( a4 )
                            {
                              v42 = (_WORD *)a4[1];
                              if ( *v42 )
                              {
                                v43 = UserAddAtomEx((__int64)v42, 0LL, 2LL);
                                v41 = v43;
                                if ( !v43 )
                                {
                                  goto LABEL_33;
                                }
                              }
                              else
                              {
                                v41 = -1LL;
                              }
                            }
                            if ( !(unsigned int)PostEventMessageEx(
                                                  *(struct tagTHREADINFO **)(v31 + 16),
                                                  *(struct tagQ **)(*(_QWORD *)(v31 + 16) + 464LL),
                                                  9LL,
                                                  (struct tagWND *)v31,
                                                  a2,
                                                  v9,
                                                  v41,
                                                  0LL)
                              && (unsigned __int64)(v41 + 1) > 1 )
                            {
                              UserDeleteAtom((unsigned __int16)v41);
                            }
                            goto LABEL_33;
                          }
                          if ( a2 != 126 )
                          {
                            goto LABEL_136;
                          }
                          GetDispInfo(0LL, v32);
                          WindowCompositedDpiContext = GetWindowCompositedDpiContext((const struct tagWND *)v31);
                          GetMonitorRectForDpi(
                            (__m128i *)BugCheckParameter2,
                            *(_QWORD *)(v45 + 96),
                            (WindowCompositedDpiContext >> 8) & 0x1FF);
                          v100 = (unsigned __int16)(LOWORD(BugCheckParameter2[1]) - LOWORD(BugCheckParameter2[0])) | (unsigned __int64)((HIDWORD(BugCheckParameter2[1]) << 16) - (HIDWORD(BugCheckParameter2[0]) << 16));
                          if ( a4 )
                          {
                            v46 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                               && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
                               && WPP_GLOBAL_Control->Level >= 5u;
                            v104 = v46;
                            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                              || (v47 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                            {
                              v47 = 0;
                            }
                            if ( v46 || v47 )
                            {
                              ThreadId = (unsigned int)PsGetThreadId(**(PETHREAD **)(v31 + 16));
                              v79 = *(_QWORD *)v31;
                              v80 = ThreadId;
                              v85 = W32GetUserSessionState(v82, v81, v83, v84);
                              LODWORD(v95) = v80;
                              WPP_RECORDER_AND_TRACE_SF_qD(
                                WPP_GLOBAL_Control->Logger,
                                v104,
                                v47,
                                *(void **)(v85 + 70528),
                                5u,
                                7u,
                                0x11u,
                                (GUID *)&WPP_0f55b31783d038d6337d5d2b65c1dbb2_Traceguids,
                                v79,
                                v95);
                            }
                            PostEventMessageEx(
                              *(struct tagTHREADINFO **)(v31 + 16),
                              *(struct tagQ **)(*(_QWORD *)(v31 + 16) + 464LL),
                              9LL,
                              (struct tagWND *)v31,
                              0x7Eu,
                              a3,
                              v100,
                              0LL);
                            goto LABEL_33;
                          }
                          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                            || (v51 = 1, WPP_GLOBAL_Control->Level < 5u) )
                          {
                            v51 = 0;
                          }
                          v105 = v51;
                          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                            || (v52 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                          {
                            v52 = 0;
                          }
                          if ( v51 || v52 )
                          {
                            v70 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v31 + 16));
                            v71 = *(_QWORD *)v31;
                            v72 = v70;
                            v77 = W32GetUserSessionState(v74, v73, v75, v76);
                            LODWORD(v95) = v72;
                            WPP_RECORDER_AND_TRACE_SF_qD(
                              WPP_GLOBAL_Control->Logger,
                              v105,
                              v52,
                              *(void **)(v77 + 70528),
                              5u,
                              7u,
                              0x10u,
                              (GUID *)&WPP_0f55b31783d038d6337d5d2b65c1dbb2_Traceguids,
                              v71,
                              v95);
                            v34 = a7;
                          }
                          v53 = (struct _LARGE_STRING *)v100;
                          v54 = 126;
                          v55 = a3;
LABEL_84:
                          xxxSendNotifyMessage((struct tagWND *)v31, v54, v55, v53, v34);
                          goto LABEL_33;
                        }
                        v16 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                          || (v59 = 1, WPP_GLOBAL_Control->Level < 5u) )
                        {
                          v59 = 0;
                        }
                        v15 = (__int64)&WPP_RECORDER_INITIALIZED;
                        v106 = v59;
                        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                          || (v60 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                        {
                          v60 = 0;
                        }
                        if ( v59 || v60 )
                        {
                          PsGetThreadId(**(PETHREAD **)(v31 + 16));
                          v61 = *(_QWORD *)v31;
                          v66 = W32GetUserSessionState(v63, v62, v64, v65);
                          v67 = "WM_DISPLAYCHANGE";
                          HIDWORD(v95) = HIDWORD(v61);
                          if ( a2 != 126 )
                          {
                            v67 = "WM_SETTINGCHANGE (for SPI_SETWORKAREA)";
                          }
                          WPP_RECORDER_AND_TRACE_SF_sqd(
                            WPP_GLOBAL_Control->Logger,
                            v106,
                            v60,
                            *(void **)(v66 + 70528),
                            BugCheckParameter4,
                            v92,
                            v93,
                            (__int64)v94,
                            v67);
                        }
                      }
                    }
                  }
                }
              }
            }
LABEL_37:
            v98[0] += 8LL;
            v19 = *(_QWORD *)v98[0];
            if ( *(_QWORD *)v98[0] == 1LL )
            {
              break;
            }
            v9 = a3;
          }
        }
        FreeHwndList(v103, v15, v17, v18);
        return 1LL;
      }
      return 0LL;
    }
    *(_OWORD *)v98 = 0LL;
    if ( a2 == 26 || a2 == 27 )
    {
      v97 = -1LL;
      *(_OWORD *)BugCheckParameter2 = 0LL;
      if ( a4 )
      {
        if ( !(unsigned int)CaptureBroadcastString(
                              (struct _LARGE_UNICODE_STRING *)v98,
                              (struct _LARGE_STRING *volatile)a4) )
        {
          return 0LL;
        }
        Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
          BugCheckParameter2,
          v98[1],
          (__int64)Win32FreePool);
        a4 = v98;
      }
      xxxSystemBroadcastMessage(a2, v9, (__int64)a4, a5, a6, v12, a8);
      if ( v97 != -1 )
      {
        PopAndFreeW32ThreadLock((__int64)BugCheckParameter2, v57);
      }
    }
    else
    {
      if ( a2 == 30 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)v102 + 130, 0, 0) & 4) == 0 )
        {
          return 0LL;
        }
        goto LABEL_95;
      }
      if ( a2 == 42 )
      {
        v69 = 42;
      }
      else
      {
        if ( a2 - 712 >= 2 )
        {
LABEL_95:
          a1 = *(struct tagWND ***)(*(_QWORD *)(*((_QWORD *)v102 + 61) + 8LL) + 24LL);
          if ( a1 )
          {
            goto LABEL_4;
          }
          UserSetLastError(5);
          return 0LL;
        }
        v69 = a2;
      }
      xxxSystemBroadcastMessage(v69, v9, (__int64)a4, a5, a6, v12, a8);
    }
    return 1LL;
  }
  UserSetLastError(87);
  return 1LL;
}
