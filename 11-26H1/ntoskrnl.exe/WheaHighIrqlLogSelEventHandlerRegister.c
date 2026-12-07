/*
 * XREFs of WheaHighIrqlLogSelEventHandlerRegister
 * Callers:
 *     <none>
 * Callees:
 *     WheapHighIrqlLogSelEventHandlerAcquireLock
 */

BOOLEAN WheaHighIrqlLogSelEventHandlerRegister(PFN_WHEA_HIGH_IRQL_LOG_SEL_EVENT_HANDLER Handler, PVOID Context)
{
  int v2; // r9d
  __int64 v3; // r10
  __int64 v4; // r11

  if ( WheapHighIrqlLogSelHandler )
  {
    LOBYTE(v2) = 0;
  }
  else
  {
    WheapHighIrqlLogSelEventHandlerAcquireLock(1);
    if ( WheapHighIrqlLogSelHandler )
    {
      LOBYTE(v2) = 0;
    }
    else
    {
      unk_140EFCA08 = v4;
      unk_140EFCA10 = v3;
      WheapHighIrqlLogSelHandler = v2;
    }
    _InterlockedExchange(&dword_140EFCA04, 0);
  }
  return v2;
}
