/*
 * XREFs of ?OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPreviewThumbnailInner::OnSelectedItemChanged(struct IUnknown **this)
{
  CPreviewThumbnailInner *v1; // rbx
  __int64 v2; // rcx
  struct CThumbnailControlHost *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (CPreviewThumbnailInner *)(this - 30);
  if ( *((_DWORD *)this + 16) )
  {
    if ( !(unsigned int)IsReadingPaneVisible(*(this - 3)) )
    {
      v4 = 0LL;
      if ( (int)CPreviewThumbnailInner::_GetThumbnailControlHost(v1, &v4) >= 0 )
      {
        v2 = *((_QWORD *)v4 + 25);
        if ( v2 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 80LL))(v2);
        }
      }
    }
  }
  return CPreviewThumbnailInner::_UpdateItems(v1, 1, 0);
}
