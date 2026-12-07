/*
 * XREFs of EngDeleteSurface
 * Callers:
 *     ?MulDisableSurface@@YAXPEAUDHPDEV__@@@Z
 *     ?MulEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 *     ?StubDispDisableSurface@@YAXPEAUDHPDEV__@@@Z
 *     ?StubDispEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 * Callees:
 *     ?bDeleteSurface@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHSURF__@@@Z
 */

BOOL __stdcall EngDeleteSurface(HSURF hsurf)
{
  BOOL result; // eax
  __int64 SessionState; // rax

  result = 1;
  if ( hsurf )
  {
    SessionState = W32GetSessionState(hsurf);
    return bDeleteSurface(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), hsurf);
  }
  return result;
}
