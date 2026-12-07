/*
 * XREFs of ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CIDLDropTarget@@QEAA@PEAUHWND__@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Init@CIDLDropTarget@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Create_CBitBucketViewCB@@YAJPEAVCBitBucket@@PEAUIRecycleBinManager@@PEAPEAUIShellFolderViewCB@@@Z
 *     ?Release@CBitBucketDropTarget@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CDefFolderMenu_Create2
 *     SHCreateShellFolderView
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBitBucket::CreateViewObject(
        unsigned __int64 this,
        HWND a2,
        const struct _GUID *a3,
        IShellView **a4)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  int CBitBucketViewCB; // edi
  char *v14; // rbx
  IContextMenu *v15; // rbx
  struct IContextMenuVtbl *lpVtbl; // rax
  IContextMenu *v17; // rcx
  IContextMenu *v18; // rax
  IContextMenu *v19; // rbx
  IShellFolder *psf; // [rsp+20h] [rbp-49h]
  SFV_CREATE pcsfv; // [rsp+50h] [rbp-19h] BYREF
  IContextMenu *ppcm; // [rsp+70h] [rbp+7h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
  {
    v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  }
  if ( !v8 )
  {
    ppcm = 0LL;
    v14 = (char *)(this - 8);
    CBitBucketViewCB = Create_CBitBucketViewCB(
                         (struct CBitBucket *)(this - 8),
                         *(struct IRecycleBinManager **)(this + 136),
                         (struct IShellFolderViewCB **)&ppcm);
    if ( CBitBucketViewCB < 0 )
    {
      return (unsigned int)CBitBucketViewCB;
    }
    *(_QWORD *)&pcsfv.cbSize = 32LL;
    pcsfv.psvOuter = 0LL;
    pcsfv.pshf = (IShellFolder *)(this & -(__int64)(v14 != 0LL));
    v15 = ppcm;
    pcsfv.psfvcb = (IShellFolderViewCB *)ppcm;
    CBitBucketViewCB = SHCreateShellFolderView(&pcsfv, a4);
    lpVtbl = v15->lpVtbl;
    v17 = v15;
    goto LABEL_23;
  }
  v9 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
  {
    v9 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
  }
  if ( v9 )
  {
    v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
    {
      v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    }
    if ( v10 )
    {
      v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferSource.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferSource.Data1 )
      {
        v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferSource.Data4;
      }
      if ( v11 )
      {
        return (unsigned int)-2147467262;
      }
      ppcm = 0LL;
      CBitBucketViewCB = SHCreateItemFromIDList(
                           *(LPCITEMIDLIST *)(this + 80),
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           (void **)&ppcm);
      if ( CBitBucketViewCB < 0 )
      {
        return (unsigned int)CBitBucketViewCB;
      }
      CBitBucketViewCB = CFSTransfer_CreateInstance((__int64)ppcm, (__int64)a2, 0LL, (__int64)a3, (__int64)a4);
      v17 = ppcm;
      lpVtbl = ppcm->lpVtbl;
LABEL_23:
      ((void (__fastcall *)(IContextMenu *))lpVtbl->Release)(v17);
      return (unsigned int)CBitBucketViewCB;
    }
    hKey = 0LL;
    LODWORD(psf) = 9;
    CBitBucketViewCB = SHRegGetCLSIDKey((__int64)&CLSID_RecycleBin, 0LL, 0LL, 0LL, (__int64)psf, (__int64)&hKey);
    if ( CBitBucketViewCB >= 0 )
    {
      ppcm = 0LL;
      CBitBucketViewCB = CDefFolderMenu_Create2(
                           0LL,
                           a2,
                           0,
                           0LL,
                           (IShellFolder *)(this & -(__int64)(this != 8)),
                           CBitBucket::_BackgroundMenuCallBack,
                           1u,
                           &hKey,
                           &ppcm);
      if ( CBitBucketViewCB >= 0 )
      {
        CBitBucketViewCB = ((__int64 (__fastcall *)(IContextMenu *, const struct _GUID *, IShellView **))ppcm->lpVtbl->QueryInterface)(
                             ppcm,
                             a3,
                             a4);
      }
      RegCloseKey(hKey);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppcm);
    }
  }
  else
  {
    v18 = (IContextMenu *)operator new(0x68uLL);
    v19 = v18;
    ppcm = v18;
    if ( v18 )
    {
      CIDLDropTarget::CIDLDropTarget((CIDLDropTarget *)v18, a2);
      v19->lpVtbl = (struct IContextMenuVtbl *)&CBitBucketDropTarget::`vftable'{for `IDropTarget'};
      v19[1].lpVtbl = (struct IContextMenuVtbl *)&CBitBucketDropTarget::`vftable'{for `CObjectWithSite'};
      v19[10].lpVtbl = (struct IContextMenuVtbl *)&CBitBucketDropTarget::`vftable';
      LODWORD(v19[11].lpVtbl) = 1;
      v19[12].lpVtbl = (struct IContextMenuVtbl *)(this - 8);
      _InterlockedIncrement((volatile signed __int32 *)(this + 72));
      CBitBucketViewCB = CIDLDropTarget::_Init((struct _ITEMIDLIST_RELATIVE **)v19, *(const ITEMIDLIST **)(this + 80));
      if ( CBitBucketViewCB >= 0 )
      {
        CBitBucketViewCB = QISearch(v19, &stru_180623570, a3, (void **)a4);
      }
      CBitBucketDropTarget::Release((CBitBucketDropTarget *)v19);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)CBitBucketViewCB;
}
