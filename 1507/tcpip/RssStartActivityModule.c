/*
 * XREFs of RssStartActivityModule @ 0x1C00A7450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS RssStartActivityModule()
{
  NTSTATUS result; // eax

  qword_1C01C1B98 = (__int64)&RssActivityClientList;
  RssActivityClientList = (__int64)&RssActivityClientList;
  KeInitializeSpinLock(&RssActivityClientListLock);
  result = NmrRegisterProvider(&RssActivityProviderNotify, 0LL, &RssActivityProviderHandle);
  if ( result >= 0 )
    _InterlockedExchangeAdd(&RssStartedModules, 4u);
  return result;
}
