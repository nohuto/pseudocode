/*
 * XREFs of ?EnsureUpdatePageTableChaRange@VIDMM_MEMORY_SEGMENT@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?VidMmEnsureUpdatePageTableChaData@@YAJPEAVVIDMM_CPU_HOST_APERTURE@@IPEAUVIDMM_UPDATEPAGETABLE_CHA_DATA@@@Z
 */

__int64 __fastcall VIDMM_MEMORY_SEGMENT::EnsureUpdatePageTableChaRange(void ***this, unsigned int a2)
{
  return VidMmEnsureUpdatePageTableChaData(this[65], a2, (struct VIDMM_UPDATEPAGETABLE_CHA_DATA *)(this + 66));
}
