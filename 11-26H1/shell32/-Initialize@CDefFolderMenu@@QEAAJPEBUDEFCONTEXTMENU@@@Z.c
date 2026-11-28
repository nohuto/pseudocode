/*
 * XREFs of ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x180081C14
 * Callers:
 *     SHCreateDefaultContextMenu @ 0x180081580 (SHCreateDefaultContextMenu.c)
 *     ?Initialize@CDefFolderMenu@@UEAAJPEAUHWND__@@PEAUIContextMenuCB@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAUIUnknown@@IPEBQEAUHKEY__@@@Z @ 0x1802E02B0 (-Initialize@CDefFolderMenu@@UEAAJPEAUHWND__@@PEAUIContextMenuCB@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUI.c)
 * Callees:
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     CloneIDListArray @ 0x180081FD8 (CloneIDListArray.c)
 *     SHRegDuplicateKey @ 0x180198EFC (SHRegDuplicateKey.c)
 *     ??0CDefFolderMenuCallback@@QEAA@XZ @ 0x1802DB4E0 (--0CDefFolderMenuCallback@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefFolderMenu::Initialize(CDefFolderMenu *this, const struct DEFCONTEXTMENU *a2)
{
  IShellFolder *psf; // rcx
  IContextMenuCB *pcmcb; // rcx
  IUnknown *punkAssociationInfo; // rcx
  LPCITEMIDLIST **v7; // r15
  UINT *v8; // r14
  HRESULT v9; // ebx
  const ITEMIDLIST *pidlFolder; // rcx
  LPITEMIDLIST v11; // rax
  __int64 v12; // r8
  __int64 v13; // rcx
  HDSA v14; // rax
  __int64 v16; // rcx
  UINT cKeys; // r14d
  __int64 v18; // rbp
  HKEY v19; // rcx
  HANDLE v20; // rax
  _DWORD *v21; // rax
  HANDLE ProcessHeap; // rax
  _DWORD *v23; // rax
  CDefFolderMenuCallback *v24; // rax
  CDefFolderMenuCallback *v25; // rax
  IUnknown *v26; // rcx

  *((_QWORD *)this + 20) = a2->hwnd;
  psf = a2->psf;
  *((_QWORD *)this + 19) = psf;
  if ( psf )
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->AddRef)(psf);
  pcmcb = a2->pcmcb;
  *((_QWORD *)this + 15) = pcmcb;
  if ( a2->pcmcb )
  {
    ((void (__fastcall *)(IContextMenuCB *))pcmcb->lpVtbl->AddRef)(pcmcb);
    goto LABEL_5;
  }
  v24 = (CDefFolderMenuCallback *)operator new(0x10uLL);
  if ( !v24 )
  {
    *((_QWORD *)this + 15) = 0LL;
    return (unsigned int)-2147024882;
  }
  v25 = CDefFolderMenuCallback::CDefFolderMenuCallback(v24);
  *((_QWORD *)this + 15) = v25;
  if ( !v25 )
    return (unsigned int)-2147024882;
LABEL_5:
  IUnknown_SetSite(*((IUnknown **)this + 15), *((IUnknown **)this + 32));
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD))(**((_QWORD **)this + 15) + 24LL))(
    *((_QWORD *)this + 15),
    *((_QWORD *)this + 19),
    *((_QWORD *)this + 20),
    0LL,
    3,
    0LL,
    0LL);
  punkAssociationInfo = a2->punkAssociationInfo;
  if ( punkAssociationInfo )
  {
    ((void (__fastcall *)(IUnknown *, GUID *, char *))punkAssociationInfo->lpVtbl->QueryInterface)(
      punkAssociationInfo,
      &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
      (char *)this + 248);
  }
  else if ( !a2->cKeys )
  {
    v16 = *((_QWORD *)this + 19);
    if ( v16 )
    {
      if ( a2->cidl )
        SHGetUIObjectOfItem(v16, *a2->apidl, 0LL, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, (char *)this + 248);
    }
  }
  v7 = (LPCITEMIDLIST **)((char *)this + 232);
  v8 = (UINT *)((char *)this + 240);
  v9 = CloneIDListArray(a2->cidl, a2->apidl, (char *)this + 240, (char *)this + 232);
  if ( v9 < 0 )
    return (unsigned int)v9;
  pidlFolder = a2->pidlFolder;
  if ( pidlFolder )
  {
    v11 = ILClone(pidlFolder);
    *((_QWORD *)this + 28) = v11;
    v9 = v11 == 0LL ? 0x8007000E : 0;
    goto LABEL_10;
  }
  v26 = (IUnknown *)*((_QWORD *)this + 19);
  if ( v26 )
  {
    v9 = SHGetIDListFromObject(v26, (LPITEMIDLIST *)this + 28);
LABEL_10:
    if ( v9 < 0 )
      return (unsigned int)v9;
  }
  v12 = *v8;
  if ( !(_DWORD)v12 )
    goto LABEL_16;
  v13 = *((_QWORD *)this + 19);
  if ( !v13 )
    goto LABEL_16;
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, LPCITEMIDLIST *, GUID *, _QWORD, char *))(*(_QWORD *)v13 + 80LL))(
         v13,
         *((_QWORD *)this + 20),
         v12,
         *v7,
         &GUID_0000010e_0000_0000_c000_000000000046,
         0LL,
         (char *)this + 128);
  if ( (unsigned int)(v9 + 2147467263) <= 1 )
    v9 = SHCreateDataObject(
           *((LPCITEMIDLIST *)this + 28),
           *v8,
           *v7,
           0LL,
           &GUID_0000010e_0000_0000_c000_000000000046,
           (void **)this + 16);
  if ( v9 >= 0 )
  {
LABEL_16:
    v14 = DSA_Create(40, 4);
    *((_QWORD *)this + 25) = v14;
    if ( !v14 )
      return (unsigned int)-2147024882;
    ProcessHeap = GetProcessHeap();
    v23 = HeapAlloc(ProcessHeap, 8u, 0x20uLL);
    if ( v23 )
    {
      v23[5] = 16;
      v23[6] = 4;
    }
    *((_QWORD *)this + 26) = v23;
    if ( !v23 )
      return (unsigned int)-2147024882;
    v20 = GetProcessHeap();
    v21 = HeapAlloc(v20, 8u, 0x20uLL);
    if ( v21 )
    {
      v21[5] = 16;
      v21[6] = 4;
    }
    *((_QWORD *)this + 27) = v21;
    if ( v21 )
    {
      if ( a2->aKeys )
      {
        cKeys = a2->cKeys;
        if ( cKeys >= 0x40 )
        {
          cKeys = 64;
        }
        else if ( !cKeys )
        {
          return (unsigned int)v9;
        }
        v18 = 0LL;
        do
        {
          v19 = a2->aKeys[v18];
          if ( v19 )
          {
            v9 = SHRegDuplicateKey(v19, 131097LL, (char *)this + 8 * *((unsigned int *)this + 66) + 272);
            if ( v9 >= 0 )
              ++*((_DWORD *)this + 66);
          }
          v18 = (unsigned int)(v18 + 1);
        }
        while ( (unsigned int)v18 < cKeys );
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v9;
}
