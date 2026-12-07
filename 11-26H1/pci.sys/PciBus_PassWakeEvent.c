/*
 * XREFs of PciBus_PassWakeEvent
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerStateM
 *     PciBus_WakeStateM
 */

void __fastcall PciBus_PassWakeEvent(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx

  if ( *(_DWORD *)(a1 + 320) == 3
    && ((*(_DWORD *)(*(_QWORD *)(a1 + 168) + 72LL) & 4) != 0
     || (PciSystemWideHackFlags & 0x80u) != 0LL
     || (TestOscOverride[0] & 4) != 0)
    && *(_QWORD *)(a1 + 176)
    || (*(_DWORD *)(a1 + 1112) & 0x2000LL) == 0 )
  {
    v3 = 5LL;
    if ( (*(_DWORD *)(a1 + 1112) & 0x2000LL) == 0 )
    {
      v3 = 6LL;
    }
    PciBus_WakeStateM(a1, v3, a3);
  }
  else
  {
    PciBus_PowerStateM(a1, 5LL, a3);
  }
}
