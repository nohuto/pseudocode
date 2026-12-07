/*
 * XREFs of GetSessionDpiServerInfo
 * Callers:
 *     ?SetNCMetrics@@YAXPEAUtagNONCLIENTMETRICSW@@@Z
 *     ?xxxSetAndDrawNCMetrics@@YAHPEAU_UNICODE_STRING@@HPEAUtagNONCLIENTMETRICSW@@@Z
 *     FinalUserInit
 *     UserSetFont
 *     xxxSetWindowNCMetrics
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSessionDpiServerInfo(int a1, int a2, __int64 a3)
{
  return *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 21040) + 5096LL;
}
