/*
 * XREFs of EQoSAcquirePushLockExclusive @ 0x1C00A4EEC
 * Callers:
 *     EQoSHkeClientNotifyAttachProvider @ 0x1C01E6920 (EQoSHkeClientNotifyAttachProvider.c)
 *     EQoSHkeDeregister @ 0x1C01E6A00 (EQoSHkeDeregister.c)
 *     EQoSHkeClientNotifyDetachProvider @ 0x1C01E9620 (EQoSHkeClientNotifyDetachProvider.c)
 *     EQoSHkeRegister @ 0x1C01E9710 (EQoSHkeRegister.c)
 *     EQoSpNetRateControlDispatch @ 0x1C01E9B00 (EQoSpNetRateControlDispatch.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSAcquirePushLockExclusive(__int64 a1)
{
  KeEnterCriticalRegion();
  return ExAcquirePushLockExclusiveEx(a1, 0LL);
}
