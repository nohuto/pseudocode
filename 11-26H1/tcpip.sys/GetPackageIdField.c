/*
 * XREFs of GetPackageIdField
 * Callers:
 *     BuildEnumConditions
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPackageIdField(__int16 a1)
{
  int v1; // eax
  __int64 result; // rax
  int v3; // ecx

  v1 = a1;
  if ( a1 <= 63 )
  {
    if ( a1 != 63 )
    {
      if ( a1 <= 46 )
      {
        if ( a1 == 46 )
        {
          return 32LL;
        }
        if ( a1 != 36 && a1 != 38 )
        {
          if ( a1 != 40 && a1 != 42 )
          {
            return 32LL;
          }
          return 11LL;
        }
        return 13LL;
      }
      if ( a1 == 48 || a1 == 50 )
      {
        return 33LL;
      }
      if ( a1 == 52 || a1 == 54 )
      {
        return 17LL;
      }
    }
    return 8LL;
  }
  if ( a1 <= 69 )
  {
    if ( a1 != 69 )
    {
      if ( a1 == 64 || a1 == 65 )
      {
        return 10LL;
      }
      if ( (unsigned int)(a1 - 66) <= 1 )
      {
        return 11LL;
      }
    }
    return 7LL;
  }
  v3 = a1 - 83;
  if ( v1 == 83 )
  {
    return 2LL;
  }
  result = 11LL;
  if ( v3 == 1 )
  {
    return 2LL;
  }
  return result;
}
