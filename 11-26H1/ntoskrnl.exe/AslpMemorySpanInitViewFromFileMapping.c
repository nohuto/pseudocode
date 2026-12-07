/*
 * XREFs of AslpMemorySpanInitViewFromFileMapping
 * Callers:
 *     AslpFileGetVersionBlock
 *     AslpFileQueryExportName
 * Callees:
 *     <none>
 */

__int64 __fastcall AslpMemorySpanInitViewFromFileMapping(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  if ( a2 && (v2 = *(_QWORD *)(a2 + 32)) != 0 )
  {
    *a1 = v2;
    result = *(_QWORD *)(a2 + 40);
  }
  else
  {
    *a1 = 0LL;
    result = 0LL;
  }
  a1[1] = result;
  return result;
}
