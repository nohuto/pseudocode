/*
 * XREFs of xxxSendMessageCallback
 * Callers:
 *     ?SendNotifyMessageAlways@@YA_NPEAUtagWND@@I_K_JW4SNMAOptions@@@Z
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?xxxNotifyShellOfWallpaperChange@@YAHXZ
 *     ?xxxWrapSendMessageCallback@@YA_JPEAUtagWND@@I_K_J1@Z
 *     ?xxxWrapSendNotifyMessage@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxBroadcastMessageEx
 *     xxxBroadcastPaletteChanged
 *     xxxDWP_UpdateUIState
 *     xxxSendMenuSelect
 *     xxxSendNotifyMessage
 *     xxxSetModernAppWindow
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HOOK@@@SharedUserCritOnly@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ?ShouldCallWndProcHook@@YA_NPEBUtagTHREADINFO@@IIPEAUtagWND@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     FreeDelayedHooks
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
 *     xxxBroadcastMessageEx
 *     xxxDefWindowProc
 *     xxxDesktopWndProc
 *     xxxEventWndProc
 *     xxxInterSendMsgEx
 *     xxxMenuWindowProc
 */

__int64 __fastcall xxxSendMessageCallback(
        struct tagTHREADINFO **a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        void (__fastcall *Destination)(struct tagTHREADINFO **, _QWORD, __int64, __int64),
        __int64 a6,
        int a7,
        int a8,
        int a9)
{
  __int64 v10; // r14
  unsigned int v12; // ecx
  ULONG_PTR v13; // rdi
  struct tagTHREADINFO *v14; // rax
  unsigned __int64 v15; // rsi
  __int64 v16; // r15
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 UserSessionState; // rdi
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  const struct tagTHREADINFO **CurrentThreadWin32Thread; // rax
  const struct tagTHREADINFO *v32; // rsi
  __int64 *v33; // rcx
  __int64 v35; // r15
  struct tagTHREADINFO *v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rdi
  int v40; // eax
  unsigned __int64 v41; // rax
  __int64 *v42; // rdx
  _DWORD *v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 (__fastcall *v47)(int, int, int, int, __int64, __int64); // rdi
  __int64 v48; // rax
  unsigned int *v49; // rdx
  unsigned int v50; // ecx
  size_t BugCheckParameter4; // [rsp+20h] [rbp-118h]
  int v52; // [rsp+50h] [rbp-E8h]
  int v53; // [rsp+50h] [rbp-E8h]
  __int64 v55; // [rsp+58h] [rbp-E0h]
  __int64 v56[2]; // [rsp+60h] [rbp-D8h] BYREF
  __int128 v57; // [rsp+70h] [rbp-C8h]
  __int128 v58; // [rsp+80h] [rbp-B8h]
  __int64 v59; // [rsp+90h] [rbp-A8h] BYREF
  int v60; // [rsp+98h] [rbp-A0h]
  struct tagTHREADINFO *v61; // [rsp+A0h] [rbp-98h]
  ULONG_PTR BugCheckParameter3; // [rsp+A8h] [rbp-90h]
  ULONG_PTR BugCheckParameter2; // [rsp+B0h] [rbp-88h]
  _BYTE v64[56]; // [rsp+B8h] [rbp-80h] BYREF

  v10 = (unsigned int)a2;
  BugCheckParameter2 = (ULONG_PTR)a1;
  v59 = 0LL;
  *(_OWORD *)v56 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  if ( __PAIR128__(a6, (unsigned __int64)Destination) == __PAIR128__(1LL, 0LL) )
  {
    v12 = 1;
    v52 = 1;
  }
  else
  {
    v52 = 0;
    v12 = 1;
  }
  if ( (unsigned int)a2 < 0x400 )
  {
    a2 = 0x140000000uLL;
    if ( _bittest16(&MessageTable[v10], 9u) || (_DWORD)v10 == 537 && (a3 & 0x8000) != 0 )
    {
      UserSetLastError(1159);
      return 0LL;
    }
  }
  if ( a1 == (struct tagTHREADINFO **)-1LL )
  {
    v42 = 0LL;
    if ( Destination )
    {
      v12 = 3;
      v56[0] = (__int64)Destination;
      v56[1] = a6;
      LODWORD(v57) = a7;
      v42 = v56;
    }
    return xxxBroadcastMessageEx(0LL, v10, a3, v12, (__int64)v42, a8, 0);
  }
  else
  {
    v13 = 0LL;
    BugCheckParameter3 = 0LL;
    if ( a1 )
    {
      v14 = *a1;
      v61 = *a1;
    }
    else
    {
      v61 = 0LL;
      LOWORD(v14) = 0;
    }
    v15 = (unsigned __int16)v14;
    v60 = (unsigned __int16)v14;
    v16 = (unsigned __int16)v14;
    v18 = *(_QWORD *)(W32GetUserSessionState(1LL, a2, a6, a4) + 21040);
    if ( v15 >= *(_QWORD *)(v18 + 8)
      || (UserSessionState = W32GetUserSessionState(v18, v17, v19, v20),
          v26 = (unsigned int)(*(_DWORD *)(W32GetUserSessionState(v23, v22, v24, v25) + 21064) * v15),
          v13 = v26 + *(_QWORD *)(UserSessionState + 21056),
          *(struct tagTHREADINFO ***)(*(_QWORD *)(W32GetUserSessionState(v26, v27, v28, v29) + 21000) + 40 * v16) != a1)
      || *(_BYTE *)(v13 + 24) != 1 )
    {
      KeBugCheckEx(0x197u, 1uLL, (ULONG_PTR)a1, v13, 1uLL);
    }
    CurrentThreadWin32Thread = (const struct tagTHREADINFO **)PsGetCurrentThreadWin32Thread(5 * v16, v30);
    if ( CurrentThreadWin32Thread )
    {
      v32 = *CurrentThreadWin32Thread;
    }
    else
    {
      v32 = 0LL;
    }
    if ( v52 || v32 != a1[2] )
    {
      v33 = 0LL;
      if ( Destination )
      {
        v40 = 257;
        if ( !a7 )
        {
          v40 = 1;
        }
        LODWORD(v56[0]) = v40;
        v56[1] = (__int64)Destination;
        *(_QWORD *)&v57 = a6;
        v33 = v56;
      }
      LODWORD(BugCheckParameter4) = 0;
      return xxxInterSendMsgEx((struct tagWND *)a1, v10, BugCheckParameter4, a1[2], (__int64)v33, a8, a9);
    }
    else
    {
      SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v64);
      v35 = a4;
      if ( ShouldCallWndProcHook(v32, 32, v10, (struct tagWND *)a1) )
      {
        *((_QWORD *)&v57 + 1) = *a1;
        LODWORD(v57) = v10;
        v56[1] = a3;
        v56[0] = a4;
        *(_QWORD *)&v58 = 0LL;
        xxxCallHook(0LL, 0LL, (__int64)v56, 4LL);
      }
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v64);
      FreeDelayedHooks();
      v36 = a1[5];
      if ( (*((_BYTE *)v36 + 18) & 4) != 0 )
      {
        v41 = *((_QWORD *)v36 + 15);
        if ( v41 >= 4 )
        {
          return 0LL;
        }
        v39 = ((__int64 (__fastcall *)(struct tagTHREADINFO **, _QWORD, __int64, __int64))(&gServerHandlers)[v41])(
                a1,
                (unsigned int)v10,
                a3,
                a4);
        v55 = v39;
      }
      else
      {
        xxxSendMessageToClient((struct tagWND *)a1, (unsigned int)v10, a3, a4, 0LL, 0, &v59);
        v39 = v59;
        v55 = v59;
      }
      if ( Destination )
      {
        if ( a7 )
        {
          v43 = (_DWORD *)*((_QWORD *)v32 + 60);
          v44 = *v43 & 8;
          v53 = *v43 & 8;
          *v43 |= 4u;
          **((_DWORD **)v32 + 60) |= 8u;
          if ( (_DWORD)v10 == 576 || (_DWORD)v10 == 281 )
          {
            v46 = (unsigned __int8)MessageTable[(unsigned __int16)v10];
            v47 = gapfnScSendMessage[v46];
            v48 = W32GetUserSessionState(v46, 0x140000000uLL, v37, v38);
            ((void (__fastcall *)(struct tagTHREADINFO **, _QWORD, __int64, __int64, void (__fastcall *)(struct tagTHREADINFO **, _QWORD, __int64, __int64), _QWORD, int, _QWORD))v47)(
              a1,
              (unsigned int)v10,
              a6,
              v55,
              Destination,
              *(_QWORD *)(*(_QWORD *)(v48 + 21040) + 752LL),
              1,
              0LL);
            v39 = v55;
          }
          else
          {
            v45 = W32GetUserSessionState(v43, v44, v37, v38);
            SfnDWORD(
              (__int64 *)a1,
              (unsigned int)v10,
              a6,
              v39,
              (__int64)Destination,
              *(_QWORD *)(*(_QWORD *)(v45 + 21040) + 752LL));
          }
          **((_DWORD **)v32 + 60) &= ~4u;
          v49 = (unsigned int *)*((_QWORD *)v32 + 60);
          v50 = *v49 | 8;
          if ( !v53 )
          {
            v50 = *v49 & 0xFFFFFFF7;
          }
          *v49 = v50;
        }
        else
        {
          Destination(a1, (unsigned int)v10, a6, v39);
        }
      }
      SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v64);
      if ( ShouldCallWndProcHook(v32, 0x2000, v10, (struct tagWND *)a1) )
      {
        v58 = (unsigned __int64)*a1;
        DWORD2(v57) = v10;
        *(_QWORD *)&v57 = a3;
        v56[1] = v35;
        v56[0] = v39;
        xxxCallHook(0LL, 0LL, (__int64)v56, 12LL);
      }
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v64);
      FreeDelayedHooks();
      return 1LL;
    }
  }
}
