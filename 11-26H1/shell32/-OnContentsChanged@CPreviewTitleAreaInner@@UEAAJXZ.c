/*
 * XREFs of ?OnContentsChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x1800E29B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x1800E2184 (-_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ.c)
 *     ?_GetSelectedCount@CPreviewTitleAreaInner@@AEAAJPEAI@Z @ 0x1800E2A04 (-_GetSelectedCount@CPreviewTitleAreaInner@@AEAAJPEAI@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::OnContentsChanged(CPreviewTitleAreaInner *this)
{
  IUnknown **v1; // rdi
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r8
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (IUnknown **)((char *)this - 232);
  v6 = 0;
  v2 = 0;
  if ( (int)CPreviewTitleAreaInner::_GetSelectedCount((CPreviewTitleAreaInner *)((char *)this - 232), &v6) >= 0 && !v6 )
    return (unsigned int)CPreviewTitleAreaInner::_RefreshMetadata(v1, v3, v4);
  return v2;
}
