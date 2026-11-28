/*
 * XREFs of PciBus_S0Off @ 0x1C000E8E0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_GenericWakePower @ 0x1C000E0B8 (PciBus_GenericWakePower.c)
 */

__int64 __fastcall PciBus_S0Off(__int64 a1)
{
  PciBus_GenericWakePower(a1, 1);
  return 20LL;
}
