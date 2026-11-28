/*
 * XREFs of PciBus_SxArmed @ 0x140012360
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_SendDx @ 0x1400123C4 (PciBus_SendDx.c)
 */

__int64 __fastcall PciBus_SxArmed(volatile signed __int64 *a1)
{
  _InterlockedAnd64(a1 + 139, 0xFFFFFFFFFFFFFEFFuLL);
  PciBus_SendDx((PVOID)a1);
  return 20LL;
}
