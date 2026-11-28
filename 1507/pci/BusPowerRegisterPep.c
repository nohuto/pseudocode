/*
 * XREFs of BusPowerRegisterPep @ 0x1C002BEA0
 * Callers:
 *     PciBus_Start @ 0x1C002C010 (PciBus_Start.c)
 * Callees:
 *     PciBus_PowerReference @ 0x1C00026F0 (PciBus_PowerReference.c)
 *     memset @ 0x1C0008400 (memset.c)
 */

__int64 __fastcall BusPowerRegisterPep(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 result; // rax
  unsigned int v6; // esi

  v2 = &unk_1C00236E0;
  v3 = 0LL;
  v4 = 2LL;
  do
  {
    *(v2 - 1) = v3;
    v3 += 1000000LL;
    *v2 = 0LL;
    *((_DWORD *)v2 + 2) = -1;
    v2 += 3;
    --v4;
  }
  while ( v4 );
  memset(&dword_1C0023710, 0, 0x60uLL);
  dword_1C0023710 = 1;
  qword_1C0023718 = (__int64)PciBus_PoFxActive;
  dword_1C0023714 = 1;
  qword_1C0023720 = (__int64)PciBus_PoFxIdle;
  qword_1C0023748 = a1;
  qword_1C0023728 = (__int64)PciBus_PoFxIdleState;
  qword_1C0023730 = (__int64)PciBusDevicePowerRequired;
  qword_1C0023738 = (__int64)PciBusDevicePowerNotRequired;
  qword_1C0023768 = (__int64)&unk_1C00236D8;
  xmmword_1C0023750 = xmmword_1C001AA50;
  dword_1C0023760 = 2;
  dword_1C0023764 = 1;
  result = PoFxRegisterDevice(*(_QWORD *)(a1 + 232), &dword_1C0023710, a1 + 712);
  v6 = result;
  if ( (int)result >= 0 )
  {
    PoFxSetDeviceIdleTimeout(*(_QWORD *)(a1 + 712), -1LL);
    PoFxActivateComponent(*(_QWORD *)(a1 + 712), 0LL, 2LL);
    PoFxStartDevicePowerManagement(*(_QWORD *)(a1 + 712));
    if ( *(int *)(a1 + 348) <= 1 && (PciSystemWideHackFlags & 0x2000) == 0 )
      PciBus_PowerReference(a1, 0);
    return v6;
  }
  return result;
}
