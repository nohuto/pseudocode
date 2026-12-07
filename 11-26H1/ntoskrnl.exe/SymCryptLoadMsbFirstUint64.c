/*
 * XREFs of SymCryptLoadMsbFirstUint64
 * Callers:
 *     HashpVerifyPkcs1Signature
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptLoadMsbFirstUint64(_BYTE *a1, unsigned __int64 a2, __int64 *a3)
{
  unsigned int v5; // r9d
  __int64 i; // r8
  __int64 v7; // rcx

  while ( a2 > 8 )
  {
    if ( *a1 )
    {
      return 32786;
    }
    ++a1;
    --a2;
  }
  v5 = 0;
  for ( i = 0LL; a2; --a2 )
  {
    v7 = (unsigned __int8)*a1++;
    i = v7 | (i << 8);
  }
  *a3 = i;
  return v5;
}
