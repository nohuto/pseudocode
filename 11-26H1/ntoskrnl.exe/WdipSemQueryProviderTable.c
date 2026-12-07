/*
 * XREFs of WdipSemQueryProviderTable
 * Callers:
 *     WdipSemUpdateProviderTableWithEvent
 * Callees:
 *     <none>
 */

__int64 __fastcall WdipSemQueryProviderTable(_QWORD *a1)
{
  __int64 v1; // r8
  __int64 i; // rdx
  _QWORD *v4; // r10
  __int64 v5; // rcx

  v1 = 0LL;
  if ( a1 )
  {
    for ( i = 0LL; (unsigned int)i < dword_140F06FE0; i = (unsigned int)(i + 1) )
    {
      v4 = (_QWORD *)WdipSemProviderTable[i];
      v5 = *a1 - *v4;
      if ( *a1 == *v4 )
      {
        v5 = a1[1] - v4[1];
      }
      if ( !v5 )
      {
        return WdipSemProviderTable[i];
      }
    }
  }
  return v1;
}
