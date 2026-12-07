/*
 * XREFs of MiRequestIoPageMdlCacheRelease
 * Callers:
 *     MiMultiReferenceCountPageClaimCandidate
 *     MiPfnsWorthTrying
 * Callees:
 *     IoTryReleasePages
 */

void __fastcall MiRequestIoPageMdlCacheRelease(unsigned __int64 a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // rdx

  v1 = *(_QWORD *)(48 * a1 - 0x21FFFFFFFFF8LL);
  if ( v1 >= 0xFFFFF68000000000uLL && v1 <= 0xFFFFF6FFFFFFFFFFuLL )
  {
    v2 = (__int64)(v1 << 25) >> 16;
    if ( (v2 < 0xFFFFF68000000000uLL || v2 > 0xFFFFF6FFFFFFFFFFuLL) && v2 < 0x7FFFFFFF0000LL )
    {
      IoTryReleasePages(a1, 1LL);
    }
  }
}
