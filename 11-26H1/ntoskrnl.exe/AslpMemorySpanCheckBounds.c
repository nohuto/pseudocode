/*
 * XREFs of AslpMemorySpanCheckBounds
 * Callers:
 *     AslpFileGetVersionBlock
 *     AslpFileQueryExportName
 * Callees:
 *     <none>
 */

bool __fastcall AslpMemorySpanCheckBounds(unsigned __int64 *a1, unsigned __int64 *a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rdx
  bool result; // al

  v2 = *a1;
  v3 = *a2;
  result = 0;
  if ( *a1 >= *a2 )
  {
    v4 = a1[1];
    v5 = v2 + v4;
    if ( v2 <= v2 + v4 )
    {
      v6 = a2[1];
      v7 = v3 + v6;
      if ( v2 <= v3 + v6 && v5 >= v3 && v5 <= v7 && v3 <= v7 && v4 <= v6 )
      {
        return 1;
      }
    }
  }
  return result;
}
