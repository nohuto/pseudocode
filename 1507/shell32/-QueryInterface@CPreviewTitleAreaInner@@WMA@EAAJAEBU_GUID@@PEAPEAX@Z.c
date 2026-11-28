/*
 * XREFs of ?QueryInterface@CPreviewTitleAreaInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CPreviewTitleAreaInner::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CInfoPaneInner::QueryInterface((CInfoPaneInner *)(a1 - 192), a2, a3);
}
