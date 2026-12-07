/*
 * XREFs of ?FreeUpdatePageTableChaRange@VIDMM_MEMORY_SEGMENT@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?VidMmReleaseUpdatePageTableChaData@@YAXPEAVVIDMM_CPU_HOST_APERTURE@@PEAUVIDMM_UPDATEPAGETABLE_CHA_DATA@@@Z
 */

void __fastcall VIDMM_MEMORY_SEGMENT::FreeUpdatePageTableChaRange(
        struct VIDMM_CPU_HOST_APERTURE **this,
        __int64 a2,
        __int64 a3)
{
  VidMmReleaseUpdatePageTableChaData(this[65], (struct VIDMM_UPDATEPAGETABLE_CHA_DATA *)(this + 66), a3);
}
