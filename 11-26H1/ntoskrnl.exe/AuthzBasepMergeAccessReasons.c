/*
 * XREFs of AuthzBasepMergeAccessReasons
 * Callers:
 *     SepCommonAccessCheckEx
 * Callees:
 *     <none>
 */

bool __fastcall AuthzBasepMergeAccessReasons(__int64 a1, __int64 a2, int a3)
{
  __int64 i; // r9
  int v4; // ebx
  bool result; // al

  for ( i = 0LL; i != 32; ++i )
  {
    v4 = *(_DWORD *)(a2 + 4 * i);
    result = (a3 & v4) == 0;
    if ( !result || (v4 & 0xFF0000) != 0 )
    {
      if ( a3 )
      {
        *(_DWORD *)(a1 + 4 * i) |= a3 & *(_DWORD *)(a2 + 4 * i);
      }
      else
      {
        *(_DWORD *)(a1 + 4 * i) = v4;
      }
    }
  }
  return result;
}
