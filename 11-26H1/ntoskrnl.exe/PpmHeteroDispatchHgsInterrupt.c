/*
 * XREFs of PpmHeteroDispatchHgsInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     EtwEventEnabled
 *     EtwWriteEx
 *     KiInsertQueueDpc
 */

__int64 PpmHeteroDispatchHgsInterrupt()
{
  __int64 result; // rax

  if ( PpmEtwRegistered && EtwEventEnabled(PpmEtwHandle, &PPM_ETW_WPS_DYNAMIC_UPDATE) )
  {
    EtwWriteEx(PpmEtwHandle, &PPM_ETW_WPS_DYNAMIC_UPDATE, 0LL, 0, 0LL, 0LL, 0, 0LL);
  }
  result = (unsigned int)_InterlockedExchange(&PpmHeteroHgsUpdateQueued, 1);
  if ( !(_DWORD)result )
  {
    return KiInsertQueueDpc((ULONG_PTR)&PpmHeteroHgsUpdateDpc, 0LL, 0LL, 0LL, 0);
  }
  return result;
}
