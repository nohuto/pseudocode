/*
 * XREFs of AslpMemoryCheckFileBounds
 * Callers:
 *     AslpImageFirstSectionUma
 * Callees:
 *     <none>
 */

bool __fastcall AslpMemoryCheckFileBounds(unsigned __int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // r8
  bool result; // al

  v3 = *(_QWORD *)(a3 + 32);
  result = 0;
  if ( a1 >= v3 )
  {
    v4 = a1 + a2;
    if ( a1 <= a1 + a2 )
    {
      v5 = *(_QWORD *)(a3 + 40);
      v6 = v5 + v3;
      if ( a1 <= v5 + v3 && v4 >= v3 && v4 <= v6 && v3 <= v6 && a2 <= v5 )
      {
        return 1;
      }
    }
  }
  return result;
}
