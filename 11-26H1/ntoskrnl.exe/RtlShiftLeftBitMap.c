/*
 * XREFs of RtlShiftLeftBitMap
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     RtlClearBits
 *     RtlExtractBitMap
 */

void __fastcall RtlShiftLeftBitMap(PRTL_BITMAP BitMapHeader, ULONG NumberToClear)
{
  unsigned int SizeOfBitMap; // r9d

  if ( NumberToClear )
  {
    SizeOfBitMap = BitMapHeader->SizeOfBitMap;
    if ( NumberToClear < BitMapHeader->SizeOfBitMap )
    {
      RtlExtractBitMap(BitMapHeader, BitMapHeader, NumberToClear, SizeOfBitMap - NumberToClear);
      RtlClearBits(BitMapHeader, BitMapHeader->SizeOfBitMap - NumberToClear, NumberToClear);
    }
    else
    {
      memset_0(BitMapHeader->Buffer, 0, 4 * (((SizeOfBitMap & 0x1F) != 0) + (SizeOfBitMap >> 5)));
    }
  }
}
