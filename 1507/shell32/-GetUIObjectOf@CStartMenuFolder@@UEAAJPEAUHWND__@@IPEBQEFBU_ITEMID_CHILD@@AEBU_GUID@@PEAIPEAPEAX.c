/*
 * XREFs of ?GetUIObjectOf@CStartMenuFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1805A7540
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDataObject @ 0x1800152B0 (SHCreateDataObject.c)
 *     SHCreateDefaultContextMenu @ 0x1800B9130 (SHCreateDefaultContextMenu.c)
 *     ??$_GetThumbnailAndIconExtractor@VCStartMenuFolderThumbnailProvider@@@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A6258 (--$_GetThumbnailAndIconExtractor@VCStartMenuFolderThumbnailProvider@@@-$CAppShellFolderBase@VCSt.c)
 *     ?_AssocCreateItem@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A7A24 (-_AssocCreateItem@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_C.c)
 */

__int64 __fastcall CStartMenuFolder::GetUIObjectOf(
        LPCITEMIDLIST *this,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        const struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  unsigned int v8; // r11d
  __int64 v9; // r10
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-58h] BYREF

  v8 = -2147467262;
  *ppv = 0LL;
  v9 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
    v9 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDataObject.Data4;
  if ( !v9 )
    return (unsigned int)SHCreateDataObject(this[6], 1u, a4, 0LL, riid, ppv);
  v11 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
    v11 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  if ( !v11 )
  {
    pdcm.pcmcb = 0LL;
    pdcm.pidlFolder = 0LL;
    pdcm.punkAssociationInfo = 0LL;
    pdcm.cKeys = 0;
    pdcm.aKeys = 0LL;
    pdcm.hwnd = a2;
    pdcm.psf = (IShellFolder *)this;
    pdcm.cidl = a3;
    pdcm.apidl = a4;
    return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
  }
  v12 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IQueryAssociations.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IQueryAssociations.Data1 )
    v12 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IQueryAssociations.Data4;
  if ( !v12 )
    return (unsigned int)CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_AssocCreateItem(0LL, *a4, riid, ppv);
  v13 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
    v13 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
  if ( !v13 )
    return (unsigned int)CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_GetThumbnailAndIconExtractor<CStartMenuFolderThumbnailProvider>(
                           v13,
                           (IShellFolder *)this,
                           *a4,
                           (__int64)riid,
                           ppv);
  v13 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IExtractImage.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IExtractImage.Data1 )
    v13 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IExtractImage.Data4;
  if ( !v13 )
    return (unsigned int)CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_GetThumbnailAndIconExtractor<CStartMenuFolderThumbnailProvider>(
                           v13,
                           (IShellFolder *)this,
                           *a4,
                           (__int64)riid,
                           ppv);
  return v8;
}
