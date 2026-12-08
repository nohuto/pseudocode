/*
 * XREFs of ?IsCompositionInputWindowForHitTest@@YA_NPEAUtagWND@@@Z
 * Callers:
 *     ?RestoreLogicalPoint@@YAXPEAUtagWND@@PEAUtagPOINT@@PEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?HasFallbackInteractionSink@@YA_NPEBUtagWND@@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 */

bool __fastcall IsCompositionInputWindowForHitTest(struct tagWND *a1, __int64 a2)
{
  __int64 v4; // rdx

  if ( (*((_DWORD *)a1 + 95) & 0x40000000) == 0 )
  {
    return 0;
  }
  if ( (unsigned int)CoreWindowProp::IsComponent(a1, a2) )
  {
    return 1;
  }
  if ( (*((_DWORD *)a1 + 95) & 0x1000) != 0 )
  {
    return 0;
  }
  return !HasFallbackInteractionSink(a1, v4);
}
