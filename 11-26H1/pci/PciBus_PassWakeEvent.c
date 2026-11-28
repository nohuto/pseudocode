/*
 * XREFs of PciBus_PassWakeEvent @ 0x140011210
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_WakeStateM @ 0x14000BB00 (PciBus_WakeStateM.c)
 *     PciBus_PowerStateM @ 0x1400129A4 (PciBus_PowerStateM.c)
 */

void __fastcall PciBus_PassWakeEvent(__int64 a1, __int64 a2, int a3)
{
  int v3; // edx

  if ( *(_DWORD *)(a1 + 320) == 3
    && ((*(_DWORD *)(*(_QWORD *)(a1 + 168) + 72LL) & 4) != 0
     || (PciSystemWideHackFlags & 0x80u) != 0LL
     || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 4) != 0)
    && *(_QWORD *)(a1 + 176)
    || (*(_DWORD *)(a1 + 1112) & 0x2000LL) == 0 )
  {
    v3 = 5;
    if ( (*(_DWORD *)(a1 + 1112) & 0x2000LL) == 0 )
      v3 = 6;
    PciBus_WakeStateM(a1, v3, a3);
  }
  else
  {
    PciBus_PowerStateM(a1, 5LL);
  }
}
