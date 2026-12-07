/*
 * XREFs of SymCryptMlDsakeyGetValue
 * Callers:
 *     SymCryptMlDsaSelftest
 * Callees:
 *     SymCryptMlDsaPkEncode
 *     SymCryptMlDsaSkEncode
 */

__int64 __fastcall SymCryptMlDsakeyGetValue(__int64 a1, _OWORD *a2, unsigned __int64 a3, int a4, int a5)
{
  __int64 result; // rax
  int v6; // r9d
  int v7; // r9d

  if ( a5 )
  {
    return 32782LL;
  }
  v6 = a4 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 != 1 )
      {
        return 32782LL;
      }
      return SymCryptMlDsaPkEncode(a1, a2, a3);
    }
    else
    {
      return SymCryptMlDsaSkEncode(a1, a2, a3);
    }
  }
  else if ( a3 >= 0x20 )
  {
    if ( *(_BYTE *)(a1 + 20) )
    {
      result = 0LL;
      *a2 = *(_OWORD *)(a1 + 22);
      a2[1] = *(_OWORD *)(a1 + 38);
    }
    else
    {
      return 32785LL;
    }
  }
  else
  {
    return 32781LL;
  }
  return result;
}
