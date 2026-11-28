/*
 * XREFs of ?QueryInterface@PickerBehaviorFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180417ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall PickerBehaviorFactory::QueryInterface(
        PickerBehaviorFactory *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&`PickerBehaviorFactory::QueryInterface'::`2'::qit, a2, a3);
}
