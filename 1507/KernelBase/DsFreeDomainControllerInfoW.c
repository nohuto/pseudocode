/*
 * XREFs of DsFreeDomainControllerInfoW @ 0x180074EE0
 * Callers:
 *     <none>
 * Callees:
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x180077A00 (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

void __stdcall DsFreeDomainControllerInfoW(DWORD InfoLevel, DWORD cInfo, void *pInfo)
{
  if ( (unsigned __int8)IsDsFreeDomainControllerInfoWWorkerPresent() )
    DsFreeDomainControllerInfoWWorker(InfoLevel, cInfo, pInfo);
}
