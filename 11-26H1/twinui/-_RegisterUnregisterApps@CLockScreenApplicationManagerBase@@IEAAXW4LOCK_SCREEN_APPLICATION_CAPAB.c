/*
 * XREFs of ?_RegisterUnregisterApps@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAPEBGI_N@Z @ 0x180395558
 * Callers:
 *     ?ReRegisterApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z @ 0x180393870 (-ReRegisterApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGI_N@Z @ 0x1803953FC (-_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABI.c)
 */

PVOID *__fastcall CLockScreenApplicationManagerBase::_RegisterUnregisterApps(
        __int64 a1,
        unsigned int a2,
        __int64 *a3,
        unsigned int a4,
        unsigned __int8 a5)
{
  unsigned int i; // ebx
  PVOID *result; // rax

  if ( a4 )
  {
    for ( i = 0; i < a4; ++i )
    {
      if ( *a3 )
        result = CLockScreenApplicationManagerBase::_RegisterUnregisterApp(a1, a2, *a3, i, a5);
      ++a3;
    }
  }
  return result;
}
