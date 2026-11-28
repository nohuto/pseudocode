/*
 * XREFs of PciBridgePowerDown @ 0x14000D3B4
 * Callers:
 *     PciBusPowerDown @ 0x14000D340 (PciBusPowerDown.c)
 *     ExpressBridgeSaveRestoreConfigurationForReset @ 0x140032820 (ExpressBridgeSaveRestoreConfigurationForReset.c)
 * Callees:
 *     ExpressBridgePowerDown @ 0x14000D558 (ExpressBridgePowerDown.c)
 */

__int64 __fastcall PciBridgePowerDown(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // eax

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 1008) )
    return 0LL;
  v2 = ExpressBridgePowerDown();
  if ( v2 < 0 )
    return (unsigned int)v2;
  return v1;
}
