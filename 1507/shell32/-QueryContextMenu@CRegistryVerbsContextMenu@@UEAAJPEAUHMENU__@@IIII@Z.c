/*
 * XREFs of ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180073100
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18007E040 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x18000959C (CreateBitmapFromIcon.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     Shell_GetCachedImageIndexW @ 0x180041A70 (Shell_GetCachedImageIndexW.c)
 *     ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180073054 (-_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x1800736BC (-_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x1800736EC (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x1800738E0 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18007663C (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ @ 0x18007671C (-_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x180076880 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x18007745C (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     ?HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z @ 0x1800774BC (-HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     SHRegAllocDataW @ 0x1800B1C30 (SHRegAllocDataW.c)
 *     IUnknown_SetSelection @ 0x1800B4518 (IUnknown_SetSelection.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     DoesBoundedItemArrayMatchAQS @ 0x18020B3BC (DoesBoundedItemArrayMatchAQS.c)
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z @ 0x18032E27C (-_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z.c)
 *     ?SetSubMenu@CRegistryVerbArray@@QEAAXHIPEAUIEnumExplorerCommand@@PEAUHMENU__@@@Z @ 0x18044A0D4 (-SetSubMenu@CRegistryVerbArray@@QEAAXHIPEAUIEnumExplorerCommand@@PEAUHMENU__@@@Z.c)
 *     GetMenuIndexForCanonicalVerb @ 0x1804E9744 (GetMenuIndexForCanonicalVerb.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1804EBFC0 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x1804ECA44 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::QueryContextMenu(
        HKEY *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        UINT a5,
        unsigned int a6)
{
  __int16 v6; // r12
  HMENU v8; // rsi
  HKEY *v9; // rdi
  __int16 v10; // r14
  int v11; // ebx
  CRegistryVerbsContextMenu *v12; // r13
  HMENU v13; // rdx
  struct IShellItemArray *v14; // rdi
  unsigned int *v15; // rax
  unsigned int v16; // eax
  unsigned int v17; // r12d
  bool v18; // al
  bool v19; // zf
  unsigned int v20; // esi
  _QWORD *ItemPtr; // rax
  int v22; // eax
  void *v23; // rbx
  char v24; // al
  int v25; // r14d
  HDSA *v26; // rbx
  _QWORD *v27; // rax
  _QWORD **v28; // rax
  _QWORD **v29; // rax
  int MenuItemCount; // r14d
  HDSA *v31; // rbx
  char v32; // r13
  CRegistryVerbsContextMenu *v33; // rsi
  HMENU v34; // rbx
  bool inserted; // bl
  int IsValuePresent; // eax
  unsigned int v37; // ebx
  struct _DSA **v39; // r14
  _QWORD **v40; // rax
  unsigned int v41; // ebx
  int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rcx
  unsigned int CachedImageIndexW; // ebx
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // r8
  __int64 v50; // rsi
  struct _DSA *v51; // rcx
  _QWORD *v52; // rax
  _QWORD *v53; // rbx
  void *v54; // rcx
  HKEY *v55; // rbx
  HBITMAP v56; // rax
  LPWSTR v57; // rcx
  UINT fState; // eax
  int MenuIndexForCanonicalVerb; // eax
  _QWORD **v60; // rax
  HMENU PopupMenu; // rbx
  unsigned int v62; // eax
  unsigned int v63; // esi
  _QWORD **v64; // rax
  char v65; // al
  UINT v66; // ecx
  unsigned int *pvData; // [rsp+20h] [rbp-E0h]
  char v68; // [rsp+40h] [rbp-C0h]
  int v69; // [rsp+44h] [rbp-BCh]
  char v70; // [rsp+48h] [rbp-B8h]
  char v71; // [rsp+49h] [rbp-B7h]
  bool v72; // [rsp+4Ah] [rbp-B6h]
  bool v73; // [rsp+4Bh] [rbp-B5h]
  bool v74; // [rsp+4Ch] [rbp-B4h]
  UINT v76; // [rsp+58h] [rbp-A8h]
  int v77; // [rsp+5Ch] [rbp-A4h]
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  int v80; // [rsp+70h] [rbp-90h]
  unsigned int v81; // [rsp+74h] [rbp-8Ch]
  CRegistryVerbsContextMenu *v82; // [rsp+78h] [rbp-88h]
  UINT uItem; // [rsp+80h] [rbp-80h]
  HKEY *v84; // [rsp+88h] [rbp-78h]
  struct IShellItemArray *v85; // [rsp+90h] [rbp-70h] BYREF
  int v86[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v87; // [rsp+A0h] [rbp-60h] BYREF
  void *ppvOut; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v89; // [rsp+B0h] [rbp-50h] BYREF
  struct IEnumExplorerCommand *v90; // [rsp+B8h] [rbp-48h] BYREF
  MENUITEMINFOW mi; // [rsp+C0h] [rbp-40h] BYREF
  char v92[4]; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v93; // [rsp+114h] [rbp+14h] BYREF
  int v94; // [rsp+118h] [rbp+18h] BYREF
  LPWSTR pszIconFile; // [rsp+120h] [rbp+20h] BYREF
  int v96; // [rsp+128h] [rbp+28h] BYREF
  char v97[4]; // [rsp+12Ch] [rbp+2Ch] BYREF
  WCHAR pszStr1[64]; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int16 v99[80]; // [rsp+1B0h] [rbp+B0h] BYREF

  v6 = 0;
  v81 = a4;
  v8 = a2;
  v9 = this;
  v84 = this;
  v10 = a6;
  if ( SHQueryValueExW(this[13], L"NoStaticDefaultVerb", 0LL, 0LL, 0LL, 0LL) )
  {
    v70 = 1;
  }
  else
  {
    v70 = 0;
    if ( (a6 & 1) != 0 )
      return 0LL;
  }
  *((_DWORD *)v9 + 38) = a4;
  v11 = 0;
  uItem = a3;
  v12 = (CRegistryVerbsContextMenu *)(v9 - 1);
  v77 = 0;
  v72 = 0;
  v85 = 0LL;
  v69 = 0;
  v80 = 0;
  *((_DWORD *)v9 + 39) = a6;
  v82 = (CRegistryVerbsContextMenu *)(v9 - 1);
  CRegistryVerbsContextMenu::_GetShellItemArray((CRegistryVerbsContextMenu *)(v9 - 1), &v85);
  v68 = 0;
  v74 = SHQueryValueExW(v9[13], L"SeparatorBeforeAndAfter", 0LL, 0LL, 0LL, 0LL) == 0;
  v76 = v81;
  if ( v81 <= a5 )
  {
    v14 = v85;
    while ( 1 )
    {
      if ( (int)CRegistryVerbsContextMenu::_EnsureVerbs(v12, 0) >= 0
        && (v15 = (unsigned int *)*((_QWORD *)v12 + 15)) != 0LL )
      {
        v16 = *v15;
      }
      else
      {
        v16 = 0;
      }
      v17 = v76 - v81;
      if ( v76 - v81 >= v16 )
      {
LABEL_44:
        v9 = v84;
        v6 = v80;
        goto LABEL_45;
      }
      v18 = (unsigned int)CRegistryVerbsContextMenu::_IsAsyncStateHandler((HDSA *)v12, v17) != 0;
      v73 = v18;
      if ( (v10 & 0x4000) == 0 || !v18 )
        break;
LABEL_43:
      if ( ++v76 > a5 )
        goto LABEL_44;
    }
    v19 = (*((_BYTE *)v12 + 164) & 0x20) == 0;
    v20 = 0;
    v93 = 0;
    if ( !v19 )
      goto LABEL_13;
    pv = 0LL;
    CoTaskMemFree(0LL);
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)v12 + 15), v17);
    v22 = SHRegAllocDataW(ItemPtr[1], 0LL, L"DefaultAppliesTo", 2LL, &pv);
    v23 = pv;
    if ( v22 >= 0 )
    {
      if ( *(_WORD *)pv )
      {
        if ( CRegistryVerbsContextMenu::_GetItemCount(v12) == 1 )
        {
          DoesBoundedItemArrayMatchAQS(*((struct IShellItemArray **)v12 + 12), (__int64)&v93);
          v20 = v93;
        }
      }
      else
      {
        v20 = 1;
      }
    }
    CoTaskMemFree(v23);
    v24 = 1;
    if ( !v20 )
LABEL_13:
      v24 = 0;
    v71 = v24;
    v25 = v10 & 1;
    if ( v25 )
    {
      if ( v73 )
        goto LABEL_62;
      if ( !v24 )
      {
        v8 = a2;
        if ( GetMenuDefaultItem(a2, 0x400u, 0) != -1 )
          goto LABEL_41;
      }
    }
    v26 = (HDSA *)(v84 + 14);
    pv = v84 + 14;
    v27 = g_pfn_DSA_GetItemPtr((HDSA)v84[14], v17);
    IUnknown_SetSelection(v27[18], v14);
    v28 = (_QWORD **)g_pfn_DSA_GetItemPtr(*v26, v17);
    (*(void (__fastcall **)(_QWORD *, char *))(*v28[18] + 72LL))(v28[18], v92);
    if ( (v92[0] & 8) != 0 )
    {
      v8 = a2;
      InsertMenuW(a2, v69 + a3, 0xC00u, 0LL, 0LL);
      v11 = ++v69;
      goto LABEL_42;
    }
    if ( (unsigned int)CRegistryVerbsContextMenu::_GetMenuString(v12, v17, a6, v99, (unsigned int)pvData) )
    {
      mi.cbSize = 80;
      memset_0(&mi.fMask, 0, 0x4CuLL);
      mi.wID = v76;
      mi.dwTypeData = v99;
      *(_QWORD *)&mi.fMask = 323LL;
      mi.cch = 80;
      if ( v25 )
        goto LABEL_21;
      v39 = (struct _DSA **)pv;
      pszIconFile = 0LL;
      v40 = (_QWORD **)g_pfn_DSA_GetItemPtr(*(HDSA *)pv, v17);
      if ( (*(int (__fastcall **)(_QWORD *, struct IShellItemArray *, LPWSTR *))(*v40[18] + 32LL))(
             v40[18],
             v14,
             &pszIconFile) < 0 )
      {
        if ( (v92[0] & 0x10) == 0 )
          goto LABEL_84;
        v55 = v84;
        if ( !v84[22] && (int)LoadShield((HBITMAP *)v84 + 22) < 0 )
          goto LABEL_84;
        v56 = (HBITMAP)v55[22];
        mi.fMask |= 0x80u;
        mi.hbmpItem = v56;
      }
      else
      {
        v41 = (v92[0] & 0x10) != 0 ? 0xFFFFFE00 : 0;
        v42 = PathParseIconLocationW(pszIconFile);
        CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v42, v41 + 1024);
        if ( CachedImageIndexW == -1 )
          goto LABEL_84;
        v86[0] = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v44, v43, v46) + 48);
        v86[1] = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v86[0], v47, v48) + 52);
        if ( (int)CreateBitmapFromIcon(0LL, CachedImageIndexW, v49, v86, &v87) < 0 )
          goto LABEL_84;
        v50 = v87;
        v51 = *v39;
        mi.fMask |= 0x80u;
        mi.hbmpItem = (HBITMAP)v87;
        v52 = g_pfn_DSA_GetItemPtr(v51, v17);
        v53 = v52;
        if ( v52 )
        {
          v54 = (void *)v52[19];
          if ( v54 )
            DeleteObject(v54);
          v53[19] = v50;
        }
      }
      v68 = 1;
LABEL_84:
      v57 = pszIconFile;
      pszIconFile = 0LL;
      CoTaskMemFree(v57);
LABEL_21:
      mi.fState = 0;
      v29 = (_QWORD **)g_pfn_DSA_GetItemPtr(*(HDSA *)pv, v17);
      LODWORD(pszIconFile) = (*(__int64 (__fastcall **)(_QWORD *, struct IShellItemArray *, bool, int *))(*v29[18] + 56LL))(
                               v29[18],
                               v14,
                               ((a6 >> 10) & 1) == 0,
                               &v94);
      if ( (int)pszIconFile < 0 )
      {
        fState = mi.fState;
        if ( (_DWORD)pszIconFile == -2147483638 )
          fState = 3;
        mi.fState = fState;
      }
      else
      {
        LODWORD(v13) = mi.fState;
        if ( (v94 & 1) != 0 )
          LODWORD(v13) = 3;
        mi.fState = (unsigned int)v13;
        if ( (v94 & 4) != 0 )
        {
          v68 = 1;
          LODWORD(v13) = v94 & 8 | (unsigned int)v13;
          mi.fState = (unsigned int)v13;
        }
      }
      v11 = v69;
      MenuItemCount = v69 + a3;
      if ( ((int)pszIconFile < 0 || (v94 & 2) != 0) && (_DWORD)pszIconFile != -2147483638 )
      {
        v8 = a2;
        goto LABEL_42;
      }
      v31 = (HDSA *)pv;
      v93 = 128;
      v32 = 0;
      if ( CRegistryVerbArray::GetValue((CRegistryVerbArray *)pv, v17, 0LL, L"Position", pvData, pszStr1, &v93) >= 0 )
      {
        if ( StrCmpICW(pszStr1, L"Bottom") )
        {
          if ( !StrCmpICW(pszStr1, L"Top") )
            MenuItemCount = 0;
        }
        else if ( IUnknown_QueryService(
                    (IUnknown *)v84[8],
                    (const GUID *const)&SID_DefFolderMenu,
                    &GUID_000214e4_0000_0000_c000_000000000046,
                    &ppvOut) >= 0 )
        {
          if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
                 ppvOut,
                 &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
                 &v89) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, int *, char *))(*(_QWORD *)v89 + 24LL))(v89, &v96, v97) >= 0 )
            {
              MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(a2, (CDefFolderMenu *)ppvOut);
              if ( MenuIndexForCanonicalVerb == -1 )
                MenuItemCount = GetMenuItemCount(a2);
              else
                MenuItemCount = MenuIndexForCanonicalVerb - 1;
              v32 = 1;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v89 + 16LL))(v89);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          v31 = (HDSA *)pv;
        }
      }
      if ( (v92[0] & 1) != 0 )
      {
        v60 = (_QWORD **)g_pfn_DSA_GetItemPtr(*v31, v17);
        if ( (*(int (__fastcall **)(_QWORD *, struct IEnumExplorerCommand **))(*v60[18] + 80LL))(v60[18], &v90) >= 0 )
        {
          PopupMenu = CreatePopupMenu();
          if ( PopupMenu )
          {
            v62 = CRegistryVerbsContextMenu::_VerbCount(v82);
            v63 = v62 + 16 * v80;
            if ( InsertMenuW(PopupMenu, 0, 0x400u, v63 + v81, &pvParam) )
            {
              CRegistryVerbArray::SetSubMenu((CRegistryVerbArray *)pv, v17, v63, v90, PopupMenu);
              mi.fMask |= 4u;
              ++v80;
              mi.hSubMenu = PopupMenu;
            }
            else
            {
              DestroyMenu(PopupMenu);
            }
          }
          ((void (__fastcall *)(struct IEnumExplorerCommand *))v90->lpVtbl->Release)(v90);
        }
      }
      if ( !v74 || v69 )
      {
        v33 = v82;
        if ( !CRegistryVerbsContextMenu::_IsValuePresent(v82, v17, L"SeparatorBefore") )
        {
          v34 = a2;
          goto LABEL_33;
        }
      }
      else
      {
        v33 = v82;
      }
      v34 = a2;
      InsertMenuW(a2, MenuItemCount++, 0xC00u, 0LL, 0LL);
      if ( !v32 )
        ++v69;
LABEL_33:
      inserted = InsertMenuItemW(v34, MenuItemCount, 1, &mi);
      if ( !v32 )
        ++v69;
      if ( !v77 )
      {
        v72 = v73;
        uItem = MenuItemCount;
      }
      ++v77;
      IsValuePresent = CRegistryVerbsContextMenu::_IsValuePresent(v33, v17, L"SeparatorAfter");
      v8 = a2;
      if ( IsValuePresent )
      {
        InsertMenuW(a2, MenuItemCount + 1, 0xC00u, 0LL, 0LL);
        if ( !v32 )
          ++v69;
      }
      if ( v71 && v70 )
        SetMenuDefaultItem(a2, MenuItemCount, 0x400u);
      if ( !inserted && mi.hSubMenu )
        DestroyMenu(mi.hSubMenu);
      v12 = v82;
      if ( (_DWORD)pszIconFile != -2147483638
        || !inserted
        || (int)CRegistryVerbsContextMenu::_StartGetStateTask(v82, v13, v76, v17) >= 0 )
      {
        goto LABEL_41;
      }
      v64 = (_QWORD **)g_pfn_DSA_GetItemPtr(*(HDSA *)pv, v17);
      if ( (*(int (__fastcall **)(_QWORD *, struct IShellItemArray *, __int64, int *))(*v64[18] + 56LL))(
             v64[18],
             v14,
             1LL,
             &v94) >= 0 )
      {
        LODWORD(v13) = v94;
        v65 = 0;
        if ( (v94 & 3) != 0 )
        {
          v66 = mi.fState;
        }
        else
        {
          v66 = 0;
          v65 = 1;
          mi.fState = 0;
        }
        if ( (v94 & 4) != 0 )
        {
          v68 = 1;
          v65 = 1;
          mi.fState = v94 & 8 | v66;
        }
        v8 = a2;
        if ( v65 )
          SetMenuItemInfoW(a2, MenuItemCount, 1, &mi);
        goto LABEL_41;
      }
    }
LABEL_62:
    v8 = a2;
LABEL_41:
    v11 = v69;
LABEL_42:
    v10 = a6;
    goto LABEL_43;
  }
LABEL_45:
  if ( v74 && v77 )
    InsertMenuW(v8, v11 + a3, 0xC00u, 0LL, 0LL);
  if ( v68 )
    SHEnableMenuCheckMarkOrBmp(v8, (int)v13);
  if ( v77
    && GetMenuDefaultItem(v8, 0x400u, 0) == -1
    && (v10 & 0x2020) == 0
    && v70
    && !v72
    && !CRegistryVerbsContextMenu::_IsValuePresent(v12, 0, L"NeverDefault") )
  {
    if ( CRegistryVerbArray::HasDefault((CRegistryVerbArray *)(v9 + 14), v9[13]) )
      SetMenuDefaultItem(v8, uItem, 0x400u);
  }
  v37 = (unsigned __int16)(16 * v6 + CRegistryVerbsContextMenu::_VerbCount(v12));
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v85);
  return v37;
}
