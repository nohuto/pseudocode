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
  __int64 v10; // rdx
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(int, int, int, int, __int64, __int64); // rdi
  __int16 v15; // bx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 (__fastcall *v20)(int, int, int, int, __int64, __int64); // rdi
  __int64 v21; // rcx
  BOOL v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // [rsp+28h] [rbp-60h]
  __int64 v25; // [rsp+28h] [rbp-60h]
  __int64 v26; // [rsp+28h] [rbp-60h]
  __int64 v27; // [rsp+28h] [rbp-60h]

  if ( !(unsigned int)CheckProcessIdentity(a1, a2, a3, a4) )
  {
    return 0LL;
  }
  if ( *((struct tagTHREADINFO **)a1 + 2) != PtiCurrent() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1055);
  }
  v9 = HMValidateHandleNoRip(Destination, 7);
  v11 = v9;
  v12 = a2 & 0x1FFFF;
  if ( v9 )
  {
    if ( (unsigned int)v12 >= 0x400 )
    {
      v25 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(*(_QWORD *)(v9 + 40), v10) + 21040) + 752LL);
      return SfnDWORD((__int64 *)a1, a2, a3, a4, *(_QWORD *)(*(_QWORD *)(v11 + 40) + 16LL), v25);
    }
    else
    {
      v13 = (unsigned __int8)MessageTable[(unsigned __int16)a2];
      v14 = gapfnScSendMessage[v13];
      v15 = *(_WORD *)(*(_QWORD *)(v9 + 40) + 24LL);
      v24 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v13, v10) + 21040) + 752LL);
      return ((__int64 (__fastcall *)(struct tagWND *, _QWORD, unsigned __int64, __int64, _QWORD, __int64, bool, _QWORD))v14)(
               a1,
               a2,
               a3,
               a4,
               *(_QWORD *)(*(_QWORD *)(v11 + 40) + 16LL),
               v24,
               (v15 & 2) != 0,
               0LL);
    }
  }
  else if ( (unsigned int)v12 < 0x400 )
  {
    v19 = (unsigned __int8)MessageTable[(unsigned __int16)a2];
    v20 = gapfnScSendMessage[v19];
    v21 = *(_QWORD *)(W32GetUserSessionState(v19, v10) + 21040);
    v22 = Destination == *(_QWORD *)(v21 + 480);
    v27 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v21, v23) + 21040) + 560LL);
    return ((__int64 (__fastcall *)(struct tagWND *, _QWORD, unsigned __int64, __int64, unsigned __int64, __int64, BOOL, _QWORD))v20)(
             a1,
             a2,
             a3,
             a4,
             Destination,
             v27,
             v22,
             0LL);
  }
  else
  {
    v17 = *(_QWORD *)(W32GetUserSessionState(v12, v10) + 21040);
    v26 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v17, v18) + 21040) + 560LL);
    return SfnDWORD((__int64 *)a1, a2, a3, a4, Destination, v26);
  }
}
