/*
 * XREFs of FlpUninitializeProviderInterfaces @ 0x1C009526C
 * Callers:
 *     FlUnbindAdapter @ 0x1C0094F20 (FlUnbindAdapter.c)
 *     FlpAddInterfaceComplete @ 0x1C0098178 (FlpAddInterfaceComplete.c)
 *     FlRdmaUnbindAdapter @ 0x1C0185BC0 (FlRdmaUnbindAdapter.c)
 * Callees:
 *     FlpUninitializePacketProviderInterface @ 0x1C0097FB0 (FlpUninitializePacketProviderInterface.c)
 */

void __fastcall FlpUninitializeProviderInterfaces(__int64 a1)
{
  FlpUninitializePacketProviderInterface();
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64));
}
