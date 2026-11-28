/*
 * XREFs of UrlpFreeContext @ 0x1C01EED30
 * Callers:
 *     RtlCanonicalizeUrl @ 0x1C01EE080 (RtlCanonicalizeUrl.c)
 *     UrlpTransferString @ 0x1C01EF28C (UrlpTransferString.c)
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
