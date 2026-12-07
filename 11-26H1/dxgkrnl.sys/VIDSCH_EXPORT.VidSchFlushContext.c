/*
 * XREFs of ?VidSchFlushContext@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_CONTEXT@@PEAU_VIDSCH_FLUSH_DATA@@@Z
 * Callers:
 *     ?DestroyContext@DXGCONTEXT@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDSCH_EXPORT::VidSchFlushContext(
        VIDSCH_EXPORT *this,
        struct _VIDSCH_CONTEXT *a2,
        struct _VIDSCH_FLUSH_DATA *a3)
{
  return (*(__int64 (__fastcall **)(struct _VIDSCH_CONTEXT *, struct _VIDSCH_FLUSH_DATA *))(*((_QWORD *)this + 1) + 320LL))(
           a2,
           a3);
}
