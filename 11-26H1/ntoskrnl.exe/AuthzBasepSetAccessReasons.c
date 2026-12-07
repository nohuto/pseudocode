/*
 * XREFs of AuthzBasepSetAccessReasons
 * Callers:
 *     AuthzBasepAddAccessTypeList
 *     AuthzBasepUpdateParentTypeList
 *     SepCommonAccessCheckEx
 *     SepMaximumAccessCheckEx
 *     SepNormalAccessCheck
 *     SepNormalAccessCheckEx
 * Callees:
 *     <none>
 */

void __fastcall AuthzBasepSetAccessReasons(int a1, int a2, int a3, __int64 a4, char a5)
{
  __int64 v5; // r10
  int v6; // eax
  int v7; // edx

  if ( a4 )
  {
    v5 = 0LL;
    v6 = 1;
    v7 = a3 | a2;
    while ( v6 )
    {
      if ( (v6 & a1) != 0 && (a5 || !*(_DWORD *)(a4 + 4 * v5)) )
      {
        *(_DWORD *)(a4 + 4 * v5) = v7;
      }
      v5 = (unsigned int)(v5 + 1);
      v6 *= 2;
    }
  }
}
