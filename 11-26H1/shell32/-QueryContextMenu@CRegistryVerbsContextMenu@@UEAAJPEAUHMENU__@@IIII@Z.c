/*
 * XREFs of ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800BFFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x180038524 (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x180058D94 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z @ 0x1800BFE04 (-HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z.c)
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x1800C0DEC (-_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x1800C18A8 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x1800C19E0 (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 *     ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800C1B20 (-_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800C1D78 (-_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x1800C20EC (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     CreateBitmapFromIcon @ 0x18012FB94 (CreateBitmapFromIcon.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x1801BEEF4 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     ?SetBitmap@CRegistryVerbArray@@QEAAXHPEAUHBITMAP__@@@Z @ 0x1801C4E10 (-SetBitmap@CRegistryVerbArray@@QEAAXHPEAUHBITMAP__@@@Z.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1801C8A38 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801FA060 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@d.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NXZ @ 0x180212440 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18021F910 (-InternalRelease@-$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z @ 0x1803EE11C (-_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z.c)
 *     ?SetSubMenu@CRegistryVerbArray@@QEAAXHIPEAUIEnumExplorerCommand@@PEAUHMENU__@@@Z @ 0x1805B7BA0 (-SetSubMenu@CRegistryVerbArray@@QEAAXHIPEAUIEnumExplorerCommand@@PEAUHMENU__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  int v13; // edx
  unsigned int v14; // ecx
  unsigned int v15; // r12d
  bool v16; // r8
  int IsAsyncStateHandler; // ebx
  int IsDefaultVerb; // eax
  struct IShellItemArray *v19; // rbx
  struct IUnknown **ItemPtr; // rax
  HDSA *v21; // rbx
  _QWORD **v22; // rax
  _QWORD **v23; // rax
  unsigned int v24; // ebx
  int v25; // eax
  int CachedImageIndexW; // ebx
  int v27; // r8d
  int BitmapFromIcon; // eax
  _QWORD **v30; // rax
  int v31; // eax
  int v32; // r14d
  UINT MenuItemCount; // esi
  char v34; // r13
  HKEY *v35; // rax
  LSTATUS v36; // eax
  bool v37; // sf
  HMENU v38; // rbx
  BOOL inserted; // ebx
  int v40; // ecx
  int v41; // eax
  UINT v42; // ecx
  HMENU v43; // rdx
  UINT fState; // ecx
  UINT v45; // edx
  _QWORD **v46; // rax
  LPWSTR v47; // rcx
  void *v48; // rcx
  unsigned int v49; // ebx
  int v50; // eax
  int v51; // ebx
  int v52; // r8d
  int v53; // eax
  int MenuIndexForCanonicalVerb; // eax
  _QWORD **v55; // rax
  HMENU PopupMenu; // rbx
  unsigned int v57; // r14d
  _QWORD **v58; // rax
  UINT v59; // ecx
  unsigned int pvData; // [rsp+20h] [rbp-E0h]
  char v61; // [rsp+30h] [rbp-D0h]
  int v62; // [rsp+34h] [rbp-CCh]
  char v63; // [rsp+38h] [rbp-C8h]
  UINT v64; // [rsp+3Ch] [rbp-C4h]
  bool v65; // [rsp+40h] [rbp-C0h]
  UINT v67; // [rsp+48h] [rbp-B8h]
  int v69; // [rsp+50h] [rbp-B0h]
  int v70; // [rsp+54h] [rbp-ACh]
  int v72; // [rsp+68h] [rbp-98h]
  char v73; // [rsp+6Ch] [rbp-94h]
  LSTATUS v74; // [rsp+70h] [rbp-90h]
  int v75; // [rsp+7Ch] [rbp-84h]
  _DWORD v76[2]; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v77[2]; // [rsp+88h] [rbp-78h] BYREF
  HBITMAP v78; // [rsp+90h] [rbp-70h] BYREF
  struct IContextMenu *v79; // [rsp+98h] [rbp-68h] BYREF
  MENUITEMINFOW mi; // [rsp+A0h] [rbp-60h] BYREF
  void *ppvOut; // [rsp+F0h] [rbp-10h] BYREF
  int v82; // [rsp+F8h] [rbp-8h] BYREF
  int v83; // [rsp+FCh] [rbp-4h] BYREF
  LPWSTR pszIconFile; // [rsp+100h] [rbp+0h] BYREF
  int v85; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v86; // [rsp+10Ch] [rbp+Ch] BYREF
  DWORD pcbData[4]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR pszStr1[64]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int16 v89[80]; // [rsp+1A0h] [rbp+A0h] BYREF

  v6 = a3;
  v7 = a2;
  v9 = 0;
  if ( SHQueryValueExW(*((HKEY *)this + 16), L"NoStaticDefaultVerb", 0LL, 0LL, 0LL, 0LL) )
  {
    v63 = 1;
  }
  else
  {
    v63 = 0;
    if ( (a6 & 1) != 0 )
      return 0LL;
  }
  v10 = (CRegistryVerbsContextMenu *)((char *)this - 8);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl) )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 10),
           &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
           &GUID_8515cb42_67d0_433b_b85a_fd1b3f246aec,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
        ppvOut,
        ((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)(unsigned __int64)v10 >> 64));
    v48 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v48 + 16LL))(v48);
    }
  }
  v11 = 1;
  v73 = 1;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60813048>::GetImpl'::`2'::impl) )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 10),
           &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
           &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
           &ppvOut) >= 0 )
    {
      v83 = 0;
      if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, 0x8000LL, &v83) >= 0 )
      {
        v11 = (v83 & 0x8000) == 0;
        v73 = v11;
      }
    }
    Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&ppvOut);
  }
  v69 = 0;
  v62 = 0;
  v70 = 0;
  v64 = v6;
  LOBYTE(v83) = 0;
  *((_DWORD *)this + 52) = a4;
  *((_DWORD *)this + 53) = a6;
  *((_DWORD *)this + 43) = a6;
  v12 = SHQueryValueExW(*((HKEY *)this + 16), L"SeparatorBeforeAndAfter", 0LL, 0LL, 0LL, 0LL);
  v74 = v12;
  v61 = 0;
  v13 = a4;
  if ( a4 <= a5 )
  {
    v14 = a4;
    v67 = a4;
    while ( 1 )
    {
      v15 = v14 - v13;
      if ( v14 - v13 >= CRegistryVerbsContextMenu::_VerbCount(v10) )
      {
LABEL_58:
        v6 = v64;
        v12 = v74;
        goto LABEL_59;
      }
      ppvOut = 0LL;
      v16 = !*((_QWORD *)this + 13)
         && !*((_QWORD *)this + 12)
         && CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)v10, v15, L"CurrentFolderAsSelection");
      CRegistryVerbsContextMenu::_GetShellItemArray(v10, (struct IShellItemArray **)&ppvOut, v16);
      IsAsyncStateHandler = CRegistryVerbsContextMenu::_IsAsyncStateHandler(v10, v15);
      v65 = IsAsyncStateHandler != 0;
      if ( (a6 & 0x4000) == 0 || !IsAsyncStateHandler )
      {
        IsDefaultVerb = CRegistryVerbsContextMenu::_IsDefaultVerb((CRegistryVerbsContextMenu *)((char *)this - 8), v15);
        v75 = IsDefaultVerb;
        if ( (a6 & 1) == 0 || !IsAsyncStateHandler && (IsDefaultVerb || GetMenuDefaultItem(v7, 0x400u, 0) == -1) )
          break;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
LABEL_57:
      v14 = v67 + 1;
      v67 = v14;
      v11 = v73;
      v10 = (CRegistryVerbsContextMenu *)((char *)this - 8);
      v13 = a4;
      if ( v14 > a5 )
        goto LABEL_58;
    }
    v19 = (struct IShellItemArray *)ppvOut;
    ItemPtr = (struct IUnknown **)DSA_GetItemPtr(*((HDSA *)this + 17), v15);
    IUnknown_SetSelection(ItemPtr[18], v19);
    v82 = 0;
    v21 = (HDSA *)((char *)this + 136);
    v22 = (_QWORD **)DSA_GetItemPtr(*((HDSA *)this + 17), v15);
    (*(void (__fastcall **)(_QWORD *, int *))(*v22[18] + 72LL))(v22[18], &v82);
    if ( (v82 & 8) != 0 )
    {
      InsertMenuW(v7, v9 + a3, 0xC00u, 0LL, 0LL);
      v62 = ++v9;
LABEL_55:
      if ( ppvOut )
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      goto LABEL_57;
    }
    if ( !(unsigned int)CRegistryVerbsContextMenu::_GetMenuString(
                          (CRegistryVerbsContextMenu *)((char *)this - 8),
                          v15,
                          a6,
                          v89,
                          pvData) )
      goto LABEL_55;
    mi.cbSize = 80;
    memset_0(&mi.fMask, 0, 0x4CuLL);
    *(_QWORD *)&mi.fMask = 323LL;
    mi.wID = v67;
    mi.dwTypeData = v89;
    mi.cch = 80;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60813048>::GetImpl'::`2'::impl) )
    {
      if ( (a6 & 1) != 0 || !v11 )
      {
LABEL_31:
        mi.fState = 0;
        v85 = 0;
        v30 = (_QWORD **)DSA_GetItemPtr(*v21, v15);
        v31 = (*(__int64 (__fastcall **)(_QWORD *, void *, bool, int *))(*v30[18] + 56LL))(
                v30[18],
                ppvOut,
                (a6 & 0x400) == 0,
                &v85);
        v32 = v31;
        v72 = v31;
        if ( v31 >= 0 )
        {
          fState = mi.fState;
          if ( (v85 & 1) != 0 )
            fState = 3;
          mi.fState = fState;
          if ( (v85 & 4) != 0 )
          {
            mi.fState = v85 & 8 | fState;
            v61 = 1;
            MenuItemCount = v62 + a3;
LABEL_34:
            if ( (v85 & 2) != 0 )
              goto LABEL_54;
LABEL_35:
            v34 = 0;
            pcbData[0] = 128;
            if ( *((_QWORD *)DSA_GetItemPtr(*v21, v15) + 1) )
            {
              v35 = (HKEY *)DSA_GetItemPtr(*v21, v15);
              v36 = SHGetValueW(v35[1], 0LL, L"Position", 0LL, pszStr1, pcbData);
              v37 = v36 < 0;
              if ( !v36 )
                goto LABEL_148;
              if ( v36 > 0 )
                v37 = 1;
              if ( !v37 )
              {
LABEL_148:
                if ( StrCmpICW(pszStr1, L"Bottom") )
                {
                  if ( !StrCmpICW(pszStr1, L"Top") )
                    MenuItemCount = 0;
                }
                else
                {
                  v79 = 0LL;
                  if ( IUnknown_QueryService(
                         *((IUnknown **)this + 10),
                         &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
                         &GUID_000214e4_0000_0000_c000_000000000046,
                         (void **)&v79) >= 0 )
                  {
                    v78 = 0LL;
                    if ( ((__int64 (__fastcall *)(struct IContextMenu *, GUID *, HBITMAP *))v79->lpVtbl->QueryInterface)(
                           v79,
                           &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
                           &v78) >= 0 )
                    {
                      v86 = 0;
                      LODWORD(pszIconFile) = 0;
                      if ( (*(int (__fastcall **)(HBITMAP, unsigned int *, LPWSTR *))(*(_QWORD *)v78 + 24LL))(
                             v78,
                             &v86,
                             &pszIconFile) >= 0 )
                      {
                        MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(a2, v79, v86, L"properties");
                        if ( MenuIndexForCanonicalVerb == -1 )
                          MenuItemCount = GetMenuItemCount(a2);
                        else
                          MenuItemCount = MenuIndexForCanonicalVerb - 1;
                        v34 = 1;
                        v21 = (HDSA *)((char *)this + 136);
                      }
                      (*(void (__fastcall **)(HBITMAP))(*(_QWORD *)v78 + 16LL))(v78);
                    }
                    ((void (__fastcall *)(struct IContextMenu *))v79->lpVtbl->Release)(v79);
                  }
                }
              }
            }
            if ( (v82 & 1) != 0 )
            {
              v78 = 0LL;
              v55 = (_QWORD **)DSA_GetItemPtr(*v21, v15);
              if ( (*(int (__fastcall **)(_QWORD *, HBITMAP *))(*v55[18] + 80LL))(v55[18], &v78) >= 0 )
              {
                PopupMenu = CreatePopupMenu();
                if ( PopupMenu )
                {
                  v57 = CRegistryVerbsContextMenu::_VerbCount((CRegistryVerbsContextMenu *)((char *)this - 8))
                      + 16 * v70;
                  if ( InsertMenuW(PopupMenu, 0, 0x400u, v57 + a4, &pszStart) )
                  {
                    CRegistryVerbArray::SetSubMenu(
                      (CRegistryVerbsContextMenu *)((char *)this + 136),
                      v15,
                      v57,
                      (struct IEnumExplorerCommand *)v78,
                      PopupMenu);
                    mi.fMask |= 4u;
                    mi.hSubMenu = PopupMenu;
                    ++v70;
                  }
                  else
                  {
                    DestroyMenu(PopupMenu);
                  }
                  v32 = v72;
                }
                (*(void (__fastcall **)(HBITMAP))(*(_QWORD *)v78 + 16LL))(v78);
              }
            }
            if ( (v62 || v74) && !CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this - 1, v15, L"SeparatorBefore") )
            {
              v38 = a2;
            }
            else
            {
              v45 = MenuItemCount++;
              v38 = a2;
              InsertMenuW(a2, v45, 0xC00u, 0LL, 0LL);
              if ( !v34 )
                ++v62;
            }
            inserted = InsertMenuItemW(v38, MenuItemCount, 1, &mi);
            v40 = v62 + 1;
            if ( v34 )
              v40 = v62;
            v62 = v40;
            v41 = (unsigned __int8)v83;
            if ( !v69 )
              v41 = v65;
            v83 = v41;
            v42 = MenuItemCount;
            if ( v69 )
              v42 = v64;
            v64 = v42;
            ++v69;
            if ( CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this - 1, v15, L"SeparatorAfter") )
            {
              InsertMenuW(a2, MenuItemCount + 1, 0xC00u, 0LL, 0LL);
              if ( !v34 )
                ++v62;
            }
            v7 = a2;
            if ( v75 && v63 )
              SetMenuDefaultItem(a2, MenuItemCount, 0x400u);
            if ( !inserted && mi.hSubMenu )
              DestroyMenu(mi.hSubMenu);
            if ( v32 != -2147483638 )
              goto LABEL_54;
            if ( !inserted )
              goto LABEL_54;
            if ( (int)CRegistryVerbsContextMenu::_StartGetStateTask(
                        (CRegistryVerbsContextMenu *)((char *)this - 8),
                        v43,
                        v67,
                        v15) >= 0 )
              goto LABEL_54;
            v58 = (_QWORD **)DSA_GetItemPtr(*((HDSA *)this + 17), v15);
            if ( (*(int (__fastcall **)(_QWORD *, void *, __int64, int *))(*v58[18] + 56LL))(v58[18], ppvOut, 1LL, &v85) < 0 )
              goto LABEL_54;
            v59 = (v85 & 3) != 0 ? mi.fState : 0;
            mi.fState = v59;
            if ( (v85 & 4) != 0 )
            {
              mi.fState = v85 & 8 | v59;
              v61 = 1;
            }
            else if ( (v85 & 3) != 0 )
            {
LABEL_54:
              v9 = v62;
              goto LABEL_55;
            }
            SetMenuItemInfoW(a2, MenuItemCount, 1, &mi);
            goto LABEL_54;
          }
        }
        else if ( v31 == -2147483638 )
        {
          mi.fState = 3;
          MenuItemCount = v62 + a3;
          goto LABEL_35;
        }
        MenuItemCount = v62 + a3;
        if ( v31 < 0 )
          goto LABEL_54;
        goto LABEL_34;
      }
      pszIconFile = 0LL;
      v23 = (_QWORD **)DSA_GetItemPtr(*v21, v15);
      if ( (*(int (__fastcall **)(_QWORD *, void *, LPWSTR *))(*v23[18] + 32LL))(v23[18], ppvOut, &pszIconFile) < 0 )
      {
        if ( (v82 & 0x10) == 0 || !*((_QWORD *)this + 29) && (int)LoadShield((HBITMAP *)this + 29) < 0 )
          goto LABEL_100;
        mi.fMask |= 0x80u;
        mi.hbmpItem = (HBITMAP)*((_QWORD *)this + 29);
      }
      else
      {
        v24 = (v82 & 0x10) != 0 ? 0xFFFFFE00 : 0;
        v25 = PathParseIconLocationW(pszIconFile);
        CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v25, v24 + 1024);
        if ( CachedImageIndexW == -1 )
        {
          v21 = (HDSA *)((char *)this + 136);
          goto LABEL_100;
        }
        v78 = 0LL;
        v76[0] = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 56);
        v76[1] = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 60);
        BitmapFromIcon = CreateBitmapFromIcon(0, CachedImageIndexW, v27, (unsigned int)v76, (__int64)&v78);
        v21 = (HDSA *)((char *)this + 136);
        if ( BitmapFromIcon < 0 )
        {
LABEL_100:
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pszIconFile);
          goto LABEL_31;
        }
        mi.fMask |= 0x80u;
        mi.hbmpItem = v78;
        CRegistryVerbArray::SetBitmap((CRegistryVerbsContextMenu *)((char *)this + 136), v15, v78);
      }
      v61 = 1;
      goto LABEL_100;
    }
    if ( (a6 & 1) != 0 )
      goto LABEL_31;
    pszIconFile = 0LL;
    v46 = (_QWORD **)DSA_GetItemPtr(*v21, v15);
    if ( (*(int (__fastcall **)(_QWORD *, void *, LPWSTR *))(*v46[18] + 32LL))(v46[18], ppvOut, &pszIconFile) >= 0 )
    {
      v49 = (v82 & 0x10) != 0 ? 0xFFFFFE00 : 0;
      v50 = PathParseIconLocationW(pszIconFile);
      v51 = Shell_GetCachedImageIndexW(pszIconFile, v50, v49 + 1024);
      if ( v51 == -1 )
      {
        v21 = (HDSA *)((char *)this + 136);
        goto LABEL_84;
      }
      v78 = 0LL;
      v77[0] = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 56);
      v77[1] = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 60);
      v53 = CreateBitmapFromIcon(0, v51, v52, (unsigned int)v77, (__int64)&v78);
      v21 = (HDSA *)((char *)this + 136);
      if ( v53 < 0 )
      {
LABEL_84:
        v47 = pszIconFile;
        pszIconFile = 0LL;
        CoTaskMemFree(v47);
        goto LABEL_31;
      }
      mi.fMask |= 0x80u;
      mi.hbmpItem = v78;
      CRegistryVerbArray::SetBitmap((CRegistryVerbsContextMenu *)((char *)this + 136), v15, v78);
    }
    else
    {
      if ( (v82 & 0x10) == 0 || !*((_QWORD *)this + 29) && (int)LoadShield((HBITMAP *)this + 29) < 0 )
        goto LABEL_84;
      mi.fMask |= 0x80u;
      mi.hbmpItem = (HBITMAP)*((_QWORD *)this + 29);
    }
    v61 = 1;
    goto LABEL_84;
  }
LABEL_59:
  if ( !v12 && v69 )
    InsertMenuW(v7, v9 + a3, 0xC00u, 0LL, 0LL);
  if ( v61 )
    SHEnableMenuCheckMarkOrBmp(v7, v13);
  if ( v69
    && GetMenuDefaultItem(v7, 0x400u, 0) == -1
    && (a6 & 0x2020) == 0
    && v63
    && !(_BYTE)v83
    && !CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)v10, 0, L"NeverDefault")
    && CRegistryVerbArray::HasDefault((CRegistryVerbsContextMenu *)((char *)this + 136), *((HKEY *)this + 16)) )
  {
    SetMenuDefaultItem(v7, v6, 0x400u);
  }
  return (unsigned __int16)(16 * v70 + CRegistryVerbsContextMenu::_VerbCount(v10));
}
