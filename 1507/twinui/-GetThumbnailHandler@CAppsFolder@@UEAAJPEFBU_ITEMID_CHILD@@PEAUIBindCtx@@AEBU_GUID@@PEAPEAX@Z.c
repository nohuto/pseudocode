/*
 * XREFs of ?GetThumbnailHandler@CAppsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18002DA60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetThumbnailAndIconExtractor@CAppsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18002D210 (-_GetThumbnailAndIconExtractor@CAppsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PE.c)
 */

__int64 __fastcall CAppsFolder::GetThumbnailHandler(
        IShellFolder *this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int ThumbnailAndIconExtractor; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ThumbnailAndIconExtractor = CAppsFolder::_GetThumbnailAndIconExtractor(this - 3, a2, a3, a4, a5);
  v6 = ThumbnailAndIconExtractor;
  if ( ThumbnailAndIconExtractor < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x148,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)ThumbnailAndIconExtractor);
  return v6;
}
