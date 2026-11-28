/*
 * XREFs of ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x1800C7064
 * Callers:
 *     ?OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x1800C6BE0 (-OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ @ 0x1800C6D20 (-LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z @ 0x18015B2A0 (-Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z.c)
 *     ?Invoke@CPreviewThumbnailInner@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180178440 (-Invoke@CPreviewThumbnailInner@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXC.c)
 *     ?OnEvent@CPreviewThumbnailInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18019D2C0 (-OnEvent@CPreviewThumbnailInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnFolderChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x1801EB090 (-OnFolderChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x180245690 (-OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?OnTypeChange@CPreviewThumbnailInner@@UEAAJPEAUIFileDialog@@@Z @ 0x180398B80 (-OnTypeChange@CPreviewThumbnailInner@@UEAAJPEAUIFileDialog@@@Z.c)
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z @ 0x18039CEA4 (-_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z.c)
 * Callees:
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x180047938 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x1800C6470 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z @ 0x1800E1A88 (-_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z.c)
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x1800E2644 (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x1800E3F54 (-IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z.c)
 *     ?_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z @ 0x1801BDA08 (-_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z.c)
 *     ?_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ @ 0x180236D48 (-_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180398F80 (-_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPreviewThumbnailInner::_UpdateItems(CPreviewThumbnailInner *this, int a2, int a3)
{
  HRESULT WorkItem; // edi
  int (__fastcall ***v8)(_QWORD, GUID *, void **); // rcx
  int v9; // r15d
  int v10; // r14d
  IUnknown **v11; // rsi
  unsigned int v12; // edi
  __int128 v13; // xmm0
  void *ppvOut; // [rsp+30h] [rbp-59h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-51h] BYREF
  LPCITEMIDLIST rgpidl[2]; // [rsp+40h] [rbp-49h] BYREF
  _DWORD v17[4]; // [rsp+50h] [rbp-39h] BYREF
  __int128 v19; // [rsp+64h] [rbp-25h]
  CPreviewThumbnailInner *v20; // [rsp+78h] [rbp-11h]
  IShellItemArray *v21; // [rsp+80h] [rbp-9h]
  int MaxImageCount; // [rsp+88h] [rbp-1h]
  IShellItemArray *ppsiItemArray; // [rsp+90h] [rbp+7h] BYREF
  int v24; // [rsp+98h] [rbp+Fh] BYREF

  if ( *((_DWORD *)this + 70)
    || *((_DWORD *)this + 76) && (unsigned int)IsReadingPaneVisible(*((struct IUnknown **)this + 27))
    || !*((_DWORD *)this + 76) && (unsigned int)IsPreviewPaneVisible(*((struct IUnknown **)this + 27)) )
  {
    v8 = (int (__fastcall ***)(_QWORD, GUID *, void **))*((_QWORD *)this + 41);
    if ( v8 )
    {
      ppvOut = 0LL;
      if ( (**v8)(v8, &GUID_b46d8745_436d_40be_8678_d564ec183b0b, &ppvOut) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 41) + 32LL))(*((_QWORD *)this + 41), 0LL);
      ATL::CComPtr<ITipAutoCompleteClient>::Release((_QWORD *)this + 41);
    }
    ppsiItemArray = 0LL;
    v9 = 0;
    v10 = 0;
    rgpidl[0] = 0LL;
    v11 = (IUnknown **)((char *)this + 216);
    if ( *((_DWORD *)this + 70) || (int)_GetSaveDialogThumbnailTarget(*v11, (struct _ITEMIDLIST_ABSOLUTE **)rgpidl) < 0 )
    {
      ppvOut = 0LL;
      WorkItem = IUnknown_QueryService(*v11, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
      if ( WorkItem >= 0 )
      {
        v12 = *((_DWORD *)this + 76) != 0 ? 1 : -2147483647;
        v24 = 0;
        if ( (*(int (__fastcall **)(void *, _QWORD, int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, v12, &v24) < 0
          || (*(int (__fastcall **)(void *, _QWORD, GUID *, IShellItemArray **))(*(_QWORD *)ppvOut + 64LL))(
               ppvOut,
               v12,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               &ppsiItemArray) < 0 )
        {
          ppidl = 0LL;
          v9 = 1;
          WorkItem = SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl);
          if ( WorkItem >= 0 )
          {
            WorkItem = SHCreateShellItemArrayFromIDLists(1u, (LPCITEMIDLIST *)&ppidl, &ppsiItemArray);
            ILFree(ppidl);
          }
        }
        else
        {
          memset_0(v17, 0, 0x40uLL);
          LODWORD(ppidl) = 0;
          IUnknown_GetCurrentBrowserProgressSession(*v11, (unsigned int *)&ppidl);
          v17[0] = (_DWORD)ppidl;
          v17[1] = a2;
          v17[2] = a3;
          v17[3] = *((_DWORD *)this + 69);
          if ( *((_DWORD *)this + 76) )
            v13 = TOID_VerticalDevirtualizeSelectionTask;
          else
            v13 = TOID_HorizontalDevirtualizeSelectionTask;
          v19 = v13;
          v20 = this;
          v21 = ppsiItemArray;
          MaxImageCount = CPreviewThumbnailInner::_GetMaxImageCount(this);
          WorkItem = CPreviewThumbnailInner::_QueueUpFetchWorkItem(
                       this,
                       (const struct SELECTION_DEVIRTUALIZATION_PARAMS *)v17);
          if ( WorkItem >= 0 )
            v10 = 1;
        }
      }
      if ( ppvOut )
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    else
    {
      WorkItem = SHCreateShellItemArrayFromIDLists(1u, rgpidl, &ppsiItemArray);
      ILFree((LPITEMIDLIST)rgpidl[0]);
    }
    if ( WorkItem >= 0 && !v10 )
      WorkItem = CPreviewThumbnailInner::_SetAndFetch(this, ppsiItemArray, v9, a2, a3);
    if ( ppsiItemArray )
      ((void (__fastcall *)(IShellItemArray *))ppsiItemArray->lpVtbl->Release)(ppsiItemArray);
  }
  else
  {
    *((_DWORD *)this + 68) = 1;
    return 0;
  }
  return (unsigned int)WorkItem;
}
