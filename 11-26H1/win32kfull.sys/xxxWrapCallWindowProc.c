/*
 * XREFs of ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckProcessIdentity@@YAHPEAUtagWND@@I_K_J@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     HMValidateHandleNoRip
 *     MicrosoftTelemetryAssertTriggeredArgsKM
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
 */

__int64 __fastcall xxxWrapCallWindowProc(
        struct tagWND *a1,
        unsigned int a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 Destination)
{
  __int64 v9; // rax
  int v10; // edx
  __int64 v11; // r8
  __int64 v12; // r15
  unsigned int v13; // ecx
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(int, int, int, int, __int64, __int64); // rdi
  __int16 v16; // bx
  __int64 v18; // rcx
  int v19; // edx
  __int64 v20; // r8
  __int16 v21; // ax
  __int64 (__fastcall *v22)(int, int, int, int, __int64, __int64); // rdi
  __int64 v23; // rcx
  BOOL v24; // ebx
  int v25; // edx
  __int64 v26; // r8
  __int64 v27; // [rsp+28h] [rbp-60h]
  __int64 v28; // [rsp+28h] [rbp-60h]
  __int64 v29; // [rsp+28h] [rbp-60h]
  __int64 v30; // [rsp+28h] [rbp-60h]

  if ( !(unsigned int)CheckProcessIdentity(a1, a2, a3, a4) )
  {
    return 0LL;
  }
  if ( *((struct tagTHREADINFO **)a1 + 2) != PtiCurrent() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1055);
  }
  v9 = HMValidateHandleNoRip(Destination, 7);
  v12 = v9;
  v13 = a2 & 0x1FFFF;
  if ( v9 )
  {
    if ( v13 >= 0x400 )
    {
      v28 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(*(_QWORD *)(v9 + 40), v10, v11) + 21040) + 752LL);
      return SfnDWORD((__int64 *)a1, a2, a3, a4, *(_QWORD *)(*(_QWORD *)(v12 + 40) + 16LL), v28);
    }
    else
    {
      v14 = (unsigned __int8)MessageTable[(unsigned __int16)a2];
      v15 = gapfnScSendMessage[v14];
      v16 = *(_WORD *)(*(_QWORD *)(v9 + 40) + 24LL);
      v27 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v14, v10, v11) + 21040) + 752LL);
      return ((__int64 (__fastcall *)(struct tagWND *, _QWORD, unsigned __int64, __int64, _QWORD, __int64, bool, _QWORD))v15)(
               a1,
               a2,
               a3,
               a4,
               *(_QWORD *)(*(_QWORD *)(v12 + 40) + 16LL),
               v27,
               (v16 & 2) != 0,
               0LL);
    }
  }
  else if ( v13 < 0x400 )
  {
    v21 = MessageTable[(unsigned __int16)a2];
    v22 = gapfnScSendMessage[(unsigned __int8)v21];
    v23 = *(_QWORD *)(W32GetUserSessionState((unsigned __int8)v21, v10, v11) + 21040);
    v24 = Destination == *(_QWORD *)(v23 + 480);
    v30 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v23, v25, v26) + 21040) + 560LL);
    return ((__int64 (__fastcall *)(struct tagWND *, _QWORD, unsigned __int64, __int64, unsigned __int64, __int64, BOOL, _QWORD))v22)(
             a1,
             a2,
             a3,
             a4,
             Destination,
             v30,
             v24,
             0LL);
  }
  else
  {
    v18 = *(_QWORD *)(W32GetUserSessionState(v13, v10, v11) + 21040);
    v29 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v18, v19, v20) + 21040) + 560LL);
    return SfnDWORD((__int64 *)a1, a2, a3, a4, Destination, v29);
  }
}
