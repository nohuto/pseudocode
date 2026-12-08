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
  __int64 v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 UserSessionState; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 *v24; // r14
  __int64 v25; // r14
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // edi
  unsigned __int64 v29; // rax
  int v30; // ebx
  struct tagQMSG *v31; // rax
  ULONG_PTR *CurrentThreadWin32Thread; // rax
  ULONG_PTR v33; // r8
  __int64 v34; // rcx
  __int64 v35; // rbx
  _WORD *v36; // rcx
  unsigned __int16 v37; // ax
  unsigned int WindowCompositedDpiContext; // eax
  __int64 v39; // r9
  bool v40; // al
  char v41; // r12
  __int64 v42; // rbx
  __int64 v43; // rax
  __int64 v44; // rcx
  char v45; // al
  char v46; // r12
  struct _LARGE_STRING *v47; // r9
  unsigned int v48; // edx
  unsigned __int64 v49; // r8
  __int64 v51; // rdx
  __int64 v52; // rax
  char v53; // al
  char v54; // r12
  _SLIST_HEADER *v55; // rdi
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rax
  const char *v59; // rcx
  __int64 v60; // rcx
  unsigned int v61; // ecx
  unsigned int v62; // eax
  _SLIST_HEADER *v63; // rdi
  unsigned int v64; // ebx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rax
  unsigned int ThreadId; // eax
  _SLIST_HEADER *v69; // rdi
  unsigned int v70; // ebx
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rax
  const struct tagTHREADINFO *v74; // rax
  __int64 v75; // rdx
  int v76; // eax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-A9h]
  unsigned __int64 v78; // [rsp+28h] [rbp-A1h]
  __int64 v79; // [rsp+30h] [rbp-99h]
  struct tagINPUT_MESSAGE_SOURCE *v80; // [rsp+38h] [rbp-91h]
  __int64 v81; // [rsp+48h] [rbp-81h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+60h] [rbp-69h] BYREF
  __int64 v83; // [rsp+70h] [rbp-59h]
  ULONG_PTR v84[2]; // [rsp+78h] [rbp-51h] BYREF
  __int64 v85; // [rsp+88h] [rbp-41h]
  __int64 v86; // [rsp+90h] [rbp-39h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+98h] [rbp-31h] BYREF
  struct tagTHREADINFO *v88; // [rsp+A8h] [rbp-21h]
  struct tagBWL *v89; // [rsp+B0h] [rbp-19h]
  char v90; // [rsp+118h] [rbp+4Fh]
  char v91; // [rsp+118h] [rbp+4Fh]
  char v92; // [rsp+118h] [rbp+4Fh]

  v9 = a3;
  v88 = PtiCurrent();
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
      v89 = BuildHwndList(a1[14], 2LL, 0LL, 1);
      if ( v89 )
      {
        TraceLoggingBroadcastMessage((const struct tagWND *)a1, a2, v9, a5);
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v13);
        v85 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v16 = (WPP_TRACE_CONTROL_BLOCK *)-*(_QWORD *)CurrentProcessWin32Process;
          v15 = CurrentProcessWin32Process & -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          v85 = v15;
        }
        v84[0] = (ULONG_PTR)v89 + 32;
        v17 = *((_QWORD *)v89 + 4);
        if ( v17 != 1 )
        {
          while ( 1 )
          {
            PsGetCurrentThreadWin32Thread(v16, v15);
            v16 = *(WPP_TRACE_CONTROL_BLOCK **)(W32GetUserSessionState(v19, v18) + 21040);
            if ( (LPCGUID)(unsigned __int16)v17 < v16->ControlGuid )
            {
              UserSessionState = W32GetUserSessionState(v16, v15);
              v23 = *(_DWORD *)(W32GetUserSessionState(v22, v21) + 21064) * (unsigned int)(unsigned __int16)v17
                  + *(_QWORD *)(UserSessionState + 21056);
              v24 = (__int64 *)HMPkheFromPhe(v23);
              LOWORD(v17) = WORD1(v17) & 0x7FFF;
              if ( ((WORD1(v17) & 0x7FFF) == *(_WORD *)(v23 + 26)
                 || (_WORD)v17 == 0x7FFF
                 || !(_WORD)v17 && PsGetCurrentProcessWow64Process())
                && (*(_BYTE *)(v23 + 25) & 1) == 0
                && *(_BYTE *)(v23 + 24) == 1 )
              {
                v25 = *v24;
                if ( v25 )
                {
                  v16 = (WPP_TRACE_CONTROL_BLOCK *)(*(_WORD *)(*(_QWORD *)(v25 + 40) + 42LL) & 0x2FFF);
                  if ( (_DWORD)v16 != 668 )
                  {
                    v15 = *(unsigned __int16 *)(W32GetUserSessionState(v16, v15) + 42514);
                    v16 = *(WPP_TRACE_CONTROL_BLOCK **)(*(_QWORD *)(v25 + 136) + 8LL);
                    if ( (_WORD)v15 != LOWORD(v16->Callback) )
                    {
                      if ( a2 - 784 > 1
                        || (*(_BYTE *)(*(_QWORD *)(v25 + 40) + 31LL) & 0x10) != 0
                        || (v16 = *(WPP_TRACE_CONTROL_BLOCK **)(v25 + 16),
                            (_InterlockedCompareExchange((volatile signed __int32 *)&v16[6].FlagsLen, 0, 0) & 0x800) != 0) )
                      {
                        if ( a8 == 1 )
                        {
                          if ( *(_DWORD *)(*(_QWORD *)(v25 + 40) + 236LL) != 1 )
                          {
                            goto LABEL_37;
                          }
                        }
                        else if ( a8 == 2 )
                        {
                          v52 = *(_QWORD *)(v25 + 40);
                          if ( *(_DWORD *)(v52 + 236) == 1 && (*(_BYTE *)(v52 + 232) & 0x40) == 0 )
                          {
                            goto LABEL_37;
                          }
                        }
                        if ( (*(_DWORD *)(v25 + 380) & 0x10) == 0
                          || (a2 != 126 || a4 != (ULONG_PTR *)1) && (a2 != 26 || v9 != 47) )
                        {
                          BugCheckParameter3[1] = v25;
                          BugCheckParameter3[0] = *((_QWORD *)v88 + 56);
                          *((_QWORD *)v88 + 56) = BugCheckParameter3;
                          HMLockObject(v25);
                          switch ( a5 )
                          {
                            case 0u:
                              xxxSendTransformableMessageTimeout(
                                (_SLIST_HEADER **)v25,
                                a2,
                                v9,
                                (void **)a4,
                                0,
                                0,
                                0LL,
                                a7,
                                1);
                              goto LABEL_33;
                            case 1u:
                              v28 = a7;
                              break;
                            case 2u:
                              if ( !*(_QWORD *)(v25 + 120) )
                              {
                                v30 = a7;
                                if ( a2 >= 0x3E0 )
                                {
                                  if ( a2 <= 0x3E8 && (unsigned int)ValidateDDEConvPair(v9, (struct tagWND *)v25) )
                                  {
                                    v30 = 1;
                                  }
                                }
                                else if ( a2 == 274 && v9 == 61488 )
                                {
                                  v74 = PtiCurrent();
                                  LOBYTE(v76) = IAMThreadAccessGranted(v74, v75);
                                  if ( v76 )
                                  {
                                    v30 = 1;
                                  }
                                }
                                if ( v25 == -1 || v30 )
                                {
                                  goto LABEL_32;
                                }
                                v42 = *(_QWORD *)(*(_QWORD *)(v25 + 16) + 456LL);
                                v43 = PsGetCurrentProcessWin32Process(v27);
                                v44 = v43;
                                if ( v43 )
                                {
                                  v44 = -(__int64)(*(_QWORD *)v43 != 0LL) & v43;
                                }
                                if ( (unsigned int)CheckForMessageAccessCrossIL(
                                                     v44,
                                                     v42,
                                                     (struct tagWND *)v25,
                                                     a2,
                                                     v9,
                                                     (__int64)a4) )
                                {
LABEL_32:
                                  v31 = _PostTransformableMessageExtended(
                                          (struct tagWND *)v25,
                                          a2,
                                          v9,
                                          (__int64)a4,
                                          0LL,
                                          1);
                                  MmIsKernelAddress(v31);
                                }
                              }
                              goto LABEL_33;
                            case 3u:
                              xxxSendMessageCallback(
                                (struct tagTHREADINFO **)v25,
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
                              v28 = a7;
                              v29 = xxxSendTransformableMessageTimeout(
                                      (_SLIST_HEADER **)v25,
                                      a2,
                                      v9,
                                      (void **)a4,
                                      *(_DWORD *)a6,
                                      *((_DWORD *)a6 + 1),
                                      *((unsigned __int64 **)a6 + 1),
                                      a7,
                                      1);
                              v27 = 0LL;
                              if ( v29 || a5 != 6 )
                              {
                                goto LABEL_33;
                              }
                              break;
                            case 5u:
                              v60 = *(_QWORD *)(v25 + 16);
                              if ( *(_QWORD *)(v60 + 456) == v85
                                && (_InterlockedCompareExchange((volatile signed __int32 *)(v60 + 520), 0, 0) & 8) == 0 )
                              {
                                xxxSendTransformableMessageTimeout(
                                  (_SLIST_HEADER **)v25,
                                  a2,
                                  v9,
                                  (void **)a4,
                                  0,
                                  0,
                                  0LL,
                                  1,
                                  1);
                                goto LABEL_33;
                              }
                              v28 = a7;
LABEL_136:
                              v47 = (struct _LARGE_STRING *)a4;
                              v49 = v9;
                              v48 = a2;
                              goto LABEL_84;
                            case 6u:
                              goto LABEL_26;
                            default:
LABEL_33:
                              CurrentThreadWin32Thread = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v27, v26);
                              if ( CurrentThreadWin32Thread )
                              {
                                v33 = *CurrentThreadWin32Thread;
                              }
                              else
                              {
                                v33 = 0LL;
                              }
                              v34 = *(_QWORD *)(v33 + 448);
                              if ( (ULONG_PTR *)v34 != BugCheckParameter3 )
                              {
                                KeBugCheckEx(0x164u, 0x3BuLL, v33, (ULONG_PTR)BugCheckParameter3, 0LL);
                              }
                              *(_QWORD *)(v33 + 448) = *(_QWORD *)v34;
                              HMUnlockObject(*(_QWORD *)(v34 + 8));
                              goto LABEL_37;
                          }
                          v35 = 0LL;
                          if ( a2 == 26 || a2 == 27 )
                          {
                            if ( a4 )
                            {
                              v36 = (_WORD *)a4[1];
                              if ( *v36 )
                              {
                                v37 = UserAddAtomEx((__int64)v36, 0LL, 2LL);
                                v35 = v37;
                                if ( !v37 )
                                {
                                  goto LABEL_33;
                                }
                              }
                              else
                              {
                                v35 = -1LL;
                              }
                            }
                            if ( !(unsigned int)PostEventMessageEx(
                                                  *(struct tagTHREADINFO **)(v25 + 16),
                                                  *(struct tagQ **)(*(_QWORD *)(v25 + 16) + 464LL),
                                                  9u,
                                                  (struct tagWND *)v25,
                                                  a2,
                                                  v9,
                                                  v35,
                                                  0LL)
                              && (unsigned __int64)(v35 + 1) > 1 )
                            {
                              UserDeleteAtom((unsigned __int16)v35);
                            }
                            goto LABEL_33;
                          }
                          if ( a2 != 126 )
                          {
                            goto LABEL_136;
                          }
                          GetDispInfo(0LL, v26);
                          WindowCompositedDpiContext = GetWindowCompositedDpiContext((const struct tagWND *)v25);
                          GetMonitorRectForDpi(
                            (__m128i *)BugCheckParameter2,
                            *(_QWORD *)(v39 + 96),
                            (WindowCompositedDpiContext >> 8) & 0x1FF);
                          v86 = (unsigned __int16)(LOWORD(BugCheckParameter2[1]) - LOWORD(BugCheckParameter2[0])) | (unsigned __int64)((HIDWORD(BugCheckParameter2[1]) << 16) - (HIDWORD(BugCheckParameter2[0]) << 16));
                          if ( a4 )
                          {
                            v40 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                               && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
                               && WPP_GLOBAL_Control->Level >= 5u;
                            v90 = v40;
                            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                              || (v41 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                            {
                              v41 = 0;
                            }
                            if ( v40 || v41 )
                            {
                              ThreadId = (unsigned int)PsGetThreadId(**(PETHREAD **)(v25 + 16));
                              v69 = *(_SLIST_HEADER **)v25;
                              v70 = ThreadId;
                              v73 = W32GetUserSessionState(v72, v71);
                              LODWORD(v81) = v70;
                              WPP_RECORDER_AND_TRACE_SF_qD(
                                WPP_GLOBAL_Control->Logger,
                                v90,
                                v41,
                                *(void **)(v73 + 70528),
                                5u,
                                7u,
                                0x11u,
                                (GUID *)&WPP_0f55b31783d038d6337d5d2b65c1dbb2_Traceguids,
                                v69,
                                v81);
                            }
                            PostEventMessageEx(
                              *(struct tagTHREADINFO **)(v25 + 16),
                              *(struct tagQ **)(*(_QWORD *)(v25 + 16) + 464LL),
                              9u,
                              (struct tagWND *)v25,
                              0x7Eu,
                              a3,
                              v86,
                              0LL);
                            goto LABEL_33;
                          }
                          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                            || (v45 = 1, WPP_GLOBAL_Control->Level < 5u) )
                          {
                            v45 = 0;
                          }
                          v91 = v45;
                          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                            || (v46 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                          {
                            v46 = 0;
                          }
                          if ( v45 || v46 )
                          {
                            v62 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v25 + 16));
                            v63 = *(_SLIST_HEADER **)v25;
                            v64 = v62;
                            v67 = W32GetUserSessionState(v66, v65);
                            LODWORD(v81) = v64;
                            WPP_RECORDER_AND_TRACE_SF_qD(
                              WPP_GLOBAL_Control->Logger,
                              v91,
                              v46,
                              *(void **)(v67 + 70528),
                              5u,
                              7u,
                              0x10u,
                              (GUID *)&WPP_0f55b31783d038d6337d5d2b65c1dbb2_Traceguids,
                              v63,
                              v81);
                            v28 = a7;
                          }
                          v47 = (struct _LARGE_STRING *)v86;
                          v48 = 126;
                          v49 = a3;
LABEL_84:
                          xxxSendNotifyMessage((struct tagWND *)v25, v48, v49, v47, v28);
                          goto LABEL_33;
                        }
                        v16 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                          || (v53 = 1, WPP_GLOBAL_Control->Level < 5u) )
                        {
                          v53 = 0;
                        }
                        v15 = (__int64)&WPP_RECORDER_INITIALIZED;
                        v92 = v53;
                        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                          || (v54 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                        {
                          v54 = 0;
                        }
                        if ( v53 || v54 )
                        {
                          PsGetThreadId(**(PETHREAD **)(v25 + 16));
                          v55 = *(_SLIST_HEADER **)v25;
                          v58 = W32GetUserSessionState(v57, v56);
                          v59 = "WM_DISPLAYCHANGE";
                          HIDWORD(v81) = HIDWORD(v55);
                          if ( a2 != 126 )
                          {
                            v59 = "WM_SETTINGCHANGE (for SPI_SETWORKAREA)";
                          }
                          WPP_RECORDER_AND_TRACE_SF_sqd(
                            WPP_GLOBAL_Control->Logger,
                            v92,
                            v54,
                            *(void **)(v58 + 70528),
                            BugCheckParameter4,
                            v78,
                            v79,
                            (__int64)v80,
                            v59);
                        }
                      }
                    }
                  }
                }
              }
            }
LABEL_37:
            v84[0] += 8LL;
            v17 = *(_QWORD *)v84[0];
            if ( *(_QWORD *)v84[0] == 1LL )
            {
              break;
            }
            v9 = a3;
          }
        }
        FreeHwndList(v89, v15);
        return 1LL;
      }
      return 0LL;
    }
    *(_OWORD *)v84 = 0LL;
    if ( a2 == 26 || a2 == 27 )
    {
      v83 = -1LL;
      *(_OWORD *)BugCheckParameter2 = 0LL;
      if ( a4 )
      {
        if ( !(unsigned int)CaptureBroadcastString(
                              (struct _LARGE_UNICODE_STRING *)v84,
                              (struct _LARGE_STRING *volatile)a4) )
        {
          return 0LL;
        }
        Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
          BugCheckParameter2,
          v84[1],
          (__int64)Win32FreePool);
        a4 = v84;
      }
      xxxSystemBroadcastMessage(a2, v9, (__int64)a4, a5, a6, v12, a8);
      if ( v83 != -1 )
      {
        PopAndFreeW32ThreadLock((__int64)BugCheckParameter2, v51);
      }
    }
    else
    {
      if ( a2 == 30 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)v88 + 130, 0, 0) & 4) == 0 )
        {
          return 0LL;
        }
        goto LABEL_95;
      }
      if ( a2 == 42 )
      {
        v61 = 42;
      }
      else
      {
        if ( a2 - 712 >= 2 )
        {
LABEL_95:
          a1 = *(struct tagWND ***)(*(_QWORD *)(*((_QWORD *)v88 + 61) + 8LL) + 24LL);
          if ( a1 )
          {
            goto LABEL_4;
          }
          UserSetLastError(5);
          return 0LL;
        }
        v61 = a2;
      }
      xxxSystemBroadcastMessage(v61, v9, (__int64)a4, a5, a6, v12, a8);
    }
    return 1LL;
  }
  UserSetLastError(87);
  return 1LL;
}
