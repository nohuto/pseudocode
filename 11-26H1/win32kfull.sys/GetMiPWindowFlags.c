/*
 * XREFs of ?GetMiPWindowFlags@@YA_KPEAUtagWND@@@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     PostMousePointerLeaveAndCleanup
 * Callees:
 *     _GetProp
 */

__int64 __fastcall GetMiPWindowFlags(struct tagWND *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 UserSessionState; // rax

  result = 0LL;
  if ( a1 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    return GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42508), 1u);
  }
  return result;
}
