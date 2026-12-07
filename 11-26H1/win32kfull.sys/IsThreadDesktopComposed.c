/*
 * XREFs of ?IsThreadDesktopComposed@@YAHPEBUtagTHREADINFO@@@Z
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxPointerWindowHitTest@@YAPEAUHWND__@@PEAUtagTHREADINFO@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHW4WindowHitTestOption@@PEBUtagPOINTEREVENTINT@@2PEAU4@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxWindowHitTestWithoutTargeting@@YAPEAUHWND__@@PEAUtagTHREADINFO@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHW4WindowHitTestOption@@PEBUtagPOINTEREVENTINT@@PEAU4@@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     HasVisRgnTracker
 *     xxxSetDeskWallpaper
 * Callees:
 *     <none>
 */

__int64 __fastcall IsThreadDesktopComposed(const struct tagTHREADINFO *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)a1 + 61);
  result = 0LL;
  if ( v1 )
  {
    return *(_DWORD *)(**(_QWORD **)(v1 + 8) + 64LL) & 1;
  }
  return result;
}
