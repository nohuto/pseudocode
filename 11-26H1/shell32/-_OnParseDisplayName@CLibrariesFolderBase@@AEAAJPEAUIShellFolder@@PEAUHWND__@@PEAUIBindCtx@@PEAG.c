/*
 * XREFs of ?_OnParseDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEAGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1805A2390
 * Callers:
 *     ?OnParseDisplayName@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEAGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180471590 (-OnParseDisplayName@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEAGP.c)
 *     ?ParseDisplayName@CPublishedItemsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1804715A0 (-ParseDisplayName@CPublishedItemsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLI.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18005DD3C (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibrariesFolderBase::_OnParseDisplayName(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IBindCtx *a4,
        unsigned __int16 *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rcx

  if ( a2 )
    v8 = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, struct IBindCtx *, unsigned __int16 *, _QWORD, struct _ITEMIDLIST_RELATIVE **, unsigned int *))a2->lpVtbl->ParseDisplayName)(
           a2,
           a3,
           a4,
           a5,
           0LL,
           a6,
           a7);
  else
    v8 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, HWND, struct IBindCtx *, unsigned __int16 *, _QWORD, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(*(_QWORD *)this + 104LL))(
           this,
           a3,
           a4,
           a5,
           0LL,
           a6,
           a7);
  v9 = v8;
  if ( v8 >= 0
    && a6
    && a7
    && (unsigned int)ILIsChild(*a6)
    && (*(unsigned int (__fastcall **)(CLibrariesFolderBase *, _QWORD, __int64))(*(_QWORD *)this + 168LL))(
         this,
         0LL,
         v10) )
  {
    *a7 &= 0xB7BFFFFD;
  }
  return v9;
}
