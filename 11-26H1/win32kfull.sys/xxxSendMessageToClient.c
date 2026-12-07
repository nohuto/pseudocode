/*
 * XREFs of ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     xxxSendMessageCallback
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??0?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     _guard_dispatch_icall
 *     PrepareSentPointerMessageForClient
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
 *     xxxDefWindowProc
 */

void __fastcall xxxSendMessageToClient(
        struct tagWND *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        struct tagSMS *a5,
        int a6,
        __int64 *a7)
{
  __int64 v7; // r12
  unsigned int v8; // edi
  __int64 v10; // rcx
  unsigned int v11; // r14d
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v17; // rsi
  __int64 CurrentProcessWow64Process; // rax
  ULONG v19; // r8d
  __int64 v20; // rbx
  unsigned __int16 v21; // si
  __int64 v22; // rbx
  __int64 v23; // rbx
  __int64 UserSessionState; // rax
  __int64 v25; // rdx
  __int64 v26; // r9
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 (__fastcall *v33)(int, int, int, int, __int64, __int64); // rbx
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // r8
  signed __int32 v42[8]; // [rsp+0h] [rbp-B8h] BYREF
  __int64 Destination; // [rsp+20h] [rbp-98h]
  __int64 v44; // [rsp+28h] [rbp-90h]
  unsigned int v45; // [rsp+30h] [rbp-88h]
  struct tagSMS *v46; // [rsp+38h] [rbp-80h]
  unsigned int v47; // [rsp+50h] [rbp-68h]
  char *v48; // [rsp+58h] [rbp-60h]
  volatile void *Address[11]; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v50; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v51; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v52; // [rsp+D8h] [rbp+20h] BYREF

  v52 = a4;
  v51 = a3;
  v50 = a2;
  v7 = a3;
  v8 = a2;
  if ( (((unsigned int)(a2 - 577) <= 3 || (unsigned int)(a2 - 581) <= 0x12 && (_DWORD)a2 != 589) && (_DWORD)a2 != 595
     || (_DWORD)a2 == 528 && (_WORD)a3 == 582)
    && (_WORD)a3 != 1 )
  {
    if ( !(unsigned int)PrepareSentPointerMessageForClient(&v50, (void **)&v51, &v52, 0LL) )
    {
      v10 = 0LL;
LABEL_49:
      *a7 = v10;
      return;
    }
    v7 = v51;
    v8 = v50;
  }
  v48 = (char *)a1 + 40;
  v11 = (*(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 18LL) >> 3) & 1;
  v47 = v11;
  if ( (unsigned int)PsGetWin32KFilterSet(a1, a2) == 5 )
  {
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v13, v12);
    v13 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
    v17 = *(_QWORD *)(v13 + 512);
    Address[0] = *(volatile void **)(v17 + 248);
    _InterlockedOr(v42, 0);
    if ( Address[0] )
    {
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
      v19 = 1;
      if ( !CurrentProcessWow64Process )
      {
        v19 = 4;
      }
      ProbeForRead(Address[0], 0x20uLL, v19);
      if ( *(_QWORD *)Address[0] )
      {
        *(_QWORD *)(v17 + 224) |= 0x100uLL;
LABEL_44:
        if ( (v8 & 0x1FFFF) >= 0x400 )
        {
          v37 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v13, v12, v14, v15) + 21040) + 752LL);
          v38 = *(_QWORD *)v48;
          v46 = a5;
          v45 = v11;
          v44 = v37;
          Destination = *(_QWORD *)(v38 + 120);
LABEL_36:
          v31 = SfnDWORD((__int64 *)a1, v8, v7, v52, Destination, v44);
LABEL_48:
          v10 = v31;
          goto LABEL_49;
        }
        v39 = (unsigned __int8)MessageTable[(unsigned __int16)v8];
        v33 = gapfnScSendMessage[v39];
        v40 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v39, v12, v14, v15) + 21040) + 752LL);
        v41 = *(_QWORD *)v48;
        v46 = a5;
        v45 = v11;
        v44 = v40;
        Destination = *(_QWORD *)(v41 + 120);
        goto LABEL_47;
      }
    }
  }
  if ( *(int *)(W32GetUserSessionState(v13, v12, v14, v15) + 65344) >= 0 || v8 == 90 )
  {
    goto LABEL_44;
  }
  v20 = *((_QWORD *)a1 + 5);
  v21 = *(_WORD *)(v20 + 42) & 0x2FFF;
  LOWORD(v50) = v21;
  if ( (v21 < 0x2A1u || v21 > 0x2AAu) && v21 != 666 )
  {
    goto LABEL_44;
  }
  v22 = *(_QWORD *)(v20 + 120);
  Address[0] = (volatile void *)v21;
  v13 = *(_QWORD *)(W32GetUserSessionState(v13, v12, v14, v15) + 21040);
  if ( v22 != *(_QWORD *)(v13 + 8 * (__int64)Address[0] - 4744) )
  {
    v23 = *(_QWORD *)(*(_QWORD *)v48 + 120LL);
    v13 = *(_QWORD *)(W32GetUserSessionState(v13, v12, v14, v15) + 21040);
    if ( v23 != *(_QWORD *)(v13 + 8 * (__int64)Address[0] - 4936) )
    {
      goto LABEL_44;
    }
  }
  UserSessionState = W32GetUserSessionState(v13, v12, v14, v15);
  v27 = 2 * ((__int64)Address[0] + 652);
  v28 = *(_QWORD *)(UserSessionState + 16 * ((__int64)Address[0] + 652) + 8);
  if ( !v28
    || v8 <= *(_DWORD *)(UserSessionState + 16 * ((__int64)Address[0] + 652))
    && (v27 = v8 & 7,
        v25 = (unsigned int)(1 << v27),
        ((unsigned __int8)v25 & *(_BYTE *)(((unsigned __int64)v8 >> 3) + v28)) != 0)
    || (*(_BYTE *)(*(_QWORD *)v48 + 18LL) & 1) != 0 )
  {
    if ( (v8 & 0x1FFFF) >= 0x400 )
    {
      if ( v21 == 666 )
      {
        v30 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v27, v25, v28, v26) + 21040) + 7592LL);
      }
      else
      {
        v29 = W32GetUserSessionState(v27, v25, v28, v26);
        v30 = *(_QWORD *)(*(_QWORD *)(v29 + 21040) + 8LL * (unsigned __int16)v50 - 4608);
      }
      v46 = a5;
      v45 = v11;
      v44 = v30;
      Destination = v11;
      goto LABEL_36;
    }
    v32 = (unsigned __int8)MessageTable[(unsigned __int16)v8];
    v33 = gapfnScSendMessage[v32];
    if ( v21 == 666 )
    {
      v35 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v32, v25, v28, v26) + 21040) + 7592LL);
    }
    else
    {
      v34 = W32GetUserSessionState(v32, v25, v28, v26);
      v35 = *(_QWORD *)(*(_QWORD *)(v34 + 21040) + 8LL * (unsigned __int16)v50 - 4608);
    }
    v46 = a5;
    v45 = v11;
    v44 = v35;
    Destination = v11;
LABEL_47:
    v31 = ((__int64 (__fastcall *)(struct tagWND *, _QWORD, __int64, __int64, __int64, __int64, unsigned int, struct tagSMS *))v33)(
            a1,
            v8,
            v7,
            v52,
            Destination,
            v44,
            v45,
            v46);
    goto LABEL_48;
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(Address);
  if ( a6 )
  {
    Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)Address, (__int64)a1);
  }
  *a7 = xxxDefWindowProc((int)a1, v8, v7, v52);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(Address, v36);
}
