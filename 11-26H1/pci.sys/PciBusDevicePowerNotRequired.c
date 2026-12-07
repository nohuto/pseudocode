/*
 * XREFs of PciBusDevicePowerNotRequired
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerStateM
 *     WPP_RECORDER_SF_Di
 */

void __fastcall PciBusDevicePowerNotRequired(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // [rsp+20h] [rbp-28h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_Di(*(PVOID *)(a1 + 1256), *(unsigned int *)(a1 + 324), a3, 0xFu, v4);
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x1000uLL);
  PciBus_PowerStateM(a1, 1LL, a3);
}
