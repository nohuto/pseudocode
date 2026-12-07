/*
 * XREFs of MiGetControlAreaImageStartBit
 * Callers:
 *     MiCommitVadMetadataBits
 *     MiUpdateImageSystemWideBitmaps
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetControlAreaImageStartBit(__int64 a1)
{
  return *(unsigned int *)(a1 + 88);
}
