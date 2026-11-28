/*
 * XREFs of Controller_EvtNotifyOnTransportCharacteristicsChangeCanceledOnQueue @ 0x14001C4D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Controller_EvtNotifyOnTransportCharacteristicsChangeCanceledOnQueue(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           3221225760LL);
}
