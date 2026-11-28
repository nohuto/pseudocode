/*
 * XREFs of _dynamic_atexit_destructor_for__g_koreanDecomposition__ @ 0x1801DDFC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall dynamic_atexit_destructor_for__g_koreanDecomposition__(
        __int64 a1,
        DWORD a2,
        enum _PROGRESS_INVOKE_SETTING *a3,
        void *a4)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(&g_koreanDecomposition, a2, a3, a4);
}
