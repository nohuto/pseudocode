/*
 * XREFs of ?QueryInterface@CThumbnail@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E0A90
 * Callers:
 *     ?QueryInterface@CThumbnail@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E0AB0 (-QueryInterface@CThumbnail@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CThumbnail::QueryInterface(CThumbnail *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180622AE0, a2, a3);
}
