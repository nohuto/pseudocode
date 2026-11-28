/*
 * XREFs of FlpWaitForMiniportToReturnNDKBinding @ 0x140266A14
 * Callers:
 *     FlpUninitializePacketProviderInterface @ 0x140128B90 (FlpUninitializePacketProviderInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpWaitForMiniportToReturnNDKBinding(struct _EX_RUNDOWN_REF *a1)
{
  ExWaitForRundownProtectionRelease(a1 + 7);
}
