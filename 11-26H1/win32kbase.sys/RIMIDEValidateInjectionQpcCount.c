/*
 * XREFs of RIMIDEValidateInjectionQpcCount
 * Callers:
 *     RIMIDEGetTimeStampDelta
 * Callees:
 *     <none>
 */

bool __fastcall RIMIDEValidateInjectionQpcCount(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  bool result; // al
  bool v7; // dl
  unsigned __int64 v8; // rcx

  result = 0;
  if ( a4 && !a1 || !a2 && !a1 || a4 )
  {
    return 1;
  }
  if ( a2 || !a1 || a5 )
  {
    v7 = 1;
    if ( *(_DWORD *)(a3 + 24) == 7 )
    {
      v7 = *(_DWORD *)(a3 + 272) == 0;
    }
    v8 = a1 - a2;
    if ( v8 )
    {
      if ( v7 )
      {
        return v8 <= *(_QWORD *)(a3 + 816);
      }
      return 1;
    }
  }
  return result;
}
