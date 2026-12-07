/*
 * XREFs of ?VidSchFlushPresentReferencesAndDisableOverlays@VIDSCH_EXPORT@@QEAAXPEAU_VIDSCH_GLOBAL@@IIII@Z
 * Callers:
 *     ?FlushPresentReferencesAndDisableOverlays@ADAPTER_RENDER@@QEAAJIIII@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall VIDSCH_EXPORT::VidSchFlushPresentReferencesAndDisableOverlays(
        VIDSCH_EXPORT *this,
        struct _VIDSCH_GLOBAL *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  (*(void (__fastcall **)(struct _VIDSCH_GLOBAL *, _QWORD, _QWORD, _QWORD, unsigned int))(*((_QWORD *)this + 1) + 1048LL))(
    a2,
    a3,
    a4,
    a5,
    a6);
}
