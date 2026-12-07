/*
 * XREFs of AccelpQatSetCompressionWorkspace
 * Callers:
 *     AccelpQatOperationHandler
 * Callees:
 *     AccelpCacheCompressionHeaderFooterInformation
 *     memset_0
 */

__int64 __fastcall AccelpQatSetCompressionWorkspace(
        unsigned int *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        int a6)
{
  __int64 result; // rax

  memset_0(a1, 0, a2);
  a1[3] = a5;
  *a1 = a2;
  a1[1] = a3;
  a1[2] = a4;
  result = AccelpCacheCompressionHeaderFooterInformation((__int64)a1);
  if ( (int)result >= 0 )
  {
    *((_QWORD *)a1 + 7) = 0LL;
    if ( a6 )
    {
      *((_QWORD *)a1 + 7) = a1 + 20;
    }
    *((_QWORD *)a1 + 8) = 0LL;
    return 0LL;
  }
  return result;
}
