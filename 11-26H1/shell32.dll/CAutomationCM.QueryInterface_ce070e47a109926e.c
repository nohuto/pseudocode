/*
 * XREFs of ?QueryInterface@CAutomationCM@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CAutomationCM@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CAutomationCM::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAutomationCM::QueryInterface((CAutomationCM *)(a1 - 32), a2, a3);
}
