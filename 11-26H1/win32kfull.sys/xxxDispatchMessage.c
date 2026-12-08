/*
 * XREFs of xxxDispatchMessage
 * Callers:
 *     ?xxxHandleDesktopMessages@@YAHPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxSBTrackLoop@@YAXPEAUtagWND@@_JPEAUtagSBCALC@@@Z
 *     NtUserDispatchMessage
 *     xxxDCETrackCaptionButton
 *     xxxHelpLoop
 *     xxxMNLoop
 *     xxxRestoreCsrssThreadDesktop
 *     xxxSetCsrssThreadDesktop
 *     xxxTrackCaptionButton
 * Callees:
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1CEtwTraceDispatchMessage@@QEAA@XZ
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?FindSystemTimer@@YAPEAUtagTIMER@@PEAUtagMSG@@PEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlMBMessageWParamCharToWCS
 *     RtlWCSMessageWParamCharToMB
 *     SetOrClrWF
 *     SfnCOPYDATA
 *     SfnCOPYGLOBALDATA
 *     SfnDWORD
 *     SfnDWORDOPTINLPMSG
 *     SfnEMPTY
 *     SfnGESTURE
 *     SfnGETDBCSTEXTLENGTHS
 *     SfnGETWINDOWDATA
 *     SfnIMECONTROL
 *     SfnINCBOXSTRING
 *     SfnINCNTOUTSTRING
 *     SfnINCNTOUTSTRINGNULL
 *     SfnINDESTROYCLIPBRD
 *     SfnINDEVICECHANGE
 *     SfnINLBOXSTRING
 *     SfnINLPCOMPAREITEMSTRUCT
 *     SfnINLPCREATESTRUCT
 *     SfnINLPDELETEITEMSTRUCT
 *     SfnINLPDRAWITEMSTRUCT
 *     SfnINLPHELPINFOSTRUCT
 *     SfnINLPHLPSTRUCT
 *     SfnINLPMDICREATESTRUCT
 *     SfnINLPUAHDRAWMENU
 *     SfnINLPUAHDRAWMENUITEM
 *     SfnINLPUAHINITMENU
 *     SfnINLPUAHNCPAINTMENUPOPUP
 *     SfnINLPWINDOWPOS
 *     SfnINOUTDRAG
 *     SfnINOUTLPMEASUREITEMSTRUCT
 *     SfnINOUTLPPOINT5
 *     SfnINOUTLPRECT
 *     SfnINOUTLPSCROLLINFO
 *     SfnINOUTLPSIZE
 *     SfnINOUTLPUAHMEASUREMENUITEM
 *     SfnINOUTLPWINDOWPOS
 *     SfnINOUTMENUGETOBJECT
 *     SfnINOUTNCCALCSIZE
 *     SfnINOUTNEXTMENU
 *     SfnINOUTSTYLECHANGE
 *     SfnINPAINTCLIPBRD
 *     SfnINPGESTURENOTIFYSTRUCT
 *     SfnINSIZECLIPBRD
 *     SfnINSTRING
 *     SfnINSTRINGNULL
 *     SfnINTERCEPTEDWINDOWACTION
 *     SfnINWPARAMCHAR
 *     SfnINWPARAMDBCSCHAR
 *     SfnNCDESTROY
 *     SfnOPTOUTLPDWORDOPTOUTLPDWORD
 *     SfnOUTCBOXSTRING
 *     SfnOUTDWORDINDWORD
 *     SfnOUTLBOXSTRING
 *     SfnOUTLPCOMBOBOXINFO
 *     SfnOUTLPRECT
 *     SfnOUTLPSCROLLBARINFO
 *     SfnOUTLPTITLEBARINFOEX
 *     SfnOUTSTRING
 *     SfnPOPTINLPUINT
 *     SfnPOUTLPINT
 *     SfnPOWERBROADCAST
 *     SfnSENTDDEMSG
 *     SfnSHELLSYNCDISPLAYCHANGED
 *     SfnSHELLWINDOWMANAGEMENTCALLOUT
 *     SfnSHELLWINDOWMANAGEMENTNOTIFY
 *     SfnTOUCH
 *     SfnTOUCHHITTESTING
 *     UserSetLastError
 *     ValidateTimerCallback
 *     xxxDefWindowProc
 *     xxxDesktopWndProc
 *     xxxEventWndProc
 *     xxxMenuWindowProc
 *     xxxSimpleDoSyncPaint
 */

__int64 __fastcall xxxDispatchMessage(struct tagMSG *a1)
{
  UINT v1; // ebx
  __int64 v3; // rcx
  struct tagWND *v4; // r14
  __int64 v5; // rcx
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  UINT v9; // eax
  __int64 v10; // rax
  UINT v11; // ecx
  int v12; // edi
  int v13; // r12d
  unsigned int *v14; // rax
  int v15; // r13d
  int v16; // r8d
  unsigned int v17; // r15d
  int v18; // eax
  int v19; // r15d
  __int64 v20; // r15
  char v21; // r8
  __int64 Destination; // r15
  UINT v23; // eax
  __int64 v24; // rax
  WPARAM wParam; // r8
  __int64 v26; // rax
  __int64 v27; // rdi
  __int64 v28; // rcx
  __int64 **SystemTimer; // rax
  __int64 **v31; // rbp
  __int64 *v32; // rax
  __int64 v33; // rcx
  __int64 (__fastcall *v34)(__int64 *, __int64, __int64, __int64, __int64, __int64); // rax
  unsigned __int64 v35; // rax
  WPARAM *p_wParam; // r12
  __int64 v37; // rdx
  __int64 v38; // rcx
  UINT v39; // eax
  struct tagTHREADINFO *v40; // rcx
  __int64 v41; // rcx
  __int64 UserSessionState; // rax
  __int64 v43; // rax
  int v44; // r12d
  __int64 v45; // rdi
  __int64 v46; // rdx
  __int64 v47; // rcx
  void *v48; // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 (__fastcall *v52)(int, int, int, int, __int64, __int64); // rdi
  __int64 v53; // rcx
  __int64 (__fastcall *v54)(int, int, int, int, __int64, __int64); // rdi
  __int64 v55; // [rsp+28h] [rbp-70h]
  __int64 v56; // [rsp+28h] [rbp-70h]
  ULONG_PTR BugCheckParameter3[9]; // [rsp+50h] [rbp-48h] BYREF
  UINT message; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v59; // [rsp+A8h] [rbp+10h]

  message = a1->message;
  v1 = message;
  LOBYTE(v3) = *((_BYTE *)PtiCurrent() + 1480);
  EtwTraceBeginDispatchMessage(v3, v1);
  v4 = 0LL;
  if ( a1->hwnd )
  {
    v4 = (struct tagWND *)ValidateHwnd((__int64)a1->hwnd);
    if ( !v4 )
    {
      LOBYTE(v50) = *((_BYTE *)PtiCurrent() + 1480);
      EtwTraceEndDispatchMessage(v50, v1);
      return 0LL;
    }
  }
  v5 = a1->message;
  if ( (unsigned int)v5 >= 0x400 )
  {
LABEL_6:
    if ( (_DWORD)v5 != 536 )
    {
      goto LABEL_7;
    }
LABEL_61:
    if ( (a1->wParam & 0x8000) == 0 )
    {
LABEL_7:
      v6 = PtiCurrent();
      BugCheckParameter3[0] = *((_QWORD *)v6 + 56);
      v8 = (unsigned __int64)BugCheckParameter3;
      *((_QWORD *)v6 + 56) = BugCheckParameter3;
      BugCheckParameter3[1] = (ULONG_PTR)v4;
      if ( v4 )
      {
        HMLockObject((__int64)v4);
      }
      v9 = a1->message;
      if ( (v9 == 275 || v9 == 280) && a1->lParam )
      {
        if ( v9 == 280 )
        {
          v27 = 0LL;
          SystemTimer = FindSystemTimer(a1, v4);
          v31 = SystemTimer;
          if ( SystemTimer )
          {
            if ( !SystemTimer[4] )
            {
              message = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3463);
            }
            v32 = v31[4];
            if ( v32 )
            {
              ((void (__fastcall *)(struct tagWND *, __int64, _QWORD, _QWORD))v32)(
                v4,
                280LL,
                LODWORD(a1->wParam),
                (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24));
            }
          }
          goto LABEL_27;
        }
        v40 = PtiCurrent();
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)v40 + 130, 0, 0) & 4) == 0
          && (unsigned int)ValidateTimerCallback((__int64)v40, a1->lParam) )
        {
          UserSessionState = W32GetUserSessionState(v41, v7);
          v43 = SfnDWORD(
                  (__int64 *)v4,
                  275LL,
                  a1->wParam,
                  (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24),
                  a1->lParam,
                  *(_QWORD *)(*(_QWORD *)(UserSessionState + 21040) + 752LL));
LABEL_56:
          v27 = v43;
          goto LABEL_27;
        }
        goto LABEL_39;
      }
      if ( !v4 )
      {
        goto LABEL_39;
      }
      if ( v9 != 15
        || (v10 = *((_QWORD *)v4 + 5),
            v11 = *(_DWORD *)(v10 + 232),
            v12 = *(_DWORD *)(v10 + 28),
            v13 = *(_DWORD *)(v10 + 24),
            *(_BYTE *)(v10 + 18) |= 0x40u,
            message = v11,
            !(unsigned int)IsWindowDesktopComposed((__int64)v4)) )
      {
LABEL_17:
        v20 = *((_QWORD *)v4 + 5);
        v21 = *(_BYTE *)(v20 + 18);
        if ( (v21 & 4) != 0 )
        {
          v33 = a1->message;
          if ( (unsigned int)v33 >= 0x400 )
          {
            v34 = SfnDWORD;
          }
          else
          {
            v34 = (__int64 (__fastcall *)(__int64 *, __int64, __int64, __int64, __int64, __int64))gapfnScSendMessage[(unsigned __int8)MessageTable[v33]];
          }
          v7 = (__int64)SfnINWPARAMCHAR;
          if ( (char *)v34 == (char *)SfnINWPARAMCHAR && (v21 & 8) != 0 )
          {
            RtlMBMessageWParamCharToWCS(v33, (CHAR *)&a1->wParam);
          }
          v35 = *(_QWORD *)(*((_QWORD *)v4 + 5) + 120LL);
          if ( v35 < 4 )
          {
            v43 = ((__int64 (__fastcall *)(struct tagWND *, _QWORD, WPARAM, LPARAM))(&gServerHandlers)[v35])(
                    v4,
                    a1->message,
                    a1->wParam,
                    a1->lParam);
            goto LABEL_56;
          }
LABEL_39:
          v27 = 0LL;
LABEL_27:
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v7);
          LOBYTE(v28) = *((_BYTE *)PtiCurrent() + 1480);
          EtwTraceEndDispatchMessage(v28, v1);
          return v27;
        }
        Destination = *(_QWORD *)(v20 + 120);
        v23 = a1->message;
        if ( (v21 & 8) != 0 )
        {
          p_wParam = &a1->wParam;
          RtlWCSMessageWParamCharToMB(v23, (__int64)&a1->wParam);
          v39 = a1->message;
          if ( v39 == 576 || v39 == 281 )
          {
            v53 = (unsigned __int8)MessageTable[(unsigned __int16)v39];
            v54 = gapfnScSendMessage[v53];
            v56 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v53, v37) + 21040) + 752LL);
            v26 = ((__int64 (__fastcall *)(struct tagWND *, _QWORD, WPARAM, LPARAM, __int64, __int64, int, _QWORD))v54)(
                    v4,
                    a1->message,
                    *p_wParam,
                    a1->lParam,
                    Destination,
                    v56,
                    1,
                    0LL);
            goto LABEL_23;
          }
          v24 = W32GetUserSessionState(v38, v37);
          wParam = *p_wParam;
        }
        else
        {
          if ( v23 == 576 || v23 == 281 )
          {
            v51 = (unsigned __int8)MessageTable[(unsigned __int16)v23];
            v52 = gapfnScSendMessage[v51];
            v55 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v51, v7) + 21040) + 752LL);
            v26 = ((__int64 (__fastcall *)(struct tagWND *, _QWORD, WPARAM, LPARAM, __int64, __int64, int, _QWORD))v52)(
                    v4,
                    a1->message,
                    a1->wParam,
                    a1->lParam,
                    Destination,
                    v55,
                    1,
                    0LL);
            goto LABEL_23;
          }
          v24 = W32GetUserSessionState(v8, v7);
          wParam = a1->wParam;
        }
        v26 = SfnDWORD(
                (__int64 *)v4,
                a1->message,
                wParam,
                a1->lParam,
                Destination,
                *(_QWORD *)(*(_QWORD *)(v24 + 21040) + 752LL));
LABEL_23:
        v27 = v26;
        if ( a1->message == 15
          && HMValidateHandleNoSecure((int)a1->hwnd, 1)
          && (*(_BYTE *)(*((_QWORD *)v4 + 5) + 18LL) & 0x40) != 0 )
        {
          SetOrClrWF(0, v4, 0x401u, 1);
          xxxSimpleDoSyncPaint(v4);
        }
        goto LABEL_27;
      }
      v14 = (unsigned int *)*((_QWORD *)v4 + 5);
      v15 = v14[7];
      v7 = v14[6];
      v8 = v12 ^ (unsigned int)v15;
      v16 = v14[58];
      v17 = v14[6];
      v59 = v8;
      v18 = message ^ v16;
      v19 = v13 ^ v17;
      if ( !(_DWORD)v8 )
      {
        if ( v19 )
        {
          goto LABEL_52;
        }
        if ( !v18 )
        {
          goto LABEL_17;
        }
      }
      if ( (v8 & 0xB9CF0000) != 0 )
      {
        v44 = -16;
        goto LABEL_49;
      }
LABEL_52:
      if ( (v19 & 0x4E27A9) != 0 )
      {
        v44 = -20;
        v15 = v7;
      }
      else
      {
        if ( (v18 & 0x372C0) == 0 )
        {
          goto LABEL_50;
        }
        v44 = -268435456;
        v15 = v16;
      }
LABEL_49:
      DirtyVisRgnTrackers(v4, v7);
      v45 = *(_QWORD *)v4;
      v48 = (void *)ReferenceDwmApiPort(v47, v46);
      DwmAsyncChildStyleChange(v48, v45, v44, v15);
      v8 = v59;
LABEL_50:
      if ( (v8 & 0x1C40000) != 0 || (v19 & 0x200A0381) != 0 )
      {
        WindowMargins::CheckForChanges(v4, 1LL);
      }
      goto LABEL_17;
    }
    goto LABEL_57;
  }
  if ( !_bittest16(&MessageTable[v5], 9u) )
  {
    if ( (_DWORD)v5 == 537 )
    {
      goto LABEL_61;
    }
    goto LABEL_6;
  }
LABEL_57:
  UserSetLastError(1159);
  CEtwTraceDispatchMessage::~CEtwTraceDispatchMessage((CEtwTraceDispatchMessage *)&message, v49);
  return 0LL;
}
