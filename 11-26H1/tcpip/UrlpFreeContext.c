/*
 * XREFs of UrlpFreeContext @ 0x140261394
 * Callers:
 *     RtlCanonicalizeUrl @ 0x1402606B8 (RtlCanonicalizeUrl.c)
 *     UrlpTransferString @ 0x140261910 (UrlpTransferString.c)
 * Callees:
 *     <none>
 */

void __fastcall UrlpFreeContext(__int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 40);
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
}
