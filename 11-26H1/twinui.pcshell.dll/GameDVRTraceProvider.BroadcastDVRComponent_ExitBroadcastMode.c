/*
 * XREFs of ?BroadcastDVRComponent_ExitBroadcastMode@GameDVRTraceProvider@@SAXXZ
 * Callers:
 *     ?ExitBroadcastMode@BroadcastDVRComponent@@UEAAJXZ
 * Callees:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ
 *     ?Shell_BroadcastDVRComponent_ExitBroadcastMode@GameDVRTraceProvider@@SAXXZ
 *     __security_check_cookie
 */

void GameDVRTraceProvider::BroadcastDVRComponent_ExitBroadcastMode(void)
{
  __int64 v0; // rcx
  wchar_t pszDest[1032]; // [rsp+20h] [rbp-828h] BYREF

  GameDVR_OutputDebug::GameDVR_OutputDebug(pszDest, "BroadcastDVRComponent_ExitBroadcastMode");
  GameDVR_OutputDebug::OutputString(pszDest);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_ExitBroadcastMode(v0);
}
