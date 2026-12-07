/*
 * XREFs of DxgkpIsDrtEnabled
 * Callers:
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 DxgkpIsDrtEnabled()
{
  return DxgCoreInterface[6]();
}
