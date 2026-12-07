/*
 * XREFs of KiDecodeTolerableDelayValue
 * Callers:
 *     ExpTimerPause
 *     KeCancelTimerInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall KiDecodeTolerableDelayValue(unsigned __int8 a1)
{
  return 10000
       * ((unsigned __int16)((((a1 & 0x38) != 0 ? 8 : 0) | a1 & 7) << (3 - ((a1 & 0x38) != 0) + ((a1 >> 3) & 7))) >> 3);
}
