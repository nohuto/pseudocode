/*
 * XREFs of WheaHighIrqlLogSelEventHandlerUnregister
 * Callers:
 *     <none>
 * Callees:
 *     WheapHighIrqlLogSelEventHandlerAcquireLock
 */

void WheaHighIrqlLogSelEventHandlerUnregister(void)
{
  __int64 v0; // r9

  if ( WheapHighIrqlLogSelHandler )
  {
    WheapHighIrqlLogSelEventHandlerAcquireLock(1);
    unk_140EFCA08 = v0;
    unk_140EFCA10 = v0;
    WheapHighIrqlLogSelHandler = v0;
    _InterlockedExchange(&dword_140EFCA04, v0);
  }
}
