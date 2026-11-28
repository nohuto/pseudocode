/*
 * XREFs of PciBus_QueryDeviceState @ 0x1C003D340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciBus_QueryDeviceState(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (*(_DWORD *)(a3 + 608) & 0x100000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a3 + 608), 0xFFEFFFFF);
    *(_QWORD *)(a1 + 56) |= 0x10uLL;
  }
  return 0LL;
}
