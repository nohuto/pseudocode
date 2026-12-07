/*
 * XREFs of ?QueryInterface@CPropertyControlBase@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

int __fastcall CPropertyControlBase::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CPropertyControlBase::QueryInterface((CPropertyControlBase *)(a1 - 64), a2, a3);
}
