/*
 * XREFs of xxxDefPointerProc
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     xxxRealDefWindowProc
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SetMiPPromotion
 *     xxxPromotePointerToMouse
 */

__int64 __fastcall xxxDefPointerProc(__int64 a1, __int64 a2, unsigned __int16 a3, __int64 a4)
{
  int v5; // edi
  struct tagTHREADINFO *v6; // rax
  __int64 UserSessionState; // rax

  v5 = a2;
  if ( a3 == 1 )
  {
    v6 = PtiCurrent();
    SetMiPPromotion(v6, v5);
  }
  else if ( (unsigned __int64)(a4 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    xxxPromotePointerToMouse(a3, 0x10000000u);
  }
  else
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    CTouchProcessor::PromotePointerDataToMouse(*(_QWORD *)(UserSessionState + 3248), a4, 0x10000000LL);
  }
  return 0LL;
}
