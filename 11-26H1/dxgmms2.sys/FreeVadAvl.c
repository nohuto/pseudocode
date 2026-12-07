/*
 * XREFs of ?FreeVadAvl@@YAXPEAU_RTL_BALANCED_NODE@@PEAX@Z
 * Callers:
 *     ?DestroyVaAllocator@CVirtualAddressAllocator@@QEAAXXZ
 * Callees:
 *     ?FreeVad@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_VAD@@@Z
 */

void __fastcall FreeVadAvl(struct _RTL_BALANCED_NODE *a1, CVirtualAddressAllocator *a2)
{
  CVirtualAddressAllocator::FreeVad(a2, (struct VIDMM_VAD *)a1);
}
