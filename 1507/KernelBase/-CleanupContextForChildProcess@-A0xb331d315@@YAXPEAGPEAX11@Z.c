/*
 * XREFs of ?CleanupContextForChildProcess@?A0xb331d315@@YAXPEAGPEAX11@Z @ 0x1800B464C
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002F724 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     ?CleanupContextForChildProcess@?A0xb331d315@@YAXPEAX00@Z @ 0x1800B467C (-CleanupContextForChildProcess@-A0xb331d315@@YAXPEAX00@Z.c)
 */

void __fastcall `anonymous namespace'::CleanupContextForChildProcess(
        _anonymous_namespace_ *this,
        _anonymous_namespace_ *a2,
        void *a3,
        void *a4)
{
  `anonymous namespace'::CleanupContextForChildProcess(a2, a3, a4, a4);
  AutoPtrRtlHeapDeallocate<unsigned short>(this);
}
