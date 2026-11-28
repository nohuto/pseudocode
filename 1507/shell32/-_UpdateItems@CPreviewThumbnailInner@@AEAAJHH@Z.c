/*
 * XREFs of ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x180020A78
 * Callers:
 *     ?LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ @ 0x180020460 (-LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?Invoke@CPreviewThumbnailInner@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180020780 (-Invoke@CPreviewThumbnailInner@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXC.c)
 *     ?Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z @ 0x1800209E0 (-Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z.c)
 *     ?OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x180020A40 (-OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?OnEvent@CPreviewThumbnailInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803D5D80 (-OnEvent@CPreviewThumbnailInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x1803D5E80 (-OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?OnFolderChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x1803D5F10 (-OnFolderChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?OnTypeChange@CPreviewThumbnailInner@@UEAAJPEAUIFileDialog@@@Z @ 0x1803D5F30 (-OnTypeChange@CPreviewThumbnailInner@@UEAAJPEAUIFileDialog@@@Z.c)
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z @ 0x1803DA6EC (-_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z.c)
 * Callees:
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18001E44C (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18001FFD0 (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800FE8BC (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IUnknown_GetCurrentBrowserProgressSession @ 0x18010EA00 (IUnknown_GetCurrentBrowserProgressSession.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ @ 0x1803D63CC (-_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ.c)
 *     ?_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803D6420 (-_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z @ 0x1803D6830 (-_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z.c)
 *     ?_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z @ 0x1803D6B44 (-_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z.c)
 */

__int64 __fastcall CPreviewThumbnailInner::_UpdateItems(CPreviewThumbnailInner *this, int a2, int a3)
{
  HRESULT WorkItem; // ebx
  int v4; // r13d
  int (__fastcall ***v7)(_QWORD, GUID *, void **); // rdi
  int v8; // r12d
  int v9; // r15d
  int v10; // edi
  IUnknown *v11; // rcx
  unsigned int v12; // r13d
  __int128 *v13; // rcx
  __int128 v14; // xmm0
  void *ppvOut; // [rsp+38h] [rbp-51h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-41h] BYREF
  _DWORD v20[4]; // [rsp+50h] [rbp-39h] BYREF
  __int128 v22; // [rsp+64h] [rbp-25h]
  CPreviewThumbnailInner *v23; // [rsp+78h] [rbp-11h]
  struct IShellItemArray *v24; // [rsp+80h] [rbp-9h]
  int MaxImageCount; // [rsp+88h] [rbp-1h]
  struct IShellItemArray *v26; // [rsp+90h] [rbp+7h] BYREF
  _BYTE v27[8]; // [rsp+98h] [rbp+Fh] BYREF

  WorkItem = 0;
  v4 = a2;
  if ( !*((_DWORD *)this + 68)
    && (!*((_DWORD *)this + 74) || !(unsigned int)IsReadingPaneVisible(*((struct IUnknown **)this + 26)))
    && (*((_DWORD *)this + 74) || !(unsigned int)IsPreviewPaneVisible(*((struct IUnknown **)this + 26))) )
  {
    *((_DWORD *)this + 66) = 1;
    return (unsigned int)WorkItem;
  }
  v7 = (int (__fastcall ***)(_QWORD, GUID *, void **))*((_QWORD *)this + 40);
  if ( v7 )
  {
    if ( (**v7)(*((_QWORD *)this + 40), &GUID_b46d8745_436d_40be_8678_d564ec183b0b, &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 40) + 32LL))(*((_QWORD *)this + 40), 0LL);
    ATL::CComPtr<ITipAutoCompleteClient>::Release((char *)this + 320);
  }
  v8 = 0;
  v26 = 0LL;
  v9 = 0;
  pv = 0LL;
  if ( !*((_DWORD *)this + 68)
    && (int)_GetSaveDialogThumbnailTarget(*((struct IUnknown **)this + 26), (struct _ITEMIDLIST_ABSOLUTE **)&pv) >= 0 )
  {
    WorkItem = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &pv, &v26);
    CoTaskMemFree(pv);
    v10 = a3;
    goto LABEL_29;
  }
  v11 = (IUnknown *)*((_QWORD *)this + 26);
  ppvOut = 0LL;
  WorkItem = IUnknown_QueryService(v11, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  if ( WorkItem >= 0 )
  {
    v12 = 1;
    if ( !*((_DWORD *)this + 74) )
      v12 = -2147483647;
    if ( (*(int (__fastcall **)(void *, _QWORD, _BYTE *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, v12, v27) >= 0
      && (*(int (__fastcall **)(void *, _QWORD, GUID *, struct IShellItemArray **))(*(_QWORD *)ppvOut + 64LL))(
           ppvOut,
           v12,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           &v26) >= 0 )
    {
      IUnknown_GetCurrentBrowserProgressSession(*((_QWORD *)this + 26), &ppidl);
      v4 = a2;
      v13 = (__int128 *)&TOID_VerticalDevirtualizeSelectionTask;
      v10 = a3;
      v20[0] = (_DWORD)ppidl;
      v20[3] = *((_DWORD *)this + 67);
      if ( !*((_DWORD *)this + 74) )
        v13 = (__int128 *)&TOID_HorizontalDevirtualizeSelectionTask;
      v20[1] = a2;
      v20[2] = a3;
      v23 = this;
      v14 = *v13;
      v24 = v26;
      v22 = v14;
      MaxImageCount = CPreviewThumbnailInner::_GetMaxImageCount(this);
      WorkItem = CPreviewThumbnailInner::_QueueUpFetchWorkItem(
                   this,
                   (const struct SELECTION_DEVIRTUALIZATION_PARAMS *)v20);
      if ( WorkItem >= 0 )
        v9 = 1;
      goto LABEL_28;
    }
    v8 = 1;
    WorkItem = SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl);
    if ( WorkItem >= 0 )
    {
      WorkItem = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &ppidl, &v26);
      CoTaskMemFree(ppidl);
    }
    v4 = a2;
  }
  v10 = a3;
LABEL_28:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
LABEL_29:
  if ( WorkItem >= 0 && !v9 )
    WorkItem = CPreviewThumbnailInner::_SetAndFetch(this, v26, v8, v4, v10);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v26);
  return (unsigned int)WorkItem;
}
