/*
 * XREFs of ?VidMmRecordVaPagingHistorySetPageDirectory@@YAXPEAVVIDMM_GLOBAL@@PEBVVIDMM_PROCESS@@PEBU_DXGKARG_SETROOTPAGETABLE@@PEBX@Z
 * Callers:
 *     VidSchiEnsureRootPageTableUpdated
 *     VidSchiSetPagingHwContextPageDirectory
 *     VidSchiSubmitRenderVirtualCommand
 *     VidSchSetPagingNodePageDirectory
 * Callees:
 *     ?RecordVaPagingHistorySetPageDirectory@VIDMM_GLOBAL@@QEAAXPEBVVIDMM_PROCESS@@PEBU_DXGKARG_SETROOTPAGETABLE@@PEBX@Z
 */

void __fastcall VidMmRecordVaPagingHistorySetPageDirectory(
        struct VIDMM_GLOBAL *a1,
        LARGE_INTEGER *a2,
        const struct _DXGKARG_SETROOTPAGETABLE *a3,
        LARGE_INTEGER a4)
{
  VIDMM_GLOBAL::RecordVaPagingHistorySetPageDirectory(a1, a2, a3, a4);
}
