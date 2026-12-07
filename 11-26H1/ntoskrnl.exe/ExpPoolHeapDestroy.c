/*
 * XREFs of ExpPoolHeapDestroy
 * Callers:
 *     ExpPoolCreate
 *     ExpPoolDestroy
 * Callees:
 *     RtlpHpHeapDestroy
 *     RtlpHpMetadataFree
 */

__int64 __fastcall ExpPoolHeapDestroy(unsigned __int64 a1)
{
  unsigned __int64 v2; // rcx
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
  {
    v4 = *(_OWORD *)a1;
    RtlpHpMetadataFree(v2, (__int64)&v4);
  }
  return RtlpHpHeapDestroy(a1);
}
