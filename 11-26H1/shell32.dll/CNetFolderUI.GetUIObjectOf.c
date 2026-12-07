/*
 * XREFs of ?GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UINetworkFolderInternal@@@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINetworkFolderInternal@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0CNetFolderDataObj@@QEAA@PEAVCNetFolderUI@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMID_CHILD@@@Z
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_AssocCreate@CNetFolderUI@@AEAAJPEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z
 *     ?_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z
 *     ?_MapItemToStockIcon@CNetFolderUI@@AEAA?AW4SHSTOCKICONID@@PEFBU_ITEMID_CHILD@@@Z
 *     ?GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPrintShare@CNetFolderUI@@SAHPEBUIDNETRESOURCE@@@Z
 *     ?IsValidID@CNetFolderUI@@SAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CDefFolderMenu_Create2
 *     CPrinterDropTarget_CreateInstance
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CNetFolderUI::GetUIObjectOf(
        CNetFolderUI *this,
        HWND a2,
        unsigned int a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        struct _GUID *a5,
        unsigned int *a6,
        void **ppcm)
{
  int Icon; // ebx
  const struct IDNETRESOURCE *v11; // rsi
  ITEMIDLIST *v12; // r9
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  BOOL IsPrintShare; // eax
  IShellFolder *psf; // r11
  HRESULT (__stdcall *pfn)(IShellFolder *, HWND, IDataObject *, UINT, WPARAM, LPARAM); // r10
  __int64 v19; // rax
  CNetFolderDataObj *v20; // rax
  CNetFolderDataObj *v21; // rax
  CNetFolderDataObj *v22; // rsi
  __int64 v23; // rax
  const struct IDNETRESOURCE *v24; // rcx
  ITEMIDLIST *v25; // r9
  __int64 v26; // rcx
  LPCITEMIDLIST v28; // rcx
  __int64 v29; // rax
  const ITEMIDLIST *v30; // r9
  int v31; // eax
  __int64 v32; // rdx
  CNetFolderUI *v33; // rcx
  const ITEMIDLIST *v34; // r9
  unsigned int v35; // esi
  LPCITEMIDLIST *p_pidlFolder; // [rsp+58h] [rbp-A8h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v39; // [rsp+60h] [rbp-A0h] BYREF
  char v40; // [rsp+68h] [rbp-98h]
  ITEMIDLIST *v41; // [rsp+70h] [rbp-90h] BYREF
  LPCITEMIDLIST pidlFolder; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v43[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  *ppcm = 0LL;
  Icon = -2147024809;
  if ( !a3 )
  {
    return (unsigned int)Icon;
  }
  if ( !a4 )
  {
    return (unsigned int)Icon;
  }
  v11 = CNetFolderUI::IsValidID(*a4);
  if ( !v11 )
  {
    return (unsigned int)Icon;
  }
  v13 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IExtractIconA.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IExtractIconA.Data1 )
  {
    v13 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IExtractIconA.Data4;
  }
  if ( !v13 )
  {
    goto LABEL_63;
  }
  v14 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
  {
    v14 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
  }
  if ( !v14 )
  {
LABEL_63:
    if ( CNetFolderUI::IsPrintShare(v11) )
    {
      v35 = 50;
    }
    else
    {
      v35 = CNetFolderUI::_MapItemToStockIcon(v33, *a4);
    }
    pidlFolder = v34;
    Icon = SHCreateDefaultExtractIcon(&GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, (void **)&pidlFolder);
    if ( Icon >= 0 )
    {
      Icon = (*(__int64 (__fastcall **)(LPCITEMIDLIST, __int64))(*(_QWORD *)&pidlFolder->mkid.cb + 24LL))(
               pidlFolder,
               4LL);
      if ( Icon >= 0 )
      {
        Icon = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD, _QWORD))(*(_QWORD *)&pidlFolder->mkid.cb + 40LL))(
                 pidlFolder,
                 0LL,
                 v35);
        if ( Icon >= 0 )
        {
          Icon = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD, __int64))(*(_QWORD *)&pidlFolder->mkid.cb + 64LL))(
                   pidlFolder,
                   0LL,
                   3LL);
          if ( Icon >= 0 )
          {
            Icon = (**(__int64 (__fastcall ***)(LPCITEMIDLIST, struct _GUID *, void **))&pidlFolder->mkid.cb)(
                     pidlFolder,
                     a5,
                     ppcm);
          }
        }
      }
    }
    v28 = pidlFolder;
    pidlFolder = 0LL;
    if ( !v28 )
    {
      return (unsigned int)Icon;
    }
    goto LABEL_59;
  }
  v15 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
  {
    v15 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  }
  if ( v15 )
  {
    v19 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
    if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
    {
      v19 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IDataObject.Data4;
    }
    if ( !v19 )
    {
      pidlFolder = v12;
      p_pidlFolder = &pidlFolder;
      v39 = (struct _ITEMIDLIST_ABSOLUTE *)v12;
      v40 = 1;
      Icon = CNetFolderUI::GetIDList(this, &v39);
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_pidlFolder);
      if ( Icon >= 0 )
      {
        v20 = (CNetFolderDataObj *)operator new(0x848uLL);
        if ( v20 && (v21 = CNetFolderDataObj::CNetFolderDataObj(v20, this, pidlFolder, a3, a4), (v22 = v21) != 0LL) )
        {
          Icon = (**(__int64 (__fastcall ***)(CNetFolderDataObj *, struct _GUID *, void **))v21)(v21, a5, ppcm);
          (*(void (__fastcall **)(CNetFolderDataObj *))(*(_QWORD *)v22 + 16LL))(v22);
        }
        else
        {
          Icon = -2147024882;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          730LL,
          (__int64)"shell\\shell32\\netfldr_ui.cpp",
          (const char *)(unsigned int)Icon);
      }
LABEL_28:
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&pidlFolder,
        0LL);
      return (unsigned int)Icon;
    }
    v23 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
    if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
    {
      v23 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
    }
    if ( !v23 )
    {
      if ( CNetFolderUI::IsPrintShare(v11) )
      {
        CNetFolderUI::_CopyResName(v24, v43);
        return (unsigned int)CPrinterDropTarget_CreateInstance(v26, v43, ppcm);
      }
      v41 = v25;
      Icon = (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMIDLIST_RELATIVE *, _QWORD, GUID *, ITEMIDLIST **))(**((_QWORD **)this + 4) + 40LL))(
               *((_QWORD *)this + 4),
               *a4,
               0LL,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &v41);
      if ( Icon < 0 )
      {
        return (unsigned int)Icon;
      }
      Icon = (*(__int64 (__fastcall **)(ITEMIDLIST *, HWND, struct _GUID *, void **))(*(_QWORD *)&v41->mkid.cb + 64LL))(
               v41,
               a2,
               a5,
               ppcm);
      v28 = v41;
LABEL_59:
      (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&v28->mkid.cb + 16LL))(v28);
      return (unsigned int)Icon;
    }
    v29 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IQueryInfo.Data1;
    if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IQueryInfo.Data1 )
    {
      v29 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IQueryInfo.Data4;
    }
    if ( !v29 )
    {
      if ( (*((_BYTE *)v11 + 2) & 0xF) != 7 )
      {
        return (unsigned int)Icon;
      }
      return (unsigned int)CreateInfoTipFromItem2(0LL, 0LL, 0LL, 9730LL, (__int64)a5, (__int64)ppcm);
    }
    if ( !_(&IID_IQueryAssociations, a5) )
    {
      return (unsigned int)Icon;
    }
    v43[0] = (unsigned __int16)v30;
    pidlFolder = v30;
    v31 = Microsoft::WRL::ComPtr<IShellFolder>::As<INetworkFolderInternal>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 4,
            (__int64 *)&pidlFolder);
    Icon = v31;
    if ( v31 >= 0 )
    {
      v31 = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD, const struct _ITEMIDLIST_RELATIVE **, __int64, unsigned __int16 *))(*(_QWORD *)&pidlFolder->mkid.cb + 40LL))(
              pidlFolder,
              a3,
              a4,
              260LL,
              v43);
      Icon = v31;
      if ( v31 >= 0 )
      {
        Icon = CNetFolderUI::_AssocCreate(this, v11, v43, a5, ppcm);
        goto LABEL_49;
      }
      v32 = 775LL;
    }
    else
    {
      v32 = 774LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v32,
      (__int64)"shell\\shell32\\netfldr_ui.cpp",
      (const char *)(unsigned int)v31);
LABEL_49:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pidlFolder);
    return (unsigned int)Icon;
  }
  v41 = v12;
  Icon = (**(__int64 (__fastcall ***)(CNetFolderUI *, GUID *, ITEMIDLIST **))this)(
           this,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v41);
  if ( Icon >= 0 )
  {
    pidlFolder = 0LL;
    p_pidlFolder = &pidlFolder;
    v39 = 0LL;
    v40 = 1;
    Icon = CNetFolderUI::GetIDList(this, &v39);
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_pidlFolder);
    if ( Icon >= 0 )
    {
      IsPrintShare = CNetFolderUI::IsPrintShare(v11);
      pfn = (HRESULT (__stdcall *)(IShellFolder *, HWND, IDataObject *, UINT, WPARAM, LPARAM))CNetFolderUI::_PrinterDFMCallBack;
      if ( !IsPrintShare )
      {
        pfn = CNetFolderUI::_ItemDFMCallBack;
      }
      Icon = CDefFolderMenu_Create2(pidlFolder, a2, a3, (LPCITEMIDLIST *)a4, psf, pfn, 0, 0LL, (IContextMenu **)ppcm);
      (*(void (__fastcall **)(ITEMIDLIST *))(*(_QWORD *)&v41->mkid.cb + 16LL))(v41);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        715LL,
        (__int64)"shell\\shell32\\netfldr_ui.cpp",
        (const char *)(unsigned int)Icon);
    }
    goto LABEL_28;
  }
  return (unsigned int)Icon;
}
