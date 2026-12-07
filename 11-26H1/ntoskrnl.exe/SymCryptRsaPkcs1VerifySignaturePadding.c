/*
 * XREFs of SymCryptRsaPkcs1VerifySignaturePadding
 * Callers:
 *     SymCryptRsaPkcs1Verify
 * Callees:
 *     SymCryptRsaPkcs1CheckSignaturePadding
 */

__int64 __fastcall SymCryptRsaPkcs1VerifySignaturePadding(
        const void *a1,
        size_t a2,
        __int64 a3,
        unsigned __int64 a4,
        char *a5,
        unsigned __int64 a6,
        int a7,
        char *a8)
{
  unsigned int v12; // ecx
  unsigned int v13; // ebx

  if ( (a7 & 0xFFFFFFFD) != 0 )
  {
    return 32782;
  }
  else
  {
    if ( !a3 )
    {
      return (unsigned int)SymCryptRsaPkcs1CheckSignaturePadding(a1, a2, 0LL, 0LL, a5, 1, a8, a6);
    }
    v12 = 0;
    v13 = 0;
    if ( a4 )
    {
      do
      {
        v12 = SymCryptRsaPkcs1CheckSignaturePadding(
                a1,
                a2,
                *(const void **)(a3 + 16LL * v13 + 8),
                *(unsigned int *)(a3 + 16LL * v13),
                a5,
                0,
                a8,
                a6);
        if ( !v12 )
        {
          break;
        }
        ++v13;
      }
      while ( v13 < a4 );
      if ( v12 && (a7 & 2) != 0 )
      {
        return (unsigned int)SymCryptRsaPkcs1CheckSignaturePadding(a1, a2, 0LL, 0LL, a5, 1, a8, a6);
      }
    }
  }
  return v12;
}
