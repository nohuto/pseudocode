/*
 * XREFs of ?SysMmIterateHardwareReservedRanges@@YAXPEAUSYSMM_ADAPTER@@P6AJ_K1PEAX@Z2@Z
 * Callers:
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall SysMmIterateHardwareReservedRanges(
        struct SYSMM_ADAPTER *a1,
        int (*a2)(unsigned __int64, unsigned __int64, void *),
        void *a3)
{
  ((void (__fastcall *)(struct SYSMM_ADAPTER *, __int64 (__fastcall *)(unsigned __int64, unsigned __int64, void *), void *))DxgCoreInterface[100])(
    a1,
    IterateHwReservedRangesCallback,
    a3);
}
