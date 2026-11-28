/*
 * XREFs of ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x18032A258
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18032AA10 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z @ 0x18032AC40 (-_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z.c)
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18011A3A0 (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?BFSFCallback@@YAHPEAUBFSF@@I_J@Z @ 0x180328F00 (-BFSFCallback@@YAHPEAUBFSF@@I_J@Z.c)
 *     ?DlgEnableOk@@YAXPEAUHWND__@@_J@Z @ 0x1803291BC (-DlgEnableOk@@YAXPEAUHWND__@@_J@Z.c)
 *     ?_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z @ 0x180329CA8 (-_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z.c)
 *     ?_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18032A90C (-_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@.c)
 *     ?_TreatAsFolder@@YAHPEAUIShellItem@@@Z @ 0x18032D3AC (-_TreatAsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall _BFSFHandleSelChanged(struct BFSF *a1, struct tagNMTREEVIEWW *a2)
{
  const struct _ITEMIDLIST_RELATIVE *v4; // rax
  const ITEMIDLIST *v5; // rsi
  IUnknown *v6; // r10
  unsigned int v7; // edi
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v9; // rcx
  HWND v10; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v11; // rax
  ITEMIDLIST *v12; // rdi
  __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  VARIANTARG pvarg; // [rsp+40h] [rbp-C0h] BYREF
  LPARAM lParam[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+68h] [rbp-98h]
  WCHAR *v18; // [rsp+70h] [rbp-90h]
  __int128 v19; // [rsp+78h] [rbp-88h]
  __int64 v20; // [rsp+88h] [rbp-78h]
  struct _GUID v21; // [rsp+90h] [rbp-70h] BYREF
  WCHAR String[264]; // [rsp+A0h] [rbp-60h] BYREF

  if ( (*((_DWORD *)a1 + 10) & 0x14000) == 0 || (*((_DWORD *)a1 + 10) & 0x3009) != 0 )
  {
    v4 = _BFSFUpdateISHCache(a1, a2->itemNew.hItem, (const struct _ITEMIDLIST_RELATIVE *)a2->itemNew.lParam);
    v5 = (const ITEMIDLIST *)v4;
    if ( v4 )
    {
      if ( *((_QWORD *)a1 + 12) )
      {
        ppv = 0LL;
        if ( (unsigned int)ILIsEmpty(v4) )
          SHGetItemFromObject(v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        else
          SHCreateItemWithParent(0LL, (IShellFolder *)v6, v5, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        if ( ppv )
        {
          v21 = 0LL;
          GetItemNamespaceCLSID((struct IShellItem *)ppv, &v21);
          if ( (*((_BYTE *)a1 + 40) & 9) != 0 )
          {
            LODWORD(v13) = 0;
            (*(void (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)ppv + 48LL))(ppv, 1342177280LL, &v13);
            if ( ((v13 & 0x40000000) == 0 || (*((_BYTE *)a1 + 40) & 1) == 0)
              && ((v13 & 0x10000000) == 0 || (*((_BYTE *)a1 + 40) & 8) == 0)
              && !_(&v21, &CLSID_NetworkServer) )
            {
              v7 = 0;
LABEL_26:
              DlgEnableOk(*((HWND *)a1 + 8), v7);
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
              goto LABEL_27;
            }
            v7 = 1;
          }
          else
          {
            if ( (*((_DWORD *)a1 + 10) & 0x1000) != 0 )
            {
              v7 = _(&v21, &CLSID_NetworkServer);
            }
            else
            {
              v7 = 1;
              if ( (*((_DWORD *)a1 + 10) & 0x2000) == 0 )
                goto LABEL_24;
              v8 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a1 + 12);
              v7 = 0;
              v13 = 0LL;
              if ( (**v8)(v8, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v13) < 0 )
                goto LABEL_26;
              memset(&pvarg, 0, sizeof(pvarg));
              if ( (*(int (__fastcall **)(__int64, const ITEMIDLIST *, const struct _tagpropertykey *, VARIANTARG *))(*(_QWORD *)v13 + 136LL))(
                     v13,
                     v5,
                     &PKEY_NetworkResource,
                     &pvarg) >= 0 )
              {
                v9 = *(_QWORD *)(pvarg.llVal + 16);
                if ( (*(_BYTE *)(v9 + 8) & 0xF) == 3 )
                  v7 = *(_DWORD *)(v9 + 4) == 2;
                VariantClear(&pvarg);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
            }
            if ( !v7 )
              goto LABEL_26;
          }
LABEL_24:
          if ( (unsigned int)_TreatAsFolder((struct IShellItem *)ppv) )
            v7 &= -((*((_DWORD *)a1 + 10) & 0x14000) != 0);
          goto LABEL_26;
        }
      }
    }
  }
LABEL_27:
  if ( (*((_BYTE *)a1 + 40) & 0x10) != 0 )
  {
    v10 = (HWND)*((_QWORD *)a1 + 9);
    v20 = 0LL;
    String[0] = 0;
    lParam[1] = (LPARAM)a2->itemNew.hItem;
    v17 = 0LL;
    v18 = String;
    v19 = 0LL;
    lParam[0] = 1LL;
    LODWORD(v19) = 260;
    SendMessageW(v10, 0x113Eu, 0LL, (LPARAM)lParam);
    SetWindowTextW(*((HWND *)a1 + 10), String);
  }
  if ( *((_QWORD *)a1 + 6) )
  {
    v11 = _BFSFGetIDListFromTreeItem(*((HWND *)a1 + 9), a2->itemNew.hItem);
    v12 = (ITEMIDLIST *)v11;
    if ( v11 )
    {
      BFSFCallback(a1, 2LL, (__int64)v11);
      ILFree(v12);
    }
  }
}
