/*
 * XREFs of ?SetMiPWindowFlags@@YAXPEAUtagWND@@_K@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     PostMousePointerLeaveAndCleanup
 * Callees:
 *     InternalSetProp
 */

void __fastcall SetMiPWindowFlags(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax

  if ( a1 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
    InternalSetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42508), a2, 5LL);
  }
}
