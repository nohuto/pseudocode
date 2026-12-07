/*
 * XREFs of _PnpMultiSzGetLen
 * Callers:
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _CmGetDeviceMappedPropertyFromRegProp
 *     _CmGetDeviceSiblings
 *     _PnpMultiSzDeleteString
 * Callees:
 *     <none>
 */

__int64 __fastcall PnpMultiSzGetLen(_WORD *a1)
{
  __int64 result; // rax
  _WORD *i; // rax
  __int64 v3; // rdx

  result = 0LL;
  if ( a1 )
  {
    for ( i = a1; *i; i += v3 + 1 )
    {
      v3 = -1LL;
      do
      {
        ++v3;
      }
      while ( i[v3] );
    }
    return (unsigned int)(i - a1) + 1;
  }
  return result;
}
