/*
 * XREFs of ?QueryInterface@CPreviewTitleAreaInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CPreviewTitleAreaInner::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CInfoPaneInner::QueryInterface((CInfoPaneInner *)(a1 - 216), a2, a3);
}
