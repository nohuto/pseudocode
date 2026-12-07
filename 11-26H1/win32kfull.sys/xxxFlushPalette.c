/*
 * XREFs of xxxFlushPalette
 * Callers:
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 * Callees:
 *     GreRealizeDefaultPalette
 *     xxxBroadcastPaletteChanged
 */

__int64 __fastcall xxxFlushPalette(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  GreRealizeDefaultPalette(*(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 56LL));
  return xxxBroadcastPaletteChanged(a1, 1LL);
}
