/*
 * XREFs of FlpDereferenceWolProviderInterface @ 0x1401069B0
 * Callers:
 *     FlpSerializedWolPatternRequestUnderLock @ 0x140103F1C (FlpSerializedWolPatternRequestUnderLock.c)
 *     FlpSetArpNDOffload @ 0x140104C94 (FlpSetArpNDOffload.c)
 *     FlpSetDirectTcpPattern @ 0x1401069EC (FlpSetDirectTcpPattern.c)
 *     FlSetAllWolPatternParameters @ 0x140107570 (FlSetAllWolPatternParameters.c)
 *     FlpSetDirectWolPattern @ 0x1401077B4 (FlpSetDirectWolPattern.c)
 *     FlpSetAddressWolPattern @ 0x140107A18 (FlpSetAddressWolPattern.c)
 *     FlpSerializedDeleteWolPatternWorker @ 0x140108050 (FlpSerializedDeleteWolPatternWorker.c)
 *     FlpDisableWakeup @ 0x1401080EC (FlpDisableWakeup.c)
 *     FlpSerializedAddWolPatternWorker @ 0x140108370 (FlpSerializedAddWolPatternWorker.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1401083F0 (FlpHandlePowerSourceChangeForWol.c)
 *     FlpEnableWakeup @ 0x1401AB348 (FlpEnableWakeup.c)
 *     FlpSetLocalPortWakePattern @ 0x1401ABCA4 (FlpSetLocalPortWakePattern.c)
 * Callees:
 *     <none>
 */

LONG __fastcall FlpDereferenceWolProviderInterface(__int64 a1)
{
  LONG result; // eax

  result = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 860), 0xFFFFFFFE);
  if ( result == 3 )
    return KeSetEvent((PRKEVENT)(a1 + 864), 0, 0);
  return result;
}
