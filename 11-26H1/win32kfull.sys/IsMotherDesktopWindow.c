/*
 * XREFs of IsMotherDesktopWindow
 * Callers:
 *     ?DwmNotifyChildrenCreateDestroy@@YAXPEBUtagDESKTOP@@H@Z
 *     ?DwmNotifyWindowsMarginsChangeByTheme@@YAXXZ
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxFreeWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall IsMotherDesktopWindow(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // ebx
  __int64 UserSessionState; // rax

  v5 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  if ( a1 == *(_QWORD *)(UserSessionState + 69832) || a1 == *(_QWORD *)(UserSessionState + 69904) )
  {
    return 1;
  }
  return v5;
}
