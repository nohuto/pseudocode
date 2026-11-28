/*
 * XREFs of ?GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1801A9DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180119A20 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x18011B810 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ?GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18011BABC (-GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??$As@UINetworkFolderInternal@@@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINetworkFolderInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x180174FA4 (--$As@UINetworkFolderInternal@@@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?IsValidID@CNetFolderUI@@SAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801AA320 (-IsValidID@CNetFolderUI@@SAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_MapItemToStockIcon@CNetFolderUI@@AEAA?AW4SHSTOCKICONID@@PEFBU_ITEMID_CHILD@@@Z @ 0x1801AA35C (-_MapItemToStockIcon@CNetFolderUI@@AEAA-AW4SHSTOCKICONID@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_AssocCreate@CNetFolderUI@@AEAAJPEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801C6708 (-_AssocCreate@CNetFolderUI@@AEAAJPEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsPrintShare@CNetFolderUI@@SAHPEBUIDNETRESOURCE@@@Z @ 0x18022FFD4 (-IsPrintShare@CNetFolderUI@@SAHPEBUIDNETRESOURCE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     CPrinterDropTarget_CreateInstance @ 0x1802D26E4 (CPrinterDropTarget_CreateInstance.c)
 *     CDefFolderMenu_Create2 @ 0x1802E6190 (CDefFolderMenu_Create2.c)
 *     ??0CNetFolderDataObj@@QEAA@PEAVCNetFolderUI@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMID_CHILD@@@Z @ 0x1804A037C (--0CNetFolderDataObj@@QEAA@PEAVCNetFolderUI@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMID_CHILD@@@.c)
 *     ?_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x1804A1374 (-_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  HRESULT Icon; // ebx
  const struct IDNETRESOURCE *v11; // rsi
  ITEMIDLIST *v12; // r9
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  int IsPrintShare; // eax
  IShellFolder *psf; // r11
  HRESULT (__stdcall *pfn)(IShellFolder *, HWND, IDataObject *, UINT, WPARAM, LPARAM); // r10
  __int64 v19; // rax
  CNetFolderDataObj *v20; // rax
  CNetFolderDataObj *v21; // rax
  CNetFolderDataObj *v22; // rsi
  __int64 v23; // rax
  const struct IDNETRESOURCE *v24; // rcx
  unsigned int v25; // r8d
  ITEMIDLIST *v26; // r9
  __int64 v27; // rcx
  LPCITEMIDLIST v29; // rcx
  __int64 v30; // rax
  const ITEMIDLIST *v31; // r9
  int v32; // eax
  __int64 v33; // rdx
  CNetFolderUI *v34; // rcx
  const ITEMIDLIST *v35; // r9
  enum SHSTOCKICONID v36; // esi
  LPCITEMIDLIST *p_pidlFolder; // [rsp+58h] [rbp-A8h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v40; // [rsp+60h] [rbp-A0h] BYREF
  char v41; // [rsp+68h] [rbp-98h]
  ITEMIDLIST *v42; // [rsp+70h] [rbp-90h] BYREF
  LPCITEMIDLIST pidlFolder; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v44[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  *ppcm = 0LL;
  Icon = -2147024809;
  if ( !a3 )
    return (unsigned int)Icon;
  if ( !a4 )
    return (unsigned int)Icon;
  v11 = CNetFolderUI::IsValidID(*a4);
  if ( !v11 )
    return (unsigned int)Icon;
  v13 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IExtractIconA.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IExtractIconA.Data1 )
    v13 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IExtractIconA.Data4;
  if ( !v13 )
    goto LABEL_63;
  v14 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
    v14 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
  if ( !v14 )
  {
LABEL_63:
    if ( (unsigned int)CNetFolderUI::IsPrintShare(v11) )
      v36 = SIID_PRINTERNET;
    else
      v36 = CNetFolderUI::_MapItemToStockIcon(v34, *a4);
    pidlFolder = v35;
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
                 (unsigned int)v36);
        if ( Icon >= 0 )
        {
          Icon = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD, __int64))(*(_QWORD *)&pidlFolder->mkid.cb + 64LL))(
                   pidlFolder,
                   0LL,
                   3LL);
          if ( Icon >= 0 )
            Icon = (**(__int64 (__fastcall ***)(LPCITEMIDLIST, struct _GUID *, void **))&pidlFolder->mkid.cb)(
                     pidlFolder,
                     a5,
                     ppcm);
        }
      }
    }
    v29 = pidlFolder;
    pidlFolder = 0LL;
    if ( !v29 )
      return (unsigned int)Icon;
    goto LABEL_59;
  }
  v15 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
    v15 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  if ( v15 )
  {
    v19 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
    if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
      v19 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IDataObject.Data4;
    if ( !v19 )
    {
      pidlFolder = v12;
      p_pidlFolder = &pidlFolder;
      v40 = (struct _ITEMIDLIST_ABSOLUTE *)v12;
      v41 = 1;
      Icon = CNetFolderUI::GetIDList(this, &v40);
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_pidlFolder);
      if ( Icon >= 0 )
      {
        v20 = (CNetFolderDataObj *)operator new(0x848uLL);
        if ( v20
          && (v21 = CNetFolderDataObj::CNetFolderDataObj(
                      v20,
                      this,
                      (const struct _ITEMIDLIST_ABSOLUTE *)pidlFolder,
                      a3,
                      a4),
              (v22 = v21) != 0LL) )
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
          (void *)0x2DA,
          (int)"shell\\shell32\\netfldr_ui.cpp",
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
      v23 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
    if ( !v23 )
    {
      if ( (unsigned int)CNetFolderUI::IsPrintShare(v11) )
      {
        CNetFolderUI::_CopyResName(v24, v44, v25);
        return (unsigned int)CPrinterDropTarget_CreateInstance(v27, v44, ppcm);
      }
      v42 = v26;
      Icon = (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMIDLIST_RELATIVE *, _QWORD, GUID *, ITEMIDLIST **))(**((_QWORD **)this + 4) + 40LL))(
               *((_QWORD *)this + 4),
               *a4,
               0LL,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &v42);
      if ( Icon < 0 )
        return (unsigned int)Icon;
      Icon = (*(__int64 (__fastcall **)(ITEMIDLIST *, HWND, struct _GUID *, void **))(*(_QWORD *)&v42->mkid.cb + 64LL))(
               v42,
               a2,
               a5,
               ppcm);
      v29 = v42;
LABEL_59:
      (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&v29->mkid.cb + 16LL))(v29);
      return (unsigned int)Icon;
    }
    v30 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IQueryInfo.Data1;
    if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IQueryInfo.Data1 )
      v30 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IQueryInfo.Data4;
    if ( !v30 )
    {
      if ( (*((_BYTE *)v11 + 2) & 0xF) != 7 )
        return (unsigned int)Icon;
      return (unsigned int)CreateInfoTipFromItem2(0LL, 0LL, 0LL, 9730LL, a5, ppcm);
    }
    if ( !_(&IID_IQueryAssociations, a5) )
      return (unsigned int)Icon;
    v44[0] = (unsigned __int16)v31;
    pidlFolder = v31;
    v32 = Microsoft::WRL::ComPtr<IShellFolder>::As<INetworkFolderInternal>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 4,
            (__int64 *)&pidlFolder);
    Icon = v32;
    if ( v32 >= 0 )
    {
      v32 = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD, const struct _ITEMIDLIST_RELATIVE **, __int64, unsigned __int16 *))(*(_QWORD *)&pidlFolder->mkid.cb + 40LL))(
              pidlFolder,
              a3,
              a4,
              260LL,
              v44);
      Icon = v32;
      if ( v32 >= 0 )
      {
        Icon = CNetFolderUI::_AssocCreate(this, v11, v44, a5, ppcm);
        goto LABEL_49;
      }
      v33 = 775LL;
    }
    else
    {
      v33 = 774LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (int)"shell\\shell32\\netfldr_ui.cpp",
      (const char *)(unsigned int)v32);
LABEL_49:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pidlFolder);
    return (unsigned int)Icon;
  }
  v42 = v12;
  Icon = (**(__int64 (__fastcall ***)(CNetFolderUI *, GUID *, ITEMIDLIST **))this)(
           this,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v42);
  if ( Icon >= 0 )
  {
    pidlFolder = 0LL;
    p_pidlFolder = &pidlFolder;
    v40 = 0LL;
    v41 = 1;
    Icon = CNetFolderUI::GetIDList(this, &v40);
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_pidlFolder);
    if ( Icon >= 0 )
    {
      IsPrintShare = CNetFolderUI::IsPrintShare(v11);
      pfn = (HRESULT (__stdcall *)(IShellFolder *, HWND, IDataObject *, UINT, WPARAM, LPARAM))CNetFolderUI::_PrinterDFMCallBack;
      if ( !IsPrintShare )
        pfn = CNetFolderUI::_ItemDFMCallBack;
      Icon = CDefFolderMenu_Create2(pidlFolder, a2, a3, (LPCITEMIDLIST *)a4, psf, pfn, 0, 0LL, (IContextMenu **)ppcm);
      (*(void (__fastcall **)(ITEMIDLIST *))(*(_QWORD *)&v42->mkid.cb + 16LL))(v42);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2CB,
        (int)"shell\\shell32\\netfldr_ui.cpp",
        (const char *)(unsigned int)Icon);
    }
    goto LABEL_28;
  }
  return (unsigned int)Icon;
}
