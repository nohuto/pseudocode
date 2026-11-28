/*
 * XREFs of ?QueryInterface@CStartMenuGroupPolicyFilter@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18049B080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CStartMenuGroupPolicyFilter::QueryInterface(
        CStartMenuGroupPolicyFilter *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180631400, a2, a3);
}
