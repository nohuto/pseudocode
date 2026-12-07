/*
 * XREFs of ?FreeGlobal@VIDMM_EXISTINGSYSMEM_HEAP@@UEAAXPEAUVIDMM_HEAP_ALLOC@@PEAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall VIDMM_EXISTINGSYSMEM_HEAP::FreeGlobal(
        VIDMM_EXISTINGSYSMEM_HEAP *this,
        struct VIDMM_HEAP_ALLOC *a2,
        void *a3)
{
  *((_QWORD *)a2 + 1) = 0LL;
  operator delete(a2);
}
