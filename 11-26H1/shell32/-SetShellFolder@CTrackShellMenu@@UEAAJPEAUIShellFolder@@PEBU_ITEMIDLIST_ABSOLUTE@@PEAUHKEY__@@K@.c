/*
 * XREFs of ?SetShellFolder@CTrackShellMenu@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x18055E0C0
 * Callers:
 *     ?SetShellFolder@CTrackShellMenu@@W7EAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x18055E100 (-SetShellFolder@CTrackShellMenu@@W7EAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTrackShellMenu::SetShellFolder(
        CTrackShellMenu *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        HKEY a4,
        unsigned int a5)
{
  __int64 v5; // rcx

  v5 = *((_QWORD *)this + 5);
  if ( v5 )
    return (*(__int64 (__fastcall **)(__int64, struct IShellFolder *, const struct _ITEMIDLIST_ABSOLUTE *, HKEY, unsigned int))(*(_QWORD *)v5 + 40LL))(
             v5,
             a2,
             a3,
             a4,
             a5);
  else
    return 2147500037LL;
}
