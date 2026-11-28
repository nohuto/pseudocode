/*
 * XREFs of EQoSAcquirePushLockExclusive @ 0x140184ED0
 * Callers:
 *     EQoSHkeClientNotifyDetachProvider @ 0x14025BFD0 (EQoSHkeClientNotifyDetachProvider.c)
 *     EQoSHkeDeregister @ 0x14025C0D8 (EQoSHkeDeregister.c)
 *     EQoSHkeRegister @ 0x14025C184 (EQoSHkeRegister.c)
 *     EQoSpNetRateControlDispatch @ 0x14025C660 (EQoSpNetRateControlDispatch.c)
 *     EQoSHkeClientNotifyAttachProvider @ 0x140266AC0 (EQoSHkeClientNotifyAttachProvider.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSAcquirePushLockExclusive(__int64 a1)
{
  KeEnterCriticalRegion();
  return ExAcquirePushLockExclusiveEx(a1, 0LL);
}
