/*
 * XREFs of ?CComposeCallback_CreateInstance@@YAJPEAVCTLTStore@@PEAUIAggregateImageList@@AEBU_GUID@@PEAPEAX@Z @ 0x180266CF8
 * Callers:
 *     ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z @ 0x180269388 (-_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CComposeCallback@@QEAA@PEAVCTLTStore@@PEAUIAggregateImageList@@@Z @ 0x180266AB8 (--0CComposeCallback@@QEAA@PEAVCTLTStore@@PEAUIAggregateImageList@@@Z.c)
 *     ?Release@CComposeCallback@@UEAAKXZ @ 0x180268780 (-Release@CComposeCallback@@UEAAKXZ.c)
 */

__int64 __fastcall CComposeCallback_CreateInstance(
        struct CTLTStore *a1,
        struct IAggregateImageList *a2,
        const struct _GUID *a3,
        void **a4)
{
  CComposeCallback *v7; // rax
  CComposeCallback *v8; // rbx
  unsigned int v9; // edi

  *a4 = 0LL;
  v7 = (CComposeCallback *)DirectUI::HAllocAndZero((DirectUI *)0x20);
  if ( v7 )
    v8 = CComposeCallback::CComposeCallback(v7, a1, a2);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v9 = QISearch(v8, &stru_18062DEB0, &GUID_96ac5be8_bb26_4a9d_9212_1a9a91fdae25, a4);
    CComposeCallback::Release(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
