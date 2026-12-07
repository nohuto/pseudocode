/*
 * XREFs of UnmapGpadl
 * Callers:
 *     ?LockHeapAllocation@VIDMM_PARAVIRTUALIZATION_HEAP@@UEAAJPEAUVIDMM_HEAP_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@_K2W4_LOCK_OPERATION@@PEAVVIDMM_GLOBAL@@_N@Z
 *     ?UnlockHeapAllocation@VIDMM_PARAVIRTUALIZATION_HEAP@@UEAAXPEAUVIDMM_HEAP_ALLOC@@_K1_N@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 UnmapGpadl()
{
  return DxgCoreInterface[81]();
}
