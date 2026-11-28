/*
 * XREFs of ?QueryInterface@CISFMenuCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180575E60
 * Callers:
 *     ?QueryInterface@CISFMenuCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180575E80 (-QueryInterface@CISFMenuCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CISFMenuCallback::QueryInterface(CISFMenuCallback *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180627A80, a2, a3);
}
