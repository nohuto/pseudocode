/*
 * XREFs of ?QueryInterface@CCommandModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CCommandModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

int __fastcall CCommandModuleInner::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CCommandModuleInner::QueryInterface((CCommandModuleInner *)(a1 - 200), a2, a3);
}
