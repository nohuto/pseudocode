/*
 * XREFs of ?Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x1803D5AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800AC53C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ClearCachedItemsOnShellItems@@YAXPEAUIUnknown@@@Z @ 0x1803D5FBC (-_ClearCachedItemsOnShellItems@@YAXPEAUIUnknown@@@Z.c)
 *     ?_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D61F4 (-_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBU_GUID@@PEAP.c)
 *     ?_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z @ 0x1803D6B44 (-_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z.c)
 */

__int64 __fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::Dispatch(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this,
        const struct _GUID *a2)
{
  CMarshaledInterface *v3; // rcx
  int DevirtualizedSelection; // ebx
  struct IUnknown *v6; // [rsp+30h] [rbp-20h] BYREF
  void *v7; // [rsp+38h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 28) )
  {
    v7 = 0LL;
    v3 = (CPreviewThumbnailDevirtualizeSelectionWorkItem *)((char *)this + 80);
    DevirtualizedSelection = -2147467259;
    if ( *(_QWORD *)v3 )
    {
      DevirtualizedSelection = CMarshaledInterface::_Unmarshal(v3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v7, 1);
      if ( DevirtualizedSelection >= 0 )
      {
        v6 = 0LL;
        DevirtualizedSelection = STORAGE_SHCreateShellItemArrayFromShellItem(
                                   v7,
                                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                   &v6);
        if ( DevirtualizedSelection >= 0 )
          DevirtualizedSelection = CPreviewThumbnailInner::_SetAndFetch(
                                     *((CPreviewThumbnailInner **)this + 16),
                                     (struct IShellItemArray *)v6,
                                     0,
                                     *((_DWORD *)this + 25),
                                     *((_DWORD *)this + 26));
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v7);
  }
  else
  {
    v6 = 0LL;
    DevirtualizedSelection = CPreviewThumbnailDevirtualizeSelectionWorkItem::_GetDevirtualizedSelection(
                               this,
                               a2,
                               (void **)&v6);
    if ( DevirtualizedSelection >= 0 )
    {
      DevirtualizedSelection = CPreviewThumbnailInner::_SetAndFetch(
                                 *((CPreviewThumbnailInner **)this + 16),
                                 (struct IShellItemArray *)v6,
                                 0,
                                 *((_DWORD *)this + 25),
                                 *((_DWORD *)this + 26));
      _ClearCachedItemsOnShellItems(v6);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  }
  return (unsigned int)DevirtualizedSelection;
}
