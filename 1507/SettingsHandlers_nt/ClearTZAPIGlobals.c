/*
 * XREFs of ClearTZAPIGlobals @ 0x1801FFBD0
 * Callers:
 *     ?UninitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800E9C9C (-UninitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void ClearTZAPIGlobals()
{
  if ( tzapi_globals )
  {
    RegCloseKey(tzapi_globals);
    tzapi_globals = 0LL;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    hKey = 0LL;
  }
  DeleteCriticalSection(&stru_180376090);
}
