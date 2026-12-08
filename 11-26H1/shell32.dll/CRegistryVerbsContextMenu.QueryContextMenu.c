/*
 * XREFs of ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z
 *     ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z
 *     ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z
 *     ?HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z
 *     ?SetBitmap@CRegistryVerbArray@@QEAAXHPEAUHBITMAP__@@@Z
 *     ?SetSubMenu@CRegistryVerbArray@@QEAAXHIPEAUIEnumExplorerCommand@@PEAUHMENU__@@@Z
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateBitmapFromIcon
 *     DSA_GetItemPtr
 *     memset_0
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CRegistryVerbsContextMenu::QueryContextMenu(
        CRegistryVerbsContextMenu *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  UINT v6; // r12d
  HMENU v7; // r13
  int v9; // r14d
  CRegistryVerbsContextMenu *v10; // rbx
  bool v11; // si
  LSTATUS v12; // eax
  unsigned int v13; // edx
  unsigned int v14; // ecx
  unsigned int v15; // r12d
  char v16; // r8
  int IsAsyncStateHandler; // ebx
  int IsDefaultVerb; // eax
  struct IShellItemArray *v19; // rbx
  struct IUnknown **ItemPtr; // rax
  HDSA *v21; // rbx
  _QWORD **v22; // rax
  _QWORD **v23; // rax
  unsigned int v24; // ebx
  int v25; // eax
  __int64 v26; // rcx
  unsigned int CachedImageIndexW; // ebx
  __int64 v28; // r8
  int v29; // eax
  _QWORD **v31; // rax
  int v32; // eax
  int v33; // r14d
  UINT MenuItemCount; // esi
  char v35; // r13
  HKEY *v36; // rax
  LSTATUS v37; // eax
  bool v38; // sf
  HMENU v39; // rbx
  BOOL inserted; // ebx
  int v41; // ecx
  int v42; // eax
  UINT v43; // ecx
  HMENU v44; // rdx
  UINT fState; // ecx
  UINT v46; // edx
  _QWORD **v47; // rax
  LPWSTR v48; // rcx
  void *v49; // rcx
  unsigned int v50; // ebx
  int v51; // eax
  __int64 v52; // rcx
  unsigned int v53; // ebx
  __int64 v54; // r8
  int v55; // eax
  int MenuIndexForCanonicalVerb; // eax
  _QWORD **v57; // rax
  HMENU PopupMenu; // rbx
  int v59; // r14d
  _QWORD **v60; // rax
  UINT v61; // ecx
  char v62; // [rsp+30h] [rbp-D0h]
  int v63; // [rsp+34h] [rbp-CCh]
  char v64; // [rsp+38h] [rbp-C8h]
  UINT v65; // [rsp+3Ch] [rbp-C4h]
  bool v66; // [rsp+40h] [rbp-C0h]
  UINT v68; // [rsp+48h] [rbp-B8h]
  int v70; // [rsp+50h] [rbp-B0h]
  int v71; // [rsp+54h] [rbp-ACh]
  int v73; // [rsp+68h] [rbp-98h]
  char v74; // [rsp+6Ch] [rbp-94h]
  LSTATUS v75; // [rsp+70h] [rbp-90h]
  int v76; // [rsp+7Ch] [rbp-84h]
  struct tagSIZE v77; // [rsp+80h] [rbp-80h] BYREF
  struct tagSIZE v78; // [rsp+88h] [rbp-78h] BYREF
  HBITMAP v79; // [rsp+90h] [rbp-70h] BYREF
  struct IContextMenu *v80; // [rsp+98h] [rbp-68h] BYREF
  MENUITEMINFOW mi; // [rsp+A0h] [rbp-60h] BYREF
  void *ppvOut; // [rsp+F0h] [rbp-10h] BYREF
  int v83; // [rsp+F8h] [rbp-8h] BYREF
  int v84; // [rsp+FCh] [rbp-4h] BYREF
  LPWSTR pszIconFile; // [rsp+100h] [rbp+0h] BYREF
  int v86; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v87; // [rsp+10Ch] [rbp+Ch] BYREF
  DWORD pcbData[4]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR pszStr1[64]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int16 v90[80]; // [rsp+1A0h] [rbp+A0h] BYREF

  v6 = a3;
  v7 = a2;
  v9 = 0;
  if ( SHQueryValueExW(*((HKEY *)this + 16), L"NoStaticDefaultVerb", 0LL, 0LL, 0LL, 0LL) )
  {
    v64 = 1;
  }
  else
  {
    v64 = 0;
    if ( (a6 & 1) != 0 )
    {
      return 0LL;
    }
  }
  v10 = (CRegistryVerbsContextMenu *)((char *)this - 8);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl) )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((IUnknown *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 10),
           &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
           &GUID_8515cb42_67d0_433b_b85a_fd1b3f246aec,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
        ppvOut,
        ((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)(unsigned __int64)v10 >> 64));
    }
    v49 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v49 + 16LL))(v49);
    }
  }
  v11 = 1;
  v74 = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60813048>::GetImpl'::`2'::impl) )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((IUnknown *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 10),
           &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
           &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
           &ppvOut) >= 0 )
    {
      v84 = 0;
      if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, 0x8000LL, &v84) >= 0 )
      {
        v11 = (v84 & 0x8000) == 0;
        v74 = v11;
      }
    }
    Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((IUnknown *)&ppvOut);
  }
  v70 = 0;
  v63 = 0;
  v71 = 0;
  v65 = v6;
  LOBYTE(v84) = 0;
  *((_DWORD *)this + 52) = a4;
  *((_DWORD *)this + 53) = a6;
  *((_DWORD *)this + 43) = a6;
  v12 = SHQueryValueExW(*((HKEY *)this + 16), L"SeparatorBeforeAndAfter", 0LL, 0LL, 0LL, 0LL);
  v75 = v12;
  v62 = 0;
  v13 = a4;
  if ( a4 <= a5 )
  {
    v14 = a4;
    v68 = a4;
    while ( 1 )
    {
      v15 = v14 - v13;
      if ( v14 - v13 >= (unsigned int)CRegistryVerbsContextMenu::_VerbCount(v10) )
      {
LABEL_58:
        v6 = v65;
        v12 = v75;
        goto LABEL_59;
      }
      ppvOut = 0LL;
      v16 = !*((_QWORD *)this + 13)
         && !*((_QWORD *)this + 12)
         && CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)v10, v15, L"CurrentFolderAsSelection");
      CRegistryVerbsContextMenu::_GetShellItemArray(v10, (struct IShellItemArray **)&ppvOut, v16);
      IsAsyncStateHandler = CRegistryVerbsContextMenu::_IsAsyncStateHandler(v10, v15);
      v66 = IsAsyncStateHandler != 0;
      if ( (a6 & 0x4000) == 0 || !IsAsyncStateHandler )
      {
        IsDefaultVerb = CRegistryVerbsContextMenu::_IsDefaultVerb((CRegistryVerbsContextMenu *)((char *)this - 8), v15);
        v76 = IsDefaultVerb;
        if ( (a6 & 1) == 0 || !IsAsyncStateHandler && (IsDefaultVerb || GetMenuDefaultItem(v7, 0x400u, 0) == -1) )
        {
          break;
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
LABEL_57:
      v14 = v68 + 1;
      v68 = v14;
      v11 = v74;
      v10 = (CRegistryVerbsContextMenu *)((char *)this - 8);
      v13 = a4;
      if ( v14 > a5 )
      {
        goto LABEL_58;
      }
    }
    v19 = (struct IShellItemArray *)ppvOut;
    ItemPtr = (struct IUnknown **)DSA_GetItemPtr(*((HDSA *)this + 17), v15);
    IUnknown_SetSelection(ItemPtr[18], v19);
    v83 = 0;
    v21 = (HDSA *)((char *)this + 136);
    v22 = (_QWORD **)DSA_GetItemPtr(*((HDSA *)this + 17), v15);
    (*(void (__fastcall **)(_QWORD *, int *))(*v22[18] + 72LL))(v22[18], &v83);
    if ( (v83 & 8) != 0 )
    {
      InsertMenuW(v7, v9 + a3, 0xC00u, 0LL, 0LL);
      v63 = ++v9;
LABEL_55:
      if ( ppvOut )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      goto LABEL_57;
    }
    if ( !CRegistryVerbsContextMenu::_GetMenuString((HDSA *)this - 1, v15, a6, v90) )
    {
      goto LABEL_55;
    }
    mi.cbSize = 80;
    memset_0(&mi.fMask, 0, 0x4CuLL);
    *(_QWORD *)&mi.fMask = 323LL;
    mi.wID = v68;
    mi.dwTypeData = v90;
    mi.cch = 80;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60813048>::GetImpl'::`2'::impl) )
    {
      if ( (a6 & 1) != 0 || !v11 )
      {
LABEL_31:
        mi.fState = 0;
        v86 = 0;
        v31 = (_QWORD **)DSA_GetItemPtr(*v21, v15);
        v32 = (*(__int64 (__fastcall **)(_QWORD *, void *, bool, int *))(*v31[18] + 56LL))(
                v31[18],
                ppvOut,
                (a6 & 0x400) == 0,
                &v86);
        v33 = v32;
        v73 = v32;
        if ( v32 >= 0 )
        {
          fState = mi.fState;
          if ( (v86 & 1) != 0 )
          {
            fState = 3;
          }
          mi.fState = fState;
          if ( (v86 & 4) != 0 )
          {
            mi.fState = v86 & 8 | fState;
            v62 = 1;
            MenuItemCount = v63 + a3;
LABEL_34:
            if ( (v86 & 2) != 0 )
            {
              goto LABEL_54;
            }
LABEL_35:
            v35 = 0;
            pcbData[0] = 128;
            if ( *((_QWORD *)DSA_GetItemPtr(*v21, v15) + 1) )
            {
              v36 = (HKEY *)DSA_GetItemPtr(*v21, v15);
              v37 = SHGetValueW(v36[1], 0LL, L"Position", 0LL, pszStr1, pcbData);
              v38 = v37 < 0;
              if ( !v37 )
              {
                goto LABEL_148;
              }
              if ( v37 > 0 )
              {
                v38 = 1;
              }
              if ( !v38 )
              {
LABEL_148:
                if ( StrCmpICW(pszStr1, L"Bottom") )
                {
                  if ( !StrCmpICW(pszStr1, L"Top") )
                  {
                    MenuItemCount = 0;
                  }
                }
                else
                {
                  v80 = 0LL;
                  if ( IUnknown_QueryService(
                         *((IUnknown **)this + 10),
                         &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
                         &GUID_000214e4_0000_0000_c000_000000000046,
                         (void **)&v80) >= 0 )
                  {
                    v79 = 0LL;
                    if ( ((__int64 (__fastcall *)(struct IContextMenu *, GUID *, HBITMAP *))v80->lpVtbl->QueryInterface)(
                           v80,
                           &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
                           &v79) >= 0 )
                    {
                      v87 = 0;
                      LODWORD(pszIconFile) = 0;
                      if ( (*(int (__fastcall **)(HBITMAP, unsigned int *, LPWSTR *))(*(_QWORD *)v79 + 24LL))(
                             v79,
                             &v87,
                             &pszIconFile) >= 0 )
                      {
                        MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(a2, v80, v87, L"properties");
                        if ( MenuIndexForCanonicalVerb == -1 )
                        {
                          MenuItemCount = GetMenuItemCount(a2);
                        }
                        else
                        {
                          MenuItemCount = MenuIndexForCanonicalVerb - 1;
                        }
                        v35 = 1;
                        v21 = (HDSA *)((char *)this + 136);
                      }
                      (*(void (__fastcall **)(HBITMAP))(*(_QWORD *)v79 + 16LL))(v79);
                    }
                    ((void (__fastcall *)(struct IContextMenu *))v80->lpVtbl->Release)(v80);
                  }
                }
              }
            }
            if ( (v83 & 1) != 0 )
            {
              v79 = 0LL;
              v57 = (_QWORD **)DSA_GetItemPtr(*v21, v15);
              if ( (*(int (__fastcall **)(_QWORD *, HBITMAP *))(*v57[18] + 80LL))(v57[18], &v79) >= 0 )
              {
                PopupMenu = CreatePopupMenu();
                if ( PopupMenu )
                {
                  v59 = CRegistryVerbsContextMenu::_VerbCount((CRegistryVerbsContextMenu *)((char *)this - 8))
                      + 16 * v71;
                  if ( InsertMenuW(PopupMenu, 0, 0x400u, v59 + a4, &pszStart) )
                  {
                    CRegistryVerbArray::SetSubMenu((HDSA *)this + 17, v15, v59, (IUnknown *)v79, (IUnknown *)PopupMenu);
                    mi.fMask |= 4u;
                    mi.hSubMenu = PopupMenu;
                    ++v71;
                  }
                  else
                  {
                    DestroyMenu(PopupMenu);
                  }
                  v33 = v73;
                }
                (*(void (__fastcall **)(HBITMAP))(*(_QWORD *)v79 + 16LL))(v79);
              }
            }
            if ( (v63 || v75) && !CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this - 1, v15, L"SeparatorBefore") )
            {
              v39 = a2;
            }
            else
            {
              v46 = MenuItemCount++;
              v39 = a2;
              InsertMenuW(a2, v46, 0xC00u, 0LL, 0LL);
              if ( !v35 )
              {
                ++v63;
              }
            }
            inserted = InsertMenuItemW(v39, MenuItemCount, 1, &mi);
            v41 = v63 + 1;
            if ( v35 )
            {
              v41 = v63;
            }
            v63 = v41;
            v42 = (unsigned __int8)v84;
            if ( !v70 )
            {
              v42 = v66;
            }
            v84 = v42;
            v43 = MenuItemCount;
            if ( v70 )
            {
              v43 = v65;
            }
            v65 = v43;
            ++v70;
            if ( CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this - 1, v15, L"SeparatorAfter") )
            {
              InsertMenuW(a2, MenuItemCount + 1, 0xC00u, 0LL, 0LL);
              if ( !v35 )
              {
                ++v63;
              }
            }
            v7 = a2;
            if ( v76 && v64 )
            {
              SetMenuDefaultItem(a2, MenuItemCount, 0x400u);
            }
            if ( !inserted && mi.hSubMenu )
            {
              DestroyMenu(mi.hSubMenu);
            }
            if ( v33 != -2147483638 )
            {
              goto LABEL_54;
            }
            if ( !inserted )
            {
              goto LABEL_54;
            }
            if ( (int)CRegistryVerbsContextMenu::_StartGetStateTask(
                        (CRegistryVerbsContextMenu *)((char *)this - 8),
                        v44,
                        v68,
                        v15) >= 0 )
            {
              goto LABEL_54;
            }
            v60 = (_QWORD **)DSA_GetItemPtr(*((HDSA *)this + 17), v15);
            if ( (*(int (__fastcall **)(_QWORD *, void *, __int64, int *))(*v60[18] + 56LL))(v60[18], ppvOut, 1LL, &v86) < 0 )
            {
              goto LABEL_54;
            }
            v61 = (v86 & 3) != 0 ? mi.fState : 0;
            mi.fState = v61;
            if ( (v86 & 4) != 0 )
            {
              mi.fState = v86 & 8 | v61;
              v62 = 1;
            }
            else if ( (v86 & 3) != 0 )
            {
LABEL_54:
              v9 = v63;
              goto LABEL_55;
            }
            SetMenuItemInfoW(a2, MenuItemCount, 1, &mi);
            goto LABEL_54;
          }
        }
        else if ( v32 == -2147483638 )
        {
          mi.fState = 3;
          MenuItemCount = v63 + a3;
          goto LABEL_35;
        }
        MenuItemCount = v63 + a3;
        if ( v32 < 0 )
        {
          goto LABEL_54;
        }
        goto LABEL_34;
      }
      pszIconFile = 0LL;
      v23 = (_QWORD **)DSA_GetItemPtr(*v21, v15);
      if ( (*(int (__fastcall **)(_QWORD *, void *, LPWSTR *))(*v23[18] + 32LL))(v23[18], ppvOut, &pszIconFile) < 0 )
      {
        if ( (v83 & 0x10) == 0 || !*((_QWORD *)this + 29) && (int)LoadShield((HBITMAP *)this + 29) < 0 )
        {
          goto LABEL_100;
        }
        mi.fMask |= 0x80u;
        mi.hbmpItem = (HBITMAP)*((_QWORD *)this + 29);
      }
      else
      {
        v24 = (v83 & 0x10) != 0 ? 0xFFFFFE00 : 0;
        v25 = PathParseIconLocationW(pszIconFile);
        CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v25, v24 + 1024);
        if ( CachedImageIndexW == -1 )
        {
          v21 = (HDSA *)((char *)this + 136);
          goto LABEL_100;
        }
        v79 = 0LL;
        v77.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v26) + 56);
        v77.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v77.cx) + 60);
        v29 = CreateBitmapFromIcon(0LL, CachedImageIndexW, v28, &v77, &v79);
        v21 = (HDSA *)((char *)this + 136);
        if ( v29 < 0 )
        {
LABEL_100:
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pszIconFile);
          goto LABEL_31;
        }
        mi.fMask |= 0x80u;
        mi.hbmpItem = v79;
        CRegistryVerbArray::SetBitmap((HDSA *)this + 17, v15, v79);
      }
      v62 = 1;
      goto LABEL_100;
    }
    if ( (a6 & 1) != 0 )
    {
      goto LABEL_31;
    }
    pszIconFile = 0LL;
    v47 = (_QWORD **)DSA_GetItemPtr(*v21, v15);
    if ( (*(int (__fastcall **)(_QWORD *, void *, LPWSTR *))(*v47[18] + 32LL))(v47[18], ppvOut, &pszIconFile) >= 0 )
    {
      v50 = (v83 & 0x10) != 0 ? 0xFFFFFE00 : 0;
      v51 = PathParseIconLocationW(pszIconFile);
      v53 = Shell_GetCachedImageIndexW(pszIconFile, v51, v50 + 1024);
      if ( v53 == -1 )
      {
        v21 = (HDSA *)((char *)this + 136);
        goto LABEL_84;
      }
      v79 = 0LL;
      v78.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v52) + 56);
      v78.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v78.cx) + 60);
      v55 = CreateBitmapFromIcon(0LL, v53, v54, &v78, &v79);
      v21 = (HDSA *)((char *)this + 136);
      if ( v55 < 0 )
      {
LABEL_84:
        v48 = pszIconFile;
        pszIconFile = 0LL;
        CoTaskMemFree(v48);
        goto LABEL_31;
      }
      mi.fMask |= 0x80u;
      mi.hbmpItem = v79;
      CRegistryVerbArray::SetBitmap((HDSA *)this + 17, v15, v79);
    }
    else
    {
      if ( (v83 & 0x10) == 0 || !*((_QWORD *)this + 29) && (int)LoadShield((HBITMAP *)this + 29) < 0 )
      {
        goto LABEL_84;
      }
      mi.fMask |= 0x80u;
      mi.hbmpItem = (HBITMAP)*((_QWORD *)this + 29);
    }
    v62 = 1;
    goto LABEL_84;
  }
LABEL_59:
  if ( !v12 && v70 )
  {
    InsertMenuW(v7, v9 + a3, 0xC00u, 0LL, 0LL);
  }
  if ( v62 )
  {
    SHEnableMenuCheckMarkOrBmp(v7);
  }
  if ( v70
    && GetMenuDefaultItem(v7, 0x400u, 0) == -1
    && (a6 & 0x2020) == 0
    && v64
    && !(_BYTE)v84
    && !CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)v10, 0, L"NeverDefault")
    && CRegistryVerbArray::HasDefault((CRegistryVerbsContextMenu *)((char *)this + 136), *((HKEY *)this + 16)) )
  {
    SetMenuDefaultItem(v7, v6, 0x400u);
  }
  return (unsigned __int16)(16 * v71 + CRegistryVerbsContextMenu::_VerbCount(v10));
}
