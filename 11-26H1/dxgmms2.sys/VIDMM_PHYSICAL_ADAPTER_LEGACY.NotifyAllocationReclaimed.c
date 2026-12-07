/*
 * XREFs of ?NotifyAllocationReclaimed@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     NotifyAllocationReclaimed
 */

void __fastcall VIDMM_PHYSICAL_ADAPTER_LEGACY::NotifyAllocationReclaimed(
        VIDMM_PHYSICAL_ADAPTER_LEGACY *this,
        struct VIDMM_PHYSICAL_ALLOC *a2)
{
  NotifyAllocationReclaimed((__int64)this, (__int64 *)a2, 0);
}
