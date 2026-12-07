/*
 * XREFs of ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 * Callers:
 *     ?xxxCreateDefaultImeWindow@@YAPEAUtagWND@@PEAU1@GPEAX@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     EditionCreateWindowStationEntryPoint
 *     NtUserCreateWindowEx
 *     NtUserCtxDisplayIOCtl
 *     NtUserDrawCaptionTemp
 *     NtUserfnIMECONTROL
 *     NtUserfnINDEVICECHANGE
 *     NtUserfnINLPHLPSTRUCT
 *     NtUserfnPOWERBROADCAST
 *     NtUserGetClassInfoEx
 *     NtUserGetClipboardData
 *     NtUserQueryInformationThread
 *     NtUserRegisterClassExWOW
 *     NtUserRegisterRawInputDevices
 *     NtUserResolveDesktopForWOW
 *     xxxValidateClassAndSize
 *     zzzSetDesktop
 * Callees:
 *     PopAndFreeW32ThreadLock
 */

__int64 __fastcall Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 16) != -1LL )
  {
    result = PopAndFreeW32ThreadLock(a1, a2);
    *(_QWORD *)(a1 + 16) = -1LL;
  }
  return result;
}
