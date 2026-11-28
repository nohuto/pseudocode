/*
 * XREFs of ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18007F740
 * Callers:
 *     ?ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18007F3F0 (-ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_IT.c)
 *     ?BindToStorage@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FF510 (-BindToStorage@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_G.c)
 * Callees:
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x180079DBC (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180080354 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ILCreate @ 0x18008065C (ILCreate.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::BindToObject(
        CControlPanelCategoryFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v7; // ebx
  unsigned int v8; // r14d
  char *v9; // rax
  char *v10; // rdi
  _QWORD *v11; // rax
  int v12; // r14d
  const ITEMIDLIST *v13; // r15
  const struct _ITEMIDLIST_RELATIVE *v14; // r12
  UINT v15; // ebx
  size_t v16; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v17; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v18; // rdi
  __int64 v19; // rbx
  bool v20; // zf
  struct IUnknownVtbl *lpVtbl; // rax
  unsigned int v22; // eax
  struct IUnknown *v26; // [rsp+48h] [rbp-59h] BYREF
  _QWORD v27[2]; // [rsp+50h] [rbp-51h] BYREF
  char v28; // [rsp+60h] [rbp-41h]
  int v29; // [rsp+64h] [rbp-3Dh]
  int v30; // [rsp+68h] [rbp-39h]
  int v31; // [rsp+78h] [rbp-29h]
  int v32; // [rsp+88h] [rbp-19h]
  char v33; // [rsp+8Ch] [rbp-15h]
  const wchar_t *v34; // [rsp+90h] [rbp-11h]
  int v35; // [rsp+98h] [rbp-9h]

  v7 = -2147024809;
  *a5 = 0LL;
  if ( !a2 )
    return v7;
  if ( *(_WORD *)a2 < 0xCu )
    return v7;
  if ( *((_DWORD *)a2 + 1) != 970858884 )
    return v7;
  if ( *((_WORD *)a2 + 1) != 1 )
    return v7;
  v8 = *((_DWORD *)a2 + 2);
  if ( v8 >= 0xC )
    return v7;
  v26 = 0LL;
  v9 = (char *)operator new(0xE0uLL);
  v10 = v9;
  if ( !v9 )
    return (unsigned int)-2147024882;
  *((_DWORD *)v9 + 4) = 1;
  v11 = v9 + 8;
  *v11 = &CAggregatedUnknown::CUnkInner::`vftable';
  *((_QWORD *)v10 + 3) = v11;
  *(_QWORD *)v10 = &CControlPanelFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)v10 + 4) = &CControlPanelFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)v10 + 5) = &CControlPanelFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)v10 + 6) = &CControlPanelFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)v10 + 7) = &CControlPanelFolder::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)v10 + 8) = &CControlPanelFolder::`vftable'{for `IRegItemCustomAttributes'};
  *((_QWORD *)v10 + 9) = &CControlPanelFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)v10 + 10) = &CControlPanelFolder::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)v10 + 11) = &CControlPanelFolder::`vftable'{for `ISearchBoxSettings'};
  *((_QWORD *)v10 + 12) = &CControlPanelFolder::`vftable'{for `IUpdateIDList'};
  *((_QWORD *)v10 + 13) = 0LL;
  *((_QWORD *)v10 + 14) = 0LL;
  *((_DWORD *)v10 + 30) = v8;
  *((_QWORD *)v10 + 16) = 0LL;
  *((_DWORD *)v10 + 34) = 0;
  *(_OWORD *)(v10 + 184) = 0LL;
  *(_OWORD *)(v10 + 200) = 0LL;
  *((_QWORD *)v10 + 27) = 0LL;
  *((_OWORD *)v10 + 9) = 0LL;
  *((_OWORD *)v10 + 10) = 0LL;
  *((_QWORD *)v10 + 22) = 0LL;
  memset_0(v27, 0, 0x50uLL);
  v28 = 113;
  v27[1] = &off_180721698;
  v29 = 1;
  v30 = 4;
  v31 = 4;
  v32 = 10;
  v33 = 112;
  if ( IsOS_OS_WOW6432() )
  {
    v27[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanelWOW64\\NameSpace";
  }
  else
  {
    v35 = 1;
    v27[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace";
    v34 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanelWOW64\\NameSpace";
  }
  v12 = CRegFolder_CreateAndInit(
          v27,
          (unsigned __int64)(v10 + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)v10 >> 64),
          &GUID_00000000_0000_0000_c000_000000000046,
          v10 + 112);
  if ( v12 >= 0 )
    v12 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IUnknown **))v10 + 3))(
            *((_QWORD *)v10 + 3),
            &GUID_000214e6_0000_0000_c000_000000000046,
            &v26);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v10 + 3) + 16LL))(*((_QWORD *)v10 + 3));
  if ( v12 < 0 )
    return (unsigned int)v12;
  v13 = (const ITEMIDLIST *)*((_QWORD *)this + 6);
  if ( v13 )
  {
    v14 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a2 + *(unsigned __int16 *)a2);
    v15 = ILGetSize(v13);
    v16 = (_DWORD)v14 - (_DWORD)a2 + v15;
    if ( (unsigned int)v16 >= v15 )
    {
      v17 = (const struct _ITEMIDLIST_ABSOLUTE *)ILCreate(v16);
      v18 = v17;
      if ( v17 )
      {
        v19 = v15 - 2;
        memcpy_0(v17, v13, (unsigned int)v19);
        memcpy_0((char *)v18 + v19, a2, (unsigned int)((_DWORD)v14 - (_DWORD)a2));
        v7 = IUnknown_SetIDList(v26, v18);
        if ( (v7 & 0x80000000) == 0 )
        {
          v20 = (unsigned int)ILIsEmpty(v14) == 0;
          lpVtbl = v26->lpVtbl;
          if ( v20 )
            v22 = ((__int64 (__fastcall *)(struct IUnknown *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))lpVtbl[1].Release)(
                    v26,
                    v14,
                    a3,
                    a4,
                    a5);
          else
            v22 = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))lpVtbl->QueryInterface)(
                    v26,
                    a4,
                    a5);
          v7 = v22;
        }
        ILFree((LPITEMIDLIST)v18);
      }
      else
      {
        v7 = -2147024882;
      }
    }
    else
    {
      v7 = -2147024362;
    }
  }
  ((void (__fastcall *)(struct IUnknown *))v26->lpVtbl->Release)(v26);
  return v7;
}
