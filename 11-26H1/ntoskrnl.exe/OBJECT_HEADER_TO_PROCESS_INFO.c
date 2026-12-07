/*
 * XREFs of OBJECT_HEADER_TO_PROCESS_INFO
 * Callers:
 *     ObGetObjectInformation
 *     ObpIncrementHandleCountEx
 * Callees:
 *     <none>
 */

__int64 __fastcall OBJECT_HEADER_TO_PROCESS_INFO(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 26) & 0x10) != 0 )
  {
    return a1 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(a1 + 26) & 0x1F];
  }
  else
  {
    return 0LL;
  }
}
