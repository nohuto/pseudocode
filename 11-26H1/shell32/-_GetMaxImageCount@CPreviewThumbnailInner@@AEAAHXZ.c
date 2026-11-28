/*
 * XREFs of ?_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ @ 0x180236D48
 * Callers:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x1800C7064 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 * Callees:
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z @ 0x1801BDAB8 (-_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z.c)
 *     ?_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ @ 0x180238BCC (-_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPreviewThumbnailInner::_GetMaxImageCount(CPreviewThumbnailInner *this)
{
  struct CThumbnailControlHost *v1; // rbx
  struct CThumbnailControlHost *v3; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v4; // [rsp+28h] [rbp-20h] BYREF

  v4 = 1;
  v3 = 0LL;
  if ( (int)CPreviewThumbnailInner::_GetThumbnailControlHost(this, &v3) >= 0 )
  {
    v1 = v3;
    v4 = 1;
    if ( (int)CThumbnailControlHost::_EnsureItemThumbnail(v3) >= 0 )
      (*(void (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v1 + 25) + 72LL))(*((_QWORD *)v1 + 25), &v4);
  }
  return v4;
}
