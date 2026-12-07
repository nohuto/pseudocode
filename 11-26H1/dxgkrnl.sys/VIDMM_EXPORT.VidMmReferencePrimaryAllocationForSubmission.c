/*
 * XREFs of ?VidMmReferencePrimaryAllocationForSubmission@VIDMM_EXPORT@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MULTI_ALLOC@@PEAPEAUVIDMM_ALLOC@@PEAI@Z
 * Callers:
 *     ?SubmitPresentLda@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@IPEAPEAV1@PEAVDXGALLOCATION@@PEAU_DXGKARG_PRESENT@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@@Z
 *     ?SubmitPresentWithDmaBuffer@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAVDXGHWQUEUE@@PEAVDXGALLOCATION@@2PEAU_DXGKARG_PRESENT@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDMM_EXPORT::VidMmReferencePrimaryAllocationForSubmission(
        VIDMM_EXPORT *this,
        struct VIDMM_DEVICE *a2,
        struct VIDMM_MULTI_ALLOC *a3,
        struct VIDMM_ALLOC **a4,
        unsigned int *a5)
{
  return (*(__int64 (__fastcall **)(struct VIDMM_DEVICE *, struct VIDMM_MULTI_ALLOC *, struct VIDMM_ALLOC **, unsigned int *))(*((_QWORD *)this + 1) + 392LL))(
           a2,
           a3,
           a4,
           a5);
}
