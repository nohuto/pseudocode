/*
 * XREFs of AslpMemoryCheckBounds
 * Callers:
 *     AslpFileGetImageResourceDirectoryRoot
 *     AslpFileGetVersionBlockFromResourceRoot
 *     AslpFileGetVersionBlockImageOnly
 * Callees:
 *     <none>
 */

bool __fastcall AslpMemoryCheckBounds(
        unsigned __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // r10
  bool result; // al

  result = 0;
  if ( a1 >= a3 )
  {
    v4 = a1 + a2;
    if ( a1 <= a1 + a2 )
    {
      v5 = a3 + a4;
      if ( a1 <= a3 + a4 && v4 >= a3 && v4 <= v5 && a3 <= v5 && a2 <= a4 )
      {
        return 1;
      }
    }
  }
  return result;
}
