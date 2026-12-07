/*
 * XREFs of UrlpFreeContext
 * Callers:
 *     RtlCanonicalizeUrl
 *     UrlpTransferString
 * Callees:
 *     <none>
 */

void __fastcall UrlpFreeContext(__int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 40);
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 0);
  }
}
