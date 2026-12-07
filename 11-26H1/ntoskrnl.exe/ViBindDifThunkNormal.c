/*
 * XREFs of ViBindDifThunkNormal
 * Callers:
 *     VfBindDifDDIWrappers
 * Callees:
 *     <none>
 */

char __fastcall ViBindDifThunkNormal(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  _QWORD *v6; // rcx
  char result; // al
  int v8; // edx

  while ( 1 )
  {
    if ( *(_DWORD *)(a1 + 48) == a3 )
    {
      v6 = *(_QWORD **)(a1 + 40);
      if ( v6 )
      {
        break;
      }
    }
    a1 += 56LL;
    if ( !*(_QWORD *)a1 )
    {
      return 0;
    }
  }
  *v6 = a4;
  v8 = *(_DWORD *)(a1 + 32) | 1;
  *(_DWORD *)(a1 + 32) = v8;
  result = 1;
  *(_DWORD *)(a5 + 12) |= v8;
  return result;
}
