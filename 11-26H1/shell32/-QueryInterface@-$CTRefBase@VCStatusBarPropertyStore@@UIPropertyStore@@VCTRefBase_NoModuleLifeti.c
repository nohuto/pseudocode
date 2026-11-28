/*
 * XREFs of ?QueryInterface@?$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D9510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::QueryInterface(
        void *a1,
        const IID *a2,
        void **a3)
{
  *a3 = 0LL;
  return QISearch(
           a1,
           (LPCQITAB)&`CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::QueryInterface'::`2'::qit,
           a2,
           a3);
}
