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
  __int64 UserSessionState; // rdi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rdx
  const struct tagTHREADINFO **CurrentThreadWin32Thread; // rax
  const struct tagTHREADINFO *v26; // rsi
  __int64 *v27; // rcx
  __int64 v29; // r15
  struct tagTHREADINFO *v30; // rcx
  __int64 v31; // rdi
  int v32; // eax
  unsigned __int64 v33; // rax
  __int64 *v34; // rdx
  _DWORD *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 (__fastcall *v39)(int, int, int, int, __int64, __int64); // rdi
  __int64 v40; // rax
  unsigned int *v41; // rdx
  unsigned int v42; // ecx
  size_t BugCheckParameter4; // [rsp+20h] [rbp-118h]
  int v44; // [rsp+50h] [rbp-E8h]
  int v45; // [rsp+50h] [rbp-E8h]
  __int64 v47; // [rsp+58h] [rbp-E0h]
  __int64 v48[2]; // [rsp+60h] [rbp-D8h] BYREF
  __int128 v49; // [rsp+70h] [rbp-C8h]
  __int128 v50; // [rsp+80h] [rbp-B8h]
  __int64 v51; // [rsp+90h] [rbp-A8h] BYREF
  int v52; // [rsp+98h] [rbp-A0h]
  struct tagTHREADINFO *v53; // [rsp+A0h] [rbp-98h]
  ULONG_PTR BugCheckParameter3; // [rsp+A8h] [rbp-90h]
  ULONG_PTR BugCheckParameter2; // [rsp+B0h] [rbp-88h]
  _BYTE v56[56]; // [rsp+B8h] [rbp-80h] BYREF

  v10 = (unsigned int)a2;
  BugCheckParameter2 = (ULONG_PTR)a1;
  v51 = 0LL;
  *(_OWORD *)v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  if ( __PAIR128__(a6, (unsigned __int64)Destination) == __PAIR128__(1LL, 0LL) )
  {
    v12 = 1;
    v44 = 1;
  }
  else
  {
    v44 = 0;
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
    v34 = 0LL;
    if ( Destination )
    {
      v12 = 3;
      v48[0] = (__int64)Destination;
      v48[1] = a6;
      LODWORD(v49) = a7;
      v34 = v48;
    }
    return xxxBroadcastMessageEx(0LL, v10, a3, (ULONG_PTR *)a4, v12, (union tagBROADCASTMSG *)v34, a8, 0);
  }
  else
  {
    v13 = 0LL;
    BugCheckParameter3 = 0LL;
    if ( a1 )
    {
      v14 = *a1;
      v53 = *a1;
    }
    else
    {
      v53 = 0LL;
      LOWORD(v14) = 0;
    }
    v15 = (unsigned __int16)v14;
    v52 = (unsigned __int16)v14;
    v16 = (unsigned __int16)v14;
    v18 = *(_QWORD *)(W32GetUserSessionState(1LL, a2) + 21040);
    if ( v15 >= *(_QWORD *)(v18 + 8)
      || (UserSessionState = W32GetUserSessionState(v18, v17),
          v22 = (unsigned int)(*(_DWORD *)(W32GetUserSessionState(v21, v20) + 21064) * v15),
          v13 = v22 + *(_QWORD *)(UserSessionState + 21056),
          *(struct tagTHREADINFO ***)(*(_QWORD *)(W32GetUserSessionState(v22, v23) + 21000) + 40 * v16) != a1)
      || *(_BYTE *)(v13 + 24) != 1 )
    {
      KeBugCheckEx(0x197u, 1uLL, (ULONG_PTR)a1, v13, 1uLL);
    }
    CurrentThreadWin32Thread = (const struct tagTHREADINFO **)PsGetCurrentThreadWin32Thread(5 * v16, v24);
    if ( CurrentThreadWin32Thread )
    {
      v26 = *CurrentThreadWin32Thread;
    }
    else
    {
      v26 = 0LL;
    }
    if ( v44 || v26 != a1[2] )
    {
      v27 = 0LL;
      if ( Destination )
      {
        v32 = 257;
        if ( !a7 )
        {
          v32 = 1;
        }
        LODWORD(v48[0]) = v32;
        v48[1] = (__int64)Destination;
        *(_QWORD *)&v49 = a6;
        v27 = v48;
      }
      LODWORD(BugCheckParameter4) = 0;
      return xxxInterSendMsgEx(
               (_SLIST_HEADER **)a1,
               v10,
               a3,
               (void **)a4,
               BugCheckParameter4,
               (_SLIST_HEADER *)a1[2],
               (__int64)v27,
               a8,
               a9);
    }
    else
    {
      SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v56);
      v29 = a4;
      if ( ShouldCallWndProcHook(v26, 32, v10, (struct tagWND *)a1) )
      {
        *((_QWORD *)&v49 + 1) = *a1;
        LODWORD(v49) = v10;
        v48[1] = a3;
        v48[0] = a4;
        *(_QWORD *)&v50 = 0LL;
        xxxCallHook(0LL, 0LL, (__int64)v48, 4);
      }
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v56);
      FreeDelayedHooks();
      v30 = a1[5];
      if ( (*((_BYTE *)v30 + 18) & 4) != 0 )
      {
        v33 = *((_QWORD *)v30 + 15);
        if ( v33 >= 4 )
        {
          return 0LL;
        }
        v31 = ((__int64 (__fastcall *)(struct tagTHREADINFO **, _QWORD, __int64, __int64))(&gServerHandlers)[v33])(
                a1,
                (unsigned int)v10,
                a3,
                a4);
        v47 = v31;
      }
      else
      {
        xxxSendMessageToClient((struct tagWND *)a1, (unsigned int)v10, a3, a4, 0LL, 0, &v51);
        v31 = v51;
        v47 = v51;
      }
      if ( Destination )
      {
        if ( a7 )
        {
          v35 = (_DWORD *)*((_QWORD *)v26 + 60);
          v36 = *v35 & 8;
          v45 = *v35 & 8;
          *v35 |= 4u;
          **((_DWORD **)v26 + 60) |= 8u;
          if ( (_DWORD)v10 == 576 || (_DWORD)v10 == 281 )
          {
            v38 = (unsigned __int8)MessageTable[(unsigned __int16)v10];
            v39 = gapfnScSendMessage[v38];
            v40 = W32GetUserSessionState(v38, 0x140000000uLL);
            ((void (__fastcall *)(struct tagTHREADINFO **, _QWORD, __int64, __int64, void (__fastcall *)(struct tagTHREADINFO **, _QWORD, __int64, __int64), _QWORD, int, _QWORD))v39)(
              a1,
              (unsigned int)v10,
              a6,
              v47,
              Destination,
              *(_QWORD *)(*(_QWORD *)(v40 + 21040) + 752LL),
              1,
              0LL);
            v31 = v47;
          }
          else
          {
            v37 = W32GetUserSessionState(v35, v36);
            SfnDWORD(
              (__int64 *)a1,
              (unsigned int)v10,
              a6,
              v31,
              (__int64)Destination,
              *(_QWORD *)(*(_QWORD *)(v37 + 21040) + 752LL));
          }
          **((_DWORD **)v26 + 60) &= ~4u;
          v41 = (unsigned int *)*((_QWORD *)v26 + 60);
          v42 = *v41 | 8;
          if ( !v45 )
          {
            v42 = *v41 & 0xFFFFFFF7;
          }
          *v41 = v42;
        }
        else
        {
          Destination(a1, (unsigned int)v10, a6, v31);
        }
      }
      SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v56);
      if ( ShouldCallWndProcHook(v26, 0x2000, v10, (struct tagWND *)a1) )
      {
        v50 = (unsigned __int64)*a1;
        DWORD2(v49) = v10;
        *(_QWORD *)&v49 = a3;
        v48[1] = v29;
        v48[0] = v31;
        xxxCallHook(0LL, 0LL, (__int64)v48, 12);
      }
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v56);
      FreeDelayedHooks();
      return 1LL;
    }
  }
}
