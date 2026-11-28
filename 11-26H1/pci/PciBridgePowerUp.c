/*
 * XREFs of PciBridgePowerUp @ 0x140016BA0
 * Callers:
 *     PciBusPowerUpCompletion @ 0x140016A80 (PciBusPowerUpCompletion.c)
 *     ExpressBridgeSaveRestoreConfigurationForReset @ 0x140032820 (ExpressBridgeSaveRestoreConfigurationForReset.c)
 * Callees:
 *     ExpressBridgePowerUp @ 0x140016BD4 (ExpressBridgePowerUp.c)
 */

__int64 __fastcall PciBridgePowerUp(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // eax

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 1008) )
    return 0LL;
  v3 = ExpressBridgePowerUp();
  if ( v3 < 0 )
    return (unsigned int)v3;
  return v1;
}
