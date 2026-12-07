/*
 * XREFs of ?QueryInterface@CISFMenuCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CISFMenuCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CISFMenuCallback::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CISFMenuCallback::QueryInterface((CISFMenuCallback *)(a1 - 8), a2, a3);
}
