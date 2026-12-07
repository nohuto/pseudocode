/*
 * XREFs of ?UserModeSupportsUserModeScrollBars@NonClient@Scrollbar@@YA_NXZ
 * Callers:
 *     ?xxxDWP_DoCancelMode@@YAXPEAUtagWND@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     xxxCreateWindowEx
 *     xxxDrawWindowFrame
 *     xxxRealDefWindowProc
 *     xxxSysCommand
 * Callees:
 *     <none>
 */

bool __fastcall Scrollbar::NonClient::UserModeSupportsUserModeScrollBars(
        Scrollbar::NonClient *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  return *(_DWORD *)(W32GetUserSessionState(this, a2, a3, a4) + 72440) > 0x5867u;
}
