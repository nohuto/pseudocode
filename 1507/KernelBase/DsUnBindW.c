/*
 * XREFs of DsUnBindW @ 0x18006E0E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x180077A00 (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

DWORD __stdcall DsUnBindW(HANDLE *phDS)
{
  if ( (unsigned __int8)IsDsFreeDomainControllerInfoWWorkerPresent() )
    return DsUnBindWWorker(phDS);
  BaseSetLastNTError(-1073741822);
  return 127;
}
