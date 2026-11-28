/*
 * XREFs of FlpDereferenceWolProviderInterface @ 0x1C0096144
 * Callers:
 *     FlpSerializedDeleteWolPatternWorker @ 0x1C0079B10 (FlpSerializedDeleteWolPatternWorker.c)
 *     FlpEnableWakeup @ 0x1C00952E0 (FlpEnableWakeup.c)
 *     FlpSetDirectWolPattern @ 0x1C009548C (FlpSetDirectWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C0095E44 (FlpSetArpNDOffload.c)
 *     FlpSerializedAddWolPatternWorker @ 0x1C00960D0 (FlpSerializedAddWolPatternWorker.c)
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C0098B10 (FlpSerializedWolPatternRequestUnderLock.c)
 *     FlpDisableWakeup @ 0x1C0182AC4 (FlpDisableWakeup.c)
 *     FlpSetDirectTcpPattern @ 0x1C018376C (FlpSetDirectTcpPattern.c)
 *     FlpSetAddressWolPattern @ 0x1C01844F0 (FlpSetAddressWolPattern.c)
 * Callees:
 *     <none>
 */

LONG __fastcall FlpDereferenceWolProviderInterface(__int64 a1)
{
  LONG result; // eax

  result = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 764), 0xFFFFFFFE) - 2;
  if ( result == 1 )
    return KeSetEvent((PRKEVENT)(a1 + 768), 0, 0);
  return result;
}
