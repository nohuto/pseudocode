/*
 * XREFs of ?IsPointerMessageTouchpad@@YAHPEAUtagTHREADINFO@@_KG@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     xxxRealInternalGetMessage
 * Callees:
 *     <none>
 */

__int64 __fastcall IsPointerMessageTouchpad(struct tagTHREADINFO *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v4; // bx
  __int64 UserSessionState; // rax

  v4 = a3;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  return CTouchProcessor::IsPointerMessageTouchpad(*(_QWORD *)(UserSessionState + 3248), (__int64)a1, a2, v4);
}
