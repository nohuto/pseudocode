/*
 * XREFs of PciBusDevicePowerNotRequired @ 0x1C000DB30
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x1C000F0FC (WPP_RECORDER_SF_D_ea_1C000F0FC.c)
 */

__int64 __fastcall PciBusDevicePowerNotRequired(__int64 a1)
{
  WPP_RECORDER_SF_D(
    *(_QWORD *)(a1 + 720),
    4,
    5,
    15,
    (__int64)&WPP_219e5985f3f59127d27299e6c5c0b37a_Traceguids,
    *(_DWORD *)(a1 + 244));
  _InterlockedOr((volatile signed __int32 *)(a1 + 608), 0x1000u);
  return PciBus_PowerStateM(a1, 1LL);
}
