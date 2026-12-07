/*
 * XREFs of ?QueryInterface@CAppControlHost@@WBEA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CAppControlHost@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CAppControlHost::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAppControlHost::QueryInterface((CAppControlHost *)(a1 - 320), a2, a3);
}
