/*
 * XREFs of FlpWaitForMiniportToReturnTransmittedPackets @ 0x140266AA0
 * Callers:
 *     FlpUninitializePacketProviderInterface @ 0x140128B90 (FlpUninitializePacketProviderInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpWaitForMiniportToReturnTransmittedPackets(__int64 a1)
{
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64));
}
