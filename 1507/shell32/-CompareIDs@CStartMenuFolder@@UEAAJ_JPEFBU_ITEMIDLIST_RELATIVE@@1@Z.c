/*
 * XREFs of ?CompareIDs@CStartMenuFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1805A68F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CompareIDs@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1805A7B6C (-_CompareIDs@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEAUIShellFolder2@@.c)
 */

__int64 __fastcall CStartMenuFolder::CompareIDs(
        CStartMenuFolder *this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  return CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_CompareIDs(this, this, a2, a3, a4);
}
