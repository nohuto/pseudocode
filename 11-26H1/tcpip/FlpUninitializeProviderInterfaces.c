/*
 * XREFs of FlpUninitializeProviderInterfaces @ 0x140128B64
 * Callers:
 *     FlUnbindAdapter @ 0x14014D280 (FlUnbindAdapter.c)
 *     FlpAddInterfaceComplete @ 0x14014D5BC (FlpAddInterfaceComplete.c)
 *     FlRdmaUnbindAdapter @ 0x1401B4250 (FlRdmaUnbindAdapter.c)
 * Callees:
 *     FlpUninitializePacketProviderInterface @ 0x140128B90 (FlpUninitializePacketProviderInterface.c)
 */

void __fastcall FlpUninitializeProviderInterfaces(__int64 a1)
{
  FlpUninitializePacketProviderInterface(a1);
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80));
}
