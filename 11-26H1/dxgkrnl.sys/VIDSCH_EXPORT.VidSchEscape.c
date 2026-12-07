/*
 * XREFs of ?VidSchEscape@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@PEAU_D3DKMT_VIDSCH_ESCAPE@@@Z
 * Callers:
 *     ?ForceGpupTdrCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?RfxVgpuResetCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     DxgkEscape
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDSCH_EXPORT::VidSchEscape(
        VIDSCH_EXPORT *this,
        struct _VIDSCH_GLOBAL *a2,
        struct _D3DKMT_VIDSCH_ESCAPE *a3)
{
  return (*(__int64 (__fastcall **)(struct _VIDSCH_GLOBAL *, struct _D3DKMT_VIDSCH_ESCAPE *))(*((_QWORD *)this + 1)
                                                                                            + 72LL))(
           a2,
           a3);
}
