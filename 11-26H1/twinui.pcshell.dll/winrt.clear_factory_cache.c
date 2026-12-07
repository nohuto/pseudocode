/*
 * XREFs of ?clear_factory_cache@winrt@@YAXXZ
 * Callers:
 *     WINRT_CanUnloadNow
 * Callees:
 *     ?clear@factory_cache_entry_base@impl@winrt@@QEAAXXZ
 *     WINRT_IMPL_InterlockedFlushSList
 */

void __fastcall winrt::clear_factory_cache(winrt *this)
{
  PSLIST_ENTRY v1; // rax
  _SLIST_ENTRY *Next; // rbx

  v1 = WINRT_IMPL_InterlockedFlushSList(&`winrt::impl::get_factory_cache'::`2'::cache);
  if ( v1 )
  {
    do
    {
      Next = v1->Next;
      winrt::impl::factory_cache_entry_base::clear((winrt::impl::factory_cache_entry_base *)&v1[-1]);
      v1 = Next;
    }
    while ( Next );
  }
}
