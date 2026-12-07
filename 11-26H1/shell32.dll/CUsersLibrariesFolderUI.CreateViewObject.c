/*
 * XREFs of ?CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ??0CUsersLibrariesCommandProvider@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHCreateDefaultContextMenu
 */

__int64 __fastcall CUsersLibrariesFolderUI::CreateViewObject(
        CUsersLibrariesFolderUI *this,
        HWND a2,
        struct _GUID *a3,
        void **a4)
{
  _QWORD *v8; // rcx
  unsigned int v9; // ebx
  CUsersLibrariesCommandProvider *v10; // rax
  CUsersLibrariesCommandProvider *v11; // rax
  CDefFolderMenuCallback *v12; // rsi
  _QWORD *v13; // rcx
  CDefBackgroundMenuCB *v14; // rax
  IContextMenuCB *v15; // rsi
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-49h] BYREF
  CDefBackgroundMenuCB *v18; // [rsp+80h] [rbp+7h]
  HKEY hKey; // [rsp+88h] [rbp+Fh] BYREF

  *a4 = 0LL;
  if ( _(a3, &IID_IExplorerCommandProvider) )
  {
    v9 = -2147024882;
    v10 = (CUsersLibrariesCommandProvider *)operator new(0x10uLL);
    hKey = (HKEY)v10;
    if ( v10 )
    {
      v11 = CUsersLibrariesCommandProvider::CUsersLibrariesCommandProvider(v10);
      v12 = v11;
      if ( v11 )
      {
        v9 = QISearch(v11, &`CUsersLibrariesCommandProvider::QueryInterface'::`2'::qit, a3, a4);
        CDefFolderMenuCallback::Release(v12);
      }
    }
  }
  else if ( _(v8, &IID_IDropTarget) )
  {
    return (unsigned int)CUsersLibrariesDropTarget_CreateInstance(a2, a3, a4);
  }
  else
  {
    v9 = -2147467263;
    if ( _(v13, &IID_IContextMenu) )
    {
      hKey = 0LL;
      RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Directory\\Background", 0, 0x20019u, &hKey);
      v14 = (CDefBackgroundMenuCB *)operator new(0x18uLL);
      v18 = v14;
      if ( v14 )
      {
        v15 = (IContextMenuCB *)CDefBackgroundMenuCB::CDefBackgroundMenuCB(v14, *((const ITEMIDLIST **)this + 3));
      }
      else
      {
        v15 = 0LL;
      }
      if ( v15 )
      {
        pdcm.pidlFolder = (LPCITEMIDLIST)*((_QWORD *)this + 3);
        pdcm.psf = (IShellFolder *)*((_QWORD *)this + 2);
        pdcm.aKeys = &hKey;
        pdcm.hwnd = a2;
        pdcm.pcmcb = v15;
        memset(&pdcm.cidl, 0, 24);
        *(_QWORD *)&pdcm.cKeys = 1LL;
        v9 = SHCreateDefaultContextMenu(&pdcm, a3, a4);
        ((void (__fastcall *)(IContextMenuCB *))v15->lpVtbl->Release)(v15);
      }
      else
      {
        v9 = -2147024882;
      }
      RegCloseKey(hKey);
    }
  }
  return v9;
}
