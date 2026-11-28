/*
 * XREFs of ?GetThumbnailHandler@CStartMenuFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A7520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStartMenuFolder::GetThumbnailHandler(
        IShellFolder *this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  return CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_GetThumbnailAndIconExtractor<CStartMenuFolderThumbnailProvider>(
           (__int64)this,
           this - 3,
           a2,
           (__int64)a4,
           a5);
}
