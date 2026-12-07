/*
 * XREFs of IsMiPEnabledForWindow
 * Callers:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?MiPIdleTimerFunc@@YAXPEAUtagWND@@I_K_J@Z
 *     ?ShouldGenerateMipMessage@@YA_NPEAUtagTHREADINFO@@PEBUtagQMSG@@PEAUtagWND@@H@Z
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     PostMousePointerLeaveAndCleanup
 *     xxxRealInternalGetMessage
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsMiPEnabledForWindow(__int64 a1)
{
  __int64 v1; // rax
  BOOL v2; // edx

  v1 = *(_QWORD *)(a1 + 16);
  v2 = (*(_BYTE *)(*(_QWORD *)(v1 + 456) + 808LL) & 4) != 0 || (*(_QWORD *)(v1 + 1360) & 0x2000000LL) != 0;
  if ( (*(_QWORD *)(v1 + 1360) & 0x4000000) != 0 && (*(_DWORD *)(a1 + 384) & 8) != 0 )
  {
    return (*(_DWORD *)(a1 + 380) >> 3) & 1;
  }
  return v2;
}
