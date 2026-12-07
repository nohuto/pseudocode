/*
 * XREFs of ?NotifyMemorySegmentHasData@VIDMM_GLOBAL@@QEAAJIE@Z
 * Callers:
 *     ?CheckMemorySegmentsFState@VIDMM_GLOBAL@@QEAAXXZ
 *     ?NotifyMemorySegmentActive@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 *     ?NotifyMemorySegmentIdle@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 *     PurgeSegments
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDMM_GLOBAL::NotifyMemorySegmentHasData(VIDMM_GLOBAL *this)
{
  return (*((__int64 (__fastcall **)(_QWORD))this + 5008))(*((_QWORD *)this + 5009));
}
