/*
 * XREFs of ?QueryInterface@CThumbnail@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802AE910
 * Callers:
 *     ?QueryInterface@CThumbnail@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169370 (-QueryInterface@CThumbnail@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CThumbnail::QueryInterface(CThumbnail *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062E460, a2, a3);
}
