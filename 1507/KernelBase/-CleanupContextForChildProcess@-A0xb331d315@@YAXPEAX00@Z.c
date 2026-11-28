/*
 * XREFs of ?CleanupContextForChildProcess@?A0xb331d315@@YAXPEAX00@Z @ 0x1800B467C
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002F724 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?CleanupContextForChildProcess@?A0xb331d315@@YAXPEAGPEAX11@Z @ 0x1800B464C (-CleanupContextForChildProcess@-A0xb331d315@@YAXPEAGPEAX11@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180032CA8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

void __fastcall `anonymous namespace'::CleanupContextForChildProcess(
        _anonymous_namespace_ *this,
        void *a2,
        PVOID P,
        void *a4)
{
  void *v6; // r8

  Common::GlobalHeap::Free(P);
  `anonymous namespace'::CleanupContextForChildProcess(this, a2, v6);
}
