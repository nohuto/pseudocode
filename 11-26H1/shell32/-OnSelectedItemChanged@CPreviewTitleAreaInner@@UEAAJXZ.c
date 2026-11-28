/*
 * XREFs of ?OnSelectedItemChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x1800E2B60
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::OnSelectedItemChanged(CPreviewTitleAreaInner *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  *((_DWORD *)this + 16) = -1;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  *((_BYTE *)this + 16) = 1;
  return CPreviewTitleAreaInner::_RefreshMetadata((IUnknown **)this - 29, v2, v3);
}
