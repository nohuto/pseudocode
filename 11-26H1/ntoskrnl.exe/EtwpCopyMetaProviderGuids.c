/*
 * XREFs of EtwpCopyMetaProviderGuids
 * Callers:
 *     EtwpGetTraceGuidList
 * Callees:
 *     <none>
 */

__int64 (**__fastcall EtwpCopyMetaProviderGuids(__int64 a1, unsigned int a2))[2]
{
  unsigned int v2; // r9d
  __int64 i; // r8
  __int64 (**result)[2]; // rax
  __int64 v5; // rdx

  v2 = 17;
  if ( a2 <= 0x11 )
  {
    v2 = a2;
  }
  for ( i = 0LL; (unsigned int)i < v2; *(_OWORD *)(a1 + 8 * v5) = *(_OWORD *)result[2] )
  {
    result = (&EtwMetaProviderContext)[i];
    v5 = 2LL * (unsigned int)i;
    i = (unsigned int)(i + 1);
  }
  return result;
}
