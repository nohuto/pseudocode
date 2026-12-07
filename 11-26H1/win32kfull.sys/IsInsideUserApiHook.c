/*
 * XREFs of ?IsInsideUserApiHook@@YAHXZ
 * Callers:
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxDWPPrint@@YAHPEAUtagWND@@PEAUHDC__@@_J@Z
 *     ?xxxRedrawHungWindow@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     _RegisterUserApiHook
 *     xxxCreateWindowEx
 *     xxxDefWindowProc
 *     xxxLoadUserApiHook
 *     xxxMenuDraw
 *     xxxMNCompute
 *     xxxPaintMenuBar
 *     xxxRealDefWindowProc
 *     xxxRedrawTitle
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsInsideUserApiHook(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return *(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 65344) >= 0;
}
