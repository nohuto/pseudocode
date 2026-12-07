/*
 * XREFs of ?ShouldReceiveTouchpadMessages@@YA_NPEBUtagTHREADINFO@@PEAUHWND__@@@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     PostPointerEventMessage
 *     xxxRealInternalGetMessage
 * Callees:
 *     <none>
 */

bool __fastcall ShouldReceiveTouchpadMessages(const struct tagTHREADINFO *a1, __int64 a2)
{
  return (unsigned int)IsTouchpadCapable((__int64)a1, a2) != 0;
}
