/*
 * XREFs of ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 * Callers:
 *     ?SendDeviceIOControl@SimpleHapticsController@@QEAAJKPEAXK0KPEAK@Z
 *     ?xxxClientCopyDDEIn2@@YAHPEAUtagINTDDEINFO@@@Z
 *     ?xxxClientCopyDDEOut2@@YAKPEAUtagINTDDEINFO@@@Z
 *     ?xxxTooltipCallback@@YAXW4tagTOOLTIPID@@PEAUHFONT__@@PEAUHWND__@@@Z
 *     ClientEventCallback
 *     ClientFreeLibrary
 *     ClientGetListboxString
 *     ClientGetMessageMPH
 *     ClientImmLoadLayout
 *     ClientImmProcessKey
 *     ClientLoadLibrary
 *     ClientWaitMessageExMPH
 *     fnHkINDWORD
 *     fnHkINLPCBTACTIVATESTRUCT
 *     fnHkINLPCBTCREATESTRUCT
 *     fnHkINLPCHARHOOKSTRUCT
 *     fnHkINLPDEBUGHOOKSTRUCT
 *     fnHkINLPKBDLLHOOKSTRUCT
 *     fnHkINLPMOUSEHOOKSTRUCTEX
 *     fnHkINLPMSG
 *     fnHkINLPMSLLHOOKSTRUCT
 *     fnHkINLPNOTIFYSTRUCT
 *     fnHkINLPRECT
 *     SfnCOPYDATA
 *     SfnCOPYGLOBALDATA
 *     SfnDWORD
 *     SfnDWORDOPTINLPMSG
 *     SfnEMPTY
 *     SfnGESTURE
 *     SfnGETDBCSTEXTLENGTHS
 *     SfnGETWINDOWDATA
 *     SfnIMECONTROL
 *     SfnINCNTOUTSTRING
 *     SfnINCNTOUTSTRINGNULL
 *     SfnINDESTROYCLIPBRD
 *     SfnINDEVICECHANGE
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
 *     SfnOUTDWORDINDWORD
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
 *     xxxClientAddFontResourceW
 *     xxxClientAllocWindowClassExtraBytes
 *     xxxClientBroadcastThemeChange
 *     xxxClientCallDefaultInputHandler
 *     xxxClientCallDefWindowProc
 *     xxxClientCallDelegateThread
 *     xxxClientCallDitThread
 *     xxxClientCallLocalMouseHooks
 *     xxxClientCallWinEventProc
 *     xxxClientCharToWchar
 *     xxxClientCopyDDEIn1
 *     xxxClientCopyDDEOut1
 *     xxxClientCopyImage
 *     xxxClientDoScrollMenu
 *     xxxClientDrawScrollBar
 *     xxxClientDrawSize
 *     xxxClientEndScroll
 *     xxxClientExpandStringW
 *     xxxClientExtTextOutW
 *     xxxClientFindMnemChar
 *     xxxClientFreeDDEHandle
 *     xxxClientFreeWindowClassExtraBytes
 *     xxxClientGetCharsetInfo
 *     xxxClientGetDDEFlags
 *     xxxClientGetDDEHookData
 *     xxxClientGetTextExtentPointW
 *     xxxClientHitTestScrollBar
 *     xxxClientInitPSBInfo
 *     xxxClientLoadImage
 *     xxxClientLoadMenu
 *     xxxClientLoadStringW
 *     xxxClientLpkDrawTextEx
 *     xxxClientMonitorEnumProc
 *     xxxClientPSMTextOut
 *     xxxClientRimDevCallback
 *     xxxClientTrackInit
 *     xxxClientUpdateDpi
 * Callees:
 *     <none>
 */

void __fastcall LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired(LeaveEnterUserCritIfAcquired *this)
{
  __int64 v1; // rdx

  if ( *(_DWORD *)this )
  {
    v1 = *((unsigned int *)this + 1);
    if ( *(_DWORD *)this == 1 )
    {
      EnterSharedCrit(0LL, v1);
    }
    else
    {
      EnterCrit(0LL, v1);
    }
  }
}
