/*
 * XREFs of ??$Make@VCContactThumbnail@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCContactThumbnail@@@12@XZ @ 0x1803B2354
 * Callers:
 *     ?GetThumbnailAsync@CContactInformation@@UEAAJPEAPEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1803C3020 (-GetThumbnailAsync@CContactInformation@@UEAAJPEAPEAU-$IAsyncOperation@PEAUIRandomAccessStreamWit.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CContactThumbnail@@QEAA@XZ @ 0x1803B862C (--0CContactThumbnail@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCContactThumbnail@@@WRL@Microsoft@@QEAAXPEAVCContactThumbnail@@@Z @ 0x1803BC114 (-Attach@-$ComPtr@VCContactThumbnail@@@WRL@Microsoft@@QEAAXPEAVCContactThumbnail@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CContactThumbnail>(_QWORD *a1)
{
  void *v2; // rax
  CContactThumbnail *v3; // rax
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  if ( v2 )
  {
    v3 = CContactThumbnail::CContactThumbnail((CContactThumbnail *)v2);
    Microsoft::WRL::ComPtr<CContactThumbnail>::Attach(a1, v3);
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v5);
  return a1;
}
