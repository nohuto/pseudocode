/*
 * XREFs of ?GetCompositionInputWindowUIOwner@@YAPEAUtagWND@@PEBU1@@Z
 * Callers:
 *     ?AltF4Callback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 *     ?StoreTransform@InputTransform@@YAHPEAUtagWND@@PEBUtagINPUT_TRANSFORM@@PEA_K@Z
 *     ?xxxMouseActivate@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@PEBUtagQMSG@@H@Z
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     _anonymous_namespace_::xxxTouchSetForegroundCheckNoActivate
 *     EditionChangeForegroundQueueForMouseInput
 *     EditionChangeForegroundQueueForMouseInputWithSourceIdentity
 *     EditionGetCompositionInputWindowUIOwner
 *     EditionPostDwmSpeedHitTest
 *     xxxRealDefWindowProc
 *     xxxTrackMouseMove
 * Callees:
 *     ??$GetProp@VCInputQueueProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInputQueueProp@@@Z
 */

struct tagWND *__fastcall GetCompositionInputWindowUIOwner(const struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( (*((_DWORD *)a1 + 95) & 0x40000000) == 0 )
  {
    return 0LL;
  }
  v4 = 0LL;
  v6 = 0LL;
  CWindowProp::GetProp<CInputQueueProp>((__int64)a1, &v6, a3, a4);
  if ( *(_DWORD *)(v6 + 32) )
  {
    return *(struct tagWND **)(v6 + 40);
  }
  return (struct tagWND *)v4;
}
