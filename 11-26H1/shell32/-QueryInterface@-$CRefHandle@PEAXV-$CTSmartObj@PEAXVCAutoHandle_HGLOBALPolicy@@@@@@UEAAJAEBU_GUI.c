/*
 * XREFs of ?QueryInterface@?$CRefHandle@PEAXV?$CTSmartObj@PEAXVCAutoHandle_HGLOBALPolicy@@@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EC3B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRefHandle<void *,CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>>::QueryInterface(
        void *a1,
        const IID *a2,
        void **a3)
{
  return QISearch(
           a1,
           (LPCQITAB)&`CRefHandle<void *,CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>>::QueryInterface'::`2'::qit,
           a2,
           a3);
}
