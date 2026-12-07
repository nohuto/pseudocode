/*
 * XREFs of ObQueryNameInfo
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ObQueryNameInfo(__int64 a1)
{
  if ( (*(_BYTE *)(a1 - 22) & 2) != 0 )
  {
    return a1 - 48 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(a1 - 22) & 3];
  }
  else
  {
    return 0LL;
  }
}
