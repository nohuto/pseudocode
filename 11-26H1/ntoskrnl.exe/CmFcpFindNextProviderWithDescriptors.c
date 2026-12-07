/*
 * XREFs of CmFcpFindNextProviderWithDescriptors
 * Callers:
 *     CmFcpSecondaryMultiPartDumpDataCallback
 *     CmFcpSecondaryMultiPartDumpDataCallback2
 * Callees:
 *     <none>
 */

__int64 *__fastcall CmFcpFindNextProviderWithDescriptors(__int64 *a1)
{
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // rdx

  while ( a1 != &qword_140EFC410 )
  {
    v1 = a1[14];
    if ( v1 )
    {
      v2 = a1[15];
      if ( v2 )
      {
        if ( v2 > v1 )
        {
          return a1;
        }
      }
    }
    a1 = (__int64 *)*a1;
  }
  return 0LL;
}
