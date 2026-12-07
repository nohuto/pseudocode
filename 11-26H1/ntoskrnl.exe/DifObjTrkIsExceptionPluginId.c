/*
 * XREFs of DifObjTrkIsExceptionPluginId
 * Callers:
 *     DifObjTrkQeuryInvokeDeleteRange
 * Callees:
 *     <none>
 */

char __fastcall DifObjTrkIsExceptionPluginId(int a1, __int64 a2, unsigned int a3)
{
  char v3; // r10
  __int64 i; // r9

  if ( !a2 || !a3 )
  {
    return 0;
  }
  v3 = 0;
  for ( i = 0LL; (unsigned int)i < a3; i = (unsigned int)(i + 1) )
  {
    if ( *(_DWORD *)(a2 + 4 * i) == a1 )
    {
      return 1;
    }
  }
  return v3;
}
