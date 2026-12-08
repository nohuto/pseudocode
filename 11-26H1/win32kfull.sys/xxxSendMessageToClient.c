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
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v15; // rsi
  __int64 CurrentProcessWow64Process; // rax
  ULONG v17; // r8d
  __int64 v18; // rbx
  unsigned __int16 v19; // si
  __int64 v20; // rbx
  __int64 v21; // rbx
  __int64 UserSessionState; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 (__fastcall *v30)(int, int, int, int, __int64, __int64); // rbx
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // r8
  signed __int32 v39[8]; // [rsp+0h] [rbp-B8h] BYREF
  __int64 Destination; // [rsp+20h] [rbp-98h]
  __int64 v41; // [rsp+28h] [rbp-90h]
  unsigned int v42; // [rsp+30h] [rbp-88h]
  struct tagSMS *v43; // [rsp+38h] [rbp-80h]
  unsigned int v44; // [rsp+50h] [rbp-68h]
  char *v45; // [rsp+58h] [rbp-60h]
  volatile void *Address[11]; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v47; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v48; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v49; // [rsp+D8h] [rbp+20h] BYREF

  v49 = a4;
  v48 = a3;
  v47 = a2;
  v7 = a3;
  v8 = a2;
  if ( (((unsigned int)(a2 - 577) <= 3 || (unsigned int)(a2 - 581) <= 0x12 && (_DWORD)a2 != 589) && (_DWORD)a2 != 595
     || (_DWORD)a2 == 528 && (_WORD)a3 == 582)
    && (_WORD)a3 != 1 )
  {
    if ( !(unsigned int)PrepareSentPointerMessageForClient(&v47, (void **)&v48, &v49, 0) )
    {
      v10 = 0LL;
LABEL_49:
      *a7 = v10;
      return;
    }
    v7 = v48;
    v8 = v47;
  }
  v45 = (char *)a1 + 40;
  v11 = (*(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 18LL) >> 3) & 1;
  v44 = v11;
  if ( (unsigned int)PsGetWin32KFilterSet(a1, a2) == 5 )
  {
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v13, v12);
    v13 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
    v15 = *(_QWORD *)(v13 + 512);
    Address[0] = *(volatile void **)(v15 + 248);
    _InterlockedOr(v39, 0);
    if ( Address[0] )
    {
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
      v17 = 1;
      if ( !CurrentProcessWow64Process )
      {
        v17 = 4;
      }
      ProbeForRead(Address[0], 0x20uLL, v17);
      if ( *(_QWORD *)Address[0] )
      {
        *(_QWORD *)(v15 + 224) |= 0x100uLL;
LABEL_44:
        if ( (v8 & 0x1FFFF) >= 0x400 )
        {
          v34 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v13, v12) + 21040) + 752LL);
          v35 = *(_QWORD *)v45;
          v43 = a5;
          v42 = v11;
          v41 = v34;
          Destination = *(_QWORD *)(v35 + 120);
LABEL_36:
          v28 = SfnDWORD((__int64 *)a1, v8, v7, v49, Destination, v41);
LABEL_48:
          v10 = v28;
          goto LABEL_49;
        }
        v36 = (unsigned __int8)MessageTable[(unsigned __int16)v8];
        v30 = gapfnScSendMessage[v36];
        v37 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v36, v12) + 21040) + 752LL);
        v38 = *(_QWORD *)v45;
        v43 = a5;
        v42 = v11;
        v41 = v37;
        Destination = *(_QWORD *)(v38 + 120);
        goto LABEL_47;
      }
    }
  }
  if ( *(int *)(W32GetUserSessionState(v13, v12) + 65344) >= 0 || v8 == 90 )
  {
    goto LABEL_44;
  }
  v18 = *((_QWORD *)a1 + 5);
  v19 = *(_WORD *)(v18 + 42) & 0x2FFF;
  LOWORD(v47) = v19;
  if ( (v19 < 0x2A1u || v19 > 0x2AAu) && v19 != 666 )
  {
    goto LABEL_44;
  }
  v20 = *(_QWORD *)(v18 + 120);
  Address[0] = (volatile void *)v19;
  v13 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 21040);
  if ( v20 != *(_QWORD *)(v13 + 8 * (__int64)Address[0] - 4744) )
  {
    v21 = *(_QWORD *)(*(_QWORD *)v45 + 120LL);
    v13 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 21040);
    if ( v21 != *(_QWORD *)(v13 + 8 * (__int64)Address[0] - 4936) )
    {
      goto LABEL_44;
    }
  }
  UserSessionState = W32GetUserSessionState(v13, v12);
  v24 = 2 * ((__int64)Address[0] + 652);
  v25 = *(_QWORD *)(UserSessionState + 16 * ((__int64)Address[0] + 652) + 8);
  if ( !v25
    || v8 <= *(_DWORD *)(UserSessionState + 16 * ((__int64)Address[0] + 652))
    && (v24 = v8 & 7,
        v23 = (unsigned int)(1 << v24),
        ((unsigned __int8)v23 & *(_BYTE *)(((unsigned __int64)v8 >> 3) + v25)) != 0)
    || (*(_BYTE *)(*(_QWORD *)v45 + 18LL) & 1) != 0 )
  {
    if ( (v8 & 0x1FFFF) >= 0x400 )
    {
      if ( v19 == 666 )
      {
        v27 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v24, v23) + 21040) + 7592LL);
      }
      else
      {
        v26 = W32GetUserSessionState(v24, v23);
        v27 = *(_QWORD *)(*(_QWORD *)(v26 + 21040) + 8LL * (unsigned __int16)v47 - 4608);
      }
      v43 = a5;
      v42 = v11;
      v41 = v27;
      Destination = v11;
      goto LABEL_36;
    }
    v29 = (unsigned __int8)MessageTable[(unsigned __int16)v8];
    v30 = gapfnScSendMessage[v29];
    if ( v19 == 666 )
    {
      v32 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v29, v23) + 21040) + 7592LL);
    }
    else
    {
      v31 = W32GetUserSessionState(v29, v23);
      v32 = *(_QWORD *)(*(_QWORD *)(v31 + 21040) + 8LL * (unsigned __int16)v47 - 4608);
    }
    v43 = a5;
    v42 = v11;
    v41 = v32;
    Destination = v11;
LABEL_47:
    v28 = ((__int64 (__fastcall *)(struct tagWND *, _QWORD, __int64, __int64, __int64, __int64, unsigned int, struct tagSMS *))v30)(
            a1,
            v8,
            v7,
            v49,
            Destination,
            v41,
            v42,
            v43);
    goto LABEL_48;
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(Address);
  if ( a6 )
  {
    Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)Address, (__int64)a1);
  }
  *a7 = xxxDefWindowProc((int)a1, v8, v7, v49);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(Address, v33);
}
