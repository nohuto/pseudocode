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
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 v10; // rcx
  UINT v11; // eax
  __int64 v12; // rax
  UINT v13; // ecx
  int v14; // edi
  int v15; // r12d
  unsigned int *v16; // rax
  int v17; // r13d
  unsigned int v18; // r15d
  UINT v19; // eax
  int v20; // r15d
  __int64 v21; // r15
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
  __int64 v39; // r8
  __int64 v40; // r9
  UINT v41; // eax
  struct tagTHREADINFO *v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 UserSessionState; // rax
  __int64 v49; // rax
  int v50; // r12d
  __int64 v51; // rdi
  __int64 v52; // rdx
  __int64 v53; // rcx
  void *v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 (__fastcall *v58)(int, int, int, int, __int64, __int64); // rdi
  __int64 v59; // rcx
  __int64 (__fastcall *v60)(int, int, int, int, __int64, __int64); // rdi
  __int64 v61; // [rsp+28h] [rbp-70h]
  __int64 v62; // [rsp+28h] [rbp-70h]
  ULONG_PTR BugCheckParameter3[9]; // [rsp+50h] [rbp-48h] BYREF
  UINT message; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v65; // [rsp+A8h] [rbp+10h]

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
      LOBYTE(v56) = *((_BYTE *)PtiCurrent() + 1480);
      EtwTraceEndDispatchMessage(v56, v1);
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
      v10 = (unsigned __int64)BugCheckParameter3;
      *((_QWORD *)v6 + 56) = BugCheckParameter3;
      BugCheckParameter3[1] = (ULONG_PTR)v4;
      if ( v4 )
      {
        HMLockObject((__int64)v4);
      }
      v11 = a1->message;
      if ( (v11 == 275 || v11 == 280) && a1->lParam )
      {
        if ( v11 == 280 )
        {
          v27 = 0LL;
          SystemTimer = FindSystemTimer(a1, v4, v8, v9);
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
        v42 = PtiCurrent();
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)v42 + 130, 0, 0) & 4) == 0
          && (unsigned int)ValidateTimerCallback((__int64)v42, a1->lParam, v43, v44) )
        {
          UserSessionState = W32GetUserSessionState(v45, v7, v46, v47);
          v49 = SfnDWORD(
                  (__int64 *)v4,
                  275LL,
                  a1->wParam,
                  (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24),
                  a1->lParam,
                  *(_QWORD *)(*(_QWORD *)(UserSessionState + 21040) + 752LL));
LABEL_56:
          v27 = v49;
          goto LABEL_27;
        }
        goto LABEL_39;
      }
      if ( !v4 )
      {
        goto LABEL_39;
      }
      if ( v11 != 15
        || (v12 = *((_QWORD *)v4 + 5),
            v13 = *(_DWORD *)(v12 + 232),
            v14 = *(_DWORD *)(v12 + 28),
            v15 = *(_DWORD *)(v12 + 24),
            *(_BYTE *)(v12 + 18) |= 0x40u,
            message = v13,
            !(unsigned int)IsWindowDesktopComposed((__int64)v4)) )
      {
LABEL_17:
        v21 = *((_QWORD *)v4 + 5);
        LOBYTE(v8) = *(_BYTE *)(v21 + 18);
        if ( (v8 & 4) != 0 )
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
          if ( (char *)v34 == (char *)SfnINWPARAMCHAR && (v8 & 8) != 0 )
          {
            RtlMBMessageWParamCharToWCS(v33, (CHAR *)&a1->wParam);
          }
          v35 = *(_QWORD *)(*((_QWORD *)v4 + 5) + 120LL);
          if ( v35 < 4 )
          {
            v49 = ((__int64 (__fastcall *)(struct tagWND *, _QWORD, WPARAM, LPARAM))(&gServerHandlers)[v35])(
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
        Destination = *(_QWORD *)(v21 + 120);
        v23 = a1->message;
        if ( (v8 & 8) != 0 )
        {
          p_wParam = &a1->wParam;
          RtlWCSMessageWParamCharToMB(v23, (__int64)&a1->wParam);
          v41 = a1->message;
          if ( v41 == 576 || v41 == 281 )
          {
            v59 = (unsigned __int8)MessageTable[(unsigned __int16)v41];
            v60 = gapfnScSendMessage[v59];
            v62 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v59, v37, v39, v40) + 21040) + 752LL);
            v26 = ((__int64 (__fastcall *)(struct tagWND *, _QWORD, WPARAM, LPARAM, __int64, __int64, int, _QWORD))v60)(
                    v4,
                    a1->message,
                    *p_wParam,
                    a1->lParam,
                    Destination,
                    v62,
                    1,
                    0LL);
            goto LABEL_23;
          }
          v24 = W32GetUserSessionState(v38, v37, v39, v40);
          wParam = *p_wParam;
        }
        else
        {
          if ( v23 == 576 || v23 == 281 )
          {
            v57 = (unsigned __int8)MessageTable[(unsigned __int16)v23];
            v58 = gapfnScSendMessage[v57];
            v61 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v57, v7, v8, v9) + 21040) + 752LL);
            v26 = ((__int64 (__fastcall *)(struct tagWND *, _QWORD, WPARAM, LPARAM, __int64, __int64, int, _QWORD))v58)(
                    v4,
                    a1->message,
                    a1->wParam,
                    a1->lParam,
                    Destination,
                    v61,
                    1,
                    0LL);
            goto LABEL_23;
          }
          v24 = W32GetUserSessionState(v10, v7, v8, v9);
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
      v16 = (unsigned int *)*((_QWORD *)v4 + 5);
      v17 = v16[7];
      v7 = v16[6];
      v10 = v14 ^ (unsigned int)v17;
      v8 = v16[58];
      v18 = v16[6];
      LODWORD(v16) = v16[58];
      v65 = v10;
      v19 = message ^ (unsigned int)v16;
      v20 = v15 ^ v18;
      if ( !(_DWORD)v10 )
      {
        if ( v20 )
        {
          goto LABEL_52;
        }
        if ( !v19 )
        {
          goto LABEL_17;
        }
      }
      if ( (v10 & 0xB9CF0000) != 0 )
      {
        v50 = -16;
        goto LABEL_49;
      }
LABEL_52:
      if ( (v20 & 0x4E27A9) != 0 )
      {
        v50 = -20;
        v17 = v7;
      }
      else
      {
        if ( (v19 & 0x372C0) == 0 )
        {
          goto LABEL_50;
        }
        v50 = -268435456;
        v17 = v8;
      }
LABEL_49:
      DirtyVisRgnTrackers(v4, v7);
      v51 = *(_QWORD *)v4;
      v54 = (void *)ReferenceDwmApiPort(v53, v52);
      DwmAsyncChildStyleChange(v54, v51, v50, v17);
      v10 = v65;
LABEL_50:
      if ( (v10 & 0x1C40000) != 0 || (v20 & 0x200A0381) != 0 )
      {
        WindowMargins::CheckForChanges(v4, 1LL, v8, v9);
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
  CEtwTraceDispatchMessage::~CEtwTraceDispatchMessage((CEtwTraceDispatchMessage *)&message, v55);
  return 0LL;
}
