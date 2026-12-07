/*
 * XREFs of HalpUsbLegacyReadPCIConfig
 * Callers:
 *     HalpUsbLegacyScanBusForHandoff
 *     HalpUsbLegacyStopOhciInterrupt
 *     HalpUsbLegacyStopUhciInterrupt
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpUsbLegacyReadPCIConfig(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        int a6)
{
  return guard_dispatch_icall_no_overrides(a2, a3, a4, a5, a6);
}
