/*
 * XREFs of KiFlushBhbDuringTrapEntryOrExit
 * Callers:
 *     sub_14073FCC7
 *     sub_140742F6A
 *     sub_1407438FE
 *     sub_14074430C
 *     sub_1407446FC
 *     sub_140744AEC
 *     sub_140744EDC
 *     sub_1407452CC
 *     sub_1407461BE
 *     sub_140746A6E
 *     sub_14074732E
 *     sub_14074B0C7
 *     sub_14074B687
 *     sub_14074C307
 *     sub_14074C707
 *     sub_14074CB07
 *     sub_14074D387
 *     sub_14074DBC7
 *     sub_14074E003
 *     sub_14074E407
 *     sub_14074E803
 *     sub_14074EC03
 *     sub_14074F083
 *     sub_14074F483
 *     sub_14074F883
 *     sub_140750207
 *     sub_140750683
 *     sub_1407512A0
 *     sub_140751AC7
 *     sub_140751F47
 *     sub_1407527C3
 *     sub_14075308D
 *     sub_1407534CD
 *     sub_140753907
 *     sub_140753C8C
 *     sub_140754010
 *     sub_140754521
 *     sub_140C69137
 *     sub_140C694F0
 * Callees:
 *     KiFlushBhbDuringTrapEntryOrExitAlderLake
 *     KiFlushBhbDuringTrapEntryOrExitPreAlderLake
 *     KiFlushBhbDuringTrapEntryOrExitTsx
 */

void KiFlushBhbDuringTrapEntryOrExit()
{
  char v0; // al

  v0 = KeGetPcr()->Prcb.BpbFeatures.AllFlags & 0x30;
  switch ( v0 )
  {
    case 16:
      KiFlushBhbDuringTrapEntryOrExitPreAlderLake();
      break;
    case 32:
      KiFlushBhbDuringTrapEntryOrExitAlderLake();
      break;
    case 48:
      KiFlushBhbDuringTrapEntryOrExitTsx();
      break;
    default:
      __debugbreak();
      break;
  }
}
