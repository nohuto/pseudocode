/*
 * XREFs of RtlCopyFromUser
 * Callers:
 *     ??$DuplicateUnicodeStringFromUser@$00@@YAJV?$UserModePointer@UUSERMODE_UNICODE_STRING@@@@KPEAU_UNICODE_STRING@@@Z
 *     ??$ReadFromUser@UtagRECT@@@UmpDetail@@YA?AUtagRECT@@PEBU1@@Z
 *     ?CopyFromUser@UMPDOBJ@@QEAAXPEAXQEAX_K@Z
 *     ?ProbeAndDeepCaptureWinStaDesktopObjectAttributes@@YAJHPEAU_OBJECT_ATTRIBUTES@@AEAY0BAA@GAEAU1@AEAU_SECURITY_QUALITY_OF_SERVICE@@AEAPEAXAEAU_UNICODE_STRING@@AEAPEAG@Z
 *     ?ProbeAndReadFD_GLYPHSET@@YAPEAU_FD_GLYPHSET@@PEBU1@HK_K@Z
 *     ?ProbeAndReadIFIMETRICS@@YAPEAU_IFIMETRICS@@PEAU1@H_K@Z
 *     ?SetCopilotKeyRemap@@YA_NPEAX@Z
 *     ?UMPDDrvEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEAGKPEAPEAUHSURF__@@KPEAKKPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     ?xxxClientCopyDDEIn2@@YAHPEAUtagINTDDEINFO@@@Z
 *     ?xxxClientCopyDDEOut2@@YAKPEAUtagINTDDEINFO@@@Z
 *     _SetUserObjectInformation
 *     ClientEventCallback
 *     ClientFreeLibrary
 *     ClientGetListboxString
 *     ClientGetMessageMPH
 *     ClientImmLoadLayout
 *     ClientImmProcessKey
 *     ClientLoadLibrary
 *     ClientWaitMessageExMPH
 *     EditionCreateWindowStationEntryPoint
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
 *     NtGdiDdDDICreateDCFromMemory
 *     NtGdiDdDDIDestroyDCFromMemory
 *     NtGdiDdDDISharedPrimaryLockNotification
 *     NtGdiDdDDISharedPrimaryUnLockNotification
 *     NtUserApplyWindowAction
 *     NtUserChangeWindowMessageFilterEx
 *     NtUserConsoleControl
 *     NtUserFlashWindowEx
 *     NtUserfnINPGESTURENOTIFYSTRUCT
 *     NtUserfnTOUCHHITTESTING
 *     NtUserGetClipboardMetadata
 *     NtUserGetLatestInputMessageData
 *     NtUserGetMouseMovePointsEx
 *     NtUserGetWindowCompositionAttribute
 *     NtUserHwndQueryRedirectionInfo
 *     NtUserHwndSetRedirectionInfo
 *     NtUserInjectGesture
 *     NtUserMagGetContextInformation
 *     NtUserMagSetContextInformation
 *     NtUserMsgWaitForMultipleObjectsEx
 *     NtUserOpenWindowStation
 *     NtUserRedrawWindow
 *     NtUserRegisterClassExWOW
 *     NtUserRegisterCoreMessagingEndPoint
 *     NtUserRegisterEdgy
 *     NtUserRemoteConnect
 *     NtUserRequestLowLatencyProfile
 *     NtUserSetClassLongPtr
 *     NtUserSetCoveredWindowStates
 *     NtUserSetDesktopColorTransform
 *     NtUserSetProcessWin32Capabilities
 *     NtUserSetWindowCompositionAttribute
 *     NtUserTestForInteractiveUser
 *     NtUserTransformRect
 *     NtUserTranslateAccelerator
 *     RtlCopyFromUser$thunk$11487580757436585079
 *     SendGestureMessage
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
 *     xxxClientCallDevCallbackSimple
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
 *     xxxClientEnableMMCSS
 *     xxxClientEndScroll
 *     xxxClientExpandStringW
 *     xxxClientExtTextOutW
 *     xxxClientFindMnemChar
 *     xxxClientFreeDDEHandle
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
 *     xxxRemoteNotify
 *     xxxRemoteReconnect
 * Callees:
 *     ProbeForRead_0
 *     RtlCopyVolatileMemory
 */

__int64 (*__fastcall RtlCopyFromUser(volatile void *Destination, volatile void *Source, size_t Length))(void)
{
  __int64 (*result)(void); // rax

  result = _uma_functions;
  if ( _uma_functions )
  {
    return (__int64 (*)(void))_uma_functions();
  }
  if ( Length )
  {
    ProbeForRead_0(Source, Length, 1u);
    return (__int64 (*)(void))RtlCopyVolatileMemory(Destination, Source, Length);
  }
  return result;
}
