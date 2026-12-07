/*
 * XREFs of ?_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ
 * Callers:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z
 * Callees:
 *     ?_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPreviewThumbnailInner::_GetMaxImageCount(CPreviewThumbnailInner *this)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  struct CThumbnailControlHost *v3; // rbx
  struct CThumbnailControlHost *v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = 1;
  v5 = 0LL;
  if ( (int)CPreviewThumbnailInner::_GetThumbnailControlHost(this, &v5) >= 0 )
  {
    v3 = v5;
    v6 = 1;
    if ( (int)CThumbnailControlHost::_EnsureItemThumbnail(v5, v1, v2) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v3 + 25) + 72LL))(*((_QWORD *)v3 + 25), &v6);
    }
  }
  return v6;
}
