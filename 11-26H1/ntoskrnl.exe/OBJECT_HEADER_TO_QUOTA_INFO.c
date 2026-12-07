/*
 * XREFs of OBJECT_HEADER_TO_QUOTA_INFO
 * Callers:
 *     NtQueryObject
 *     ObGetObjectInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall OBJECT_HEADER_TO_QUOTA_INFO(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 26) & 8) != 0 )
  {
    return a1 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(a1 + 26) & 0xF];
  }
  else
  {
    return 0LL;
  }
}
