/*
 * XREFs of ?QueryInterface@CSecurityEditor@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180291BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSecurityEditor::QueryInterface(CSecurityEditor *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062E1C0, a2, a3);
}
