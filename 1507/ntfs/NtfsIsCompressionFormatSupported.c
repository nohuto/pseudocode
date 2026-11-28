/*
 * XREFs of NtfsIsCompressionFormatSupported @ 0x1C003825C
 * Callers:
 *     NtfsSetZeroOnDeallocate @ 0x1C0189664 (NtfsSetZeroOnDeallocate.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsIsCompressionFormatSupported(__int64 a1)
{
  __int16 v1; // ax
  char v2; // cl

  v1 = *(_WORD *)(a1 + 444);
  v2 = 1;
  if ( (_BYTE)v1 )
    return (unsigned __int8)v1 == 1;
  return v2;
}
