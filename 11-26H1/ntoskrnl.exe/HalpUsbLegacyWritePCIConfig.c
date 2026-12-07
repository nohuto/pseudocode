/*
 * XREFs of HalpUsbLegacyWritePCIConfig
 * Callers:
 *     HalpUsbLegacyStopUhciInterrupt
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpUsbLegacyWritePCIConfig(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  int v5; // [rsp+20h] [rbp-18h]

  v5 = 4;
  return guard_dispatch_icall_no_overrides(a2, a3, a4, 192LL, v5);
}
