/*
 * XREFs of HvlIterateSecurePagesForHibernation
 * Callers:
 *     PopWriteSecurePages
 * Callees:
 *     HvlpEndSecurePageListIteration
 *     HvlpStartSecurePageListIteration
 *     PopWriteSecurePagesCallback
 *     VslGetSecurePageList
 */

__int64 __fastcall HvlIterateSecurePagesForHibernation(__int64 a1, __int64 a2, void *a3, unsigned int *a4)
{
  __int64 result; // rax
  int SecurePageList; // ebx
  unsigned int v9; // [rsp+30h] [rbp-38h] BYREF
  PHYSICAL_ADDRESS v10[6]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v11; // [rsp+70h] [rbp+8h] BYREF

  v11 = a1;
  v10[0].QuadPart = 0LL;
  v9 = 0;
  result = HvlpStartSecurePageListIteration(
             0,
             3u,
             (char *)HvlpHibernateScratchPage + 4096,
             (char *)HvlpHibernateScratchPage + (unsigned int)((HvlpHibernateScratchPageCount - 2) << 12) + 4096,
             (HvlpHibernateScratchPageCount - 2) << 12,
             v10);
  if ( (int)result >= 0 )
  {
    do
    {
      LOBYTE(v11) = 0;
      SecurePageList = VslGetSecurePageList(1u, 0LL, &v9, &v11);
      if ( SecurePageList >= 0 )
      {
        PopWriteSecurePagesCallback(a2, v10[0].QuadPart, v9);
      }
    }
    while ( !SecurePageList );
    HvlpEndSecurePageListIteration(0, a3, a4);
    if ( SecurePageList == -2147483622 )
    {
      return 0;
    }
    return (unsigned int)SecurePageList;
  }
  return result;
}
