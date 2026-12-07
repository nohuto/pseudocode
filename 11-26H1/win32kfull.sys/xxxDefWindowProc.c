/*
 * XREFs of xxxDefWindowProc
 * Callers:
 *     ?DrawThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     ?xxxDoSend@@YA_JPEAUtagWND@@I_K_J@Z
 *     ?xxxDrawSB2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@HI@Z
 *     ?xxxMoveThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     xxxDispatchMessage
 *     xxxEventWndProc
 *     xxxGetControlColor
 *     xxxMenuWindowProc
 *     xxxSendMessageCallback
 *     xxxSendTransformableMessageTimeout
 *     xxxValidateClassAndSize
 * Callees:
 *     ?IsInsideUserApiHook@@YAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     IsPseudoPwnd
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
 *     xxxLoadUserApiHook
 *     xxxRealDefWindowProc
 */

__int64 __fastcall xxxDefWindowProc(HWND a1, unsigned int a2, HWND a3, unsigned __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int64 v12; // rbp
  __int64 v13; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 (__fastcall *v20)(int, int, int, int, __int64, __int64); // rbx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 (__fastcall *v24)(int, int, int, int, __int64, __int64); // rbx
  __int64 v25; // rcx

  if ( !IsPseudoPwnd((__int64)a1)
    && *((struct tagTHREADINFO **)a1 + 2) != PtiCurrent()
    && (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1583);
  }
  if ( a2 == 397 || a2 == 325 )
  {
    return 0LL;
  }
  v12 = 0LL;
  if ( a2 != 60 )
  {
    v12 = a4;
  }
  if ( !IsInsideUserApiHook(v9, v8, v10, v11) )
  {
    return xxxRealDefWindowProc(a1, a2, a3, v12);
  }
  v13 = *((_QWORD *)a1 + 5);
  if ( *(char *)(v13 + 19) < 0 && (a2 != 130 || (*(_BYTE *)(v13 + 18) & 4) == 0 || *(__int16 *)(v13 + 42) < 0) )
  {
    return xxxRealDefWindowProc(a1, a2, a3, v12);
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0) & 1) != 0
    || !(unsigned int)xxxLoadUserApiHook() )
  {
    return xxxRealDefWindowProc(a1, a2, a3, v12);
  }
  v18 = a2 & 0x1FFFF;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 18LL) & 8) != 0 )
  {
    if ( (unsigned int)v18 < 0x400 )
    {
      v23 = (unsigned __int8)MessageTable[(unsigned __int16)a2];
      v24 = gapfnScSendMessage[v23];
      v25 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v23, v18, v16, v17) + 21040) + 552LL);
      return ((__int64 (__fastcall *)(HWND, _QWORD, HWND, unsigned __int64, _QWORD, __int64, int, _QWORD))v24)(
               a1,
               a2,
               a3,
               v12,
               0LL,
               v25,
               1,
               0LL);
    }
    v22 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v15, v18, v16, v17) + 21040) + 552LL);
    return SfnDWORD((__int64 *)a1, a2, (__int64)a3, v12, 0LL, v22);
  }
  if ( (unsigned int)v18 >= 0x400 )
  {
    v22 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v15, v18, v16, v17) + 21040) + 744LL);
    return SfnDWORD((__int64 *)a1, a2, (__int64)a3, v12, 0LL, v22);
  }
  v19 = (unsigned __int8)MessageTable[(unsigned __int16)a2];
  v20 = gapfnScSendMessage[v19];
  v21 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v19, v18, v16, v17) + 21040) + 744LL);
  return ((__int64 (__fastcall *)(HWND, _QWORD, HWND, unsigned __int64, _QWORD, __int64, _DWORD, _QWORD))v20)(
           a1,
           a2,
           a3,
           v12,
           0LL,
           v21,
           0,
           0LL);
}
