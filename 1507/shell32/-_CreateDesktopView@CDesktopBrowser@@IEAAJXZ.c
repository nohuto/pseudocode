/*
 * XREFs of ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x18013680C
 * Callers:
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x180136574 (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 * Callees:
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x180082350 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180082C60 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800865F0 (-Release@CDefView@@UEAAKXZ.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180086630 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetSetSettings @ 0x18009C810 (SHGetSetSettings.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x180136524 (-_ActivateView@CDesktopBrowser@@IEAAJXZ.c)
 *     SHPropertyBag_ReadDWORDDef @ 0x18014F900 (SHPropertyBag_ReadDWORDDef.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::_CreateDesktopView(CDesktopBrowser *this)
{
  int v2; // esi
  enum FOLDERFLAGS *v3; // r14
  CDefView **v4; // r12
  HWND v5; // rcx
  HRESULT (__fastcall *v6)(CDefView *, const struct _GUID *, void **); // rdi
  int v7; // eax
  enum FOLDERVIEWMODE v8; // r13d
  enum FOLDERFLAGS v9; // r14d
  __int64 (__fastcall *v10)(CDefView *, struct IShellBrowser *, struct _GUID *, char, enum FOLDERFLAGS, enum FOLDERFLAGS, enum FOLDERVIEWMODE, const struct _GUID *, const struct tagRECT *, HWND *); // rdi
  int ViewWindow3; // eax
  __int64 (__fastcall *v12)(HWND *, unsigned int); // rdi
  int v13; // eax
  HRESULT (__fastcall *v14)(CDefView *, const struct _GUID *, void **); // rdi
  __int64 (__fastcall *v15)(CDefView *); // rdi
  CDefView *v17; // [rsp+58h] [rbp-B0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-A8h] BYREF
  BOOL SecuritySet[2]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE ppv[40]; // [rsp+70h] [rbp-98h] BYREF
  WCHAR Buffer[264]; // [rsp+98h] [rbp-70h] BYREF

  v2 = SHGetKnownFolderIDList(&FOLDERID_Desktop, 0x4000u, 0LL, &ppidl);
  if ( v2 < 0 )
  {
    LoadStringW(g_hinst, 0x765Fu, Buffer, 260);
    MessageBoxW(0LL, Buffer, 0LL, 0x10u);
  }
  else
  {
    *((_DWORD *)this + 73) = -1;
    if ( GetSystemMetrics(67)
      || SHGetViewStatePropertyBag(
           ppidl,
           (PCWSTR)L"Desktop",
           0x25u,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           (void **)SecuritySet) < 0 )
    {
      v3 = (enum FOLDERFLAGS *)((char *)this + 268);
      *((_DWORD *)this + 67) = 548;
    }
    else
    {
      v3 = (enum FOLDERFLAGS *)((char *)this + 268);
      SHPropertyBag_ReadDWORDDef(*(_QWORD *)SecuritySet, L"FFlags", (char *)this + 268, 548LL);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    memset(&ppv[8], 0, 32);
    SHGetSetSettings((LPSHELLSTATEA)&ppv[8], 0x4000u, 0);
    if ( (*(_WORD *)&ppv[8] & 0x1000) != 0 )
      *v3 |= 0x1000u;
    else
      *v3 &= ~0x1000u;
    if ( SHRestricted(REST_NODESKTOP) )
      *v3 |= 0x80000u;
    else
      *v3 &= ~0x80000u;
    v2 = SHBindToObject(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)ppv);
    if ( v2 >= 0 )
    {
      v4 = (CDefView **)((char *)this + 160);
      v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, char *))(**(_QWORD **)ppv + 64LL))(
             *(_QWORD *)ppv,
             *((_QWORD *)this + 18),
             &GUID_000214e3_0000_0000_c000_000000000046,
             (char *)this + 160);
      if ( v2 >= 0 )
      {
        v5 = (HWND)*((_QWORD *)this + 18);
        *(_OWORD *)&ppv[8] = 0LL;
        GetClientRect(v5, (LPRECT)&ppv[8]);
        v6 = **(HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))*v4;
        v7 = v6 == CDefView::QueryInterface
           ? CDefView::QueryInterface(*v4, &GUID_ec39fa88_f8af_41c5_8421_38bed28f4673, (void **)&v17)
           : v6(*v4, &GUID_ec39fa88_f8af_41c5_8421_38bed28f4673, (void **)&v17);
        v2 = v7;
        if ( v7 >= 0 )
        {
          v8 = *((_DWORD *)this + 66);
          v9 = *v3;
          v10 = *(__int64 (__fastcall **)(CDefView *, struct IShellBrowser *, struct _GUID *, char, enum FOLDERFLAGS, enum FOLDERFLAGS, enum FOLDERVIEWMODE, const struct _GUID *, const struct tagRECT *, HWND *))(*(_QWORD *)v17 + 160LL);
          if ( v10 == CDefView::CreateViewWindow3 )
            ViewWindow3 = CDefView::CreateViewWindow3(
                            v17,
                            (struct IShellBrowser *)this,
                            0LL,
                            14,
                            FWF_ALLOWRTLREADING|FWF_USESEARCHFOLDER|FWF_SUBSETGROUPS|FWF_NOBROWSERVIEWSTATE|FWF_AUTOCHECKSELECT|FWF_TRICHECKSELECT|FWF_EXTENDEDTILES|FWF_NOHEADERINALLVIEWS|FWF_NOCOLUMNHEADER|FWF_NOFILTERS|FWF_FULLROWSELECT|FWF_NOGROUPING|FWF_NOENUMREFRESH|FWF_CHECKSELECT|FWF_HIDEFILENAMES|FWF_NOWEBVIEW|FWF_SINGLECLICKACTIVATE|FWF_NOVISIBLE|FWF_SHOWSELALWAYS|FWF_NOICONS|FWF_ALIGNLEFT|FWF_NOSCROLL|FWF_NOCLIENTEDGE|FWF_TRANSPARENT|FWF_NOSUBFOLDERS|FWF_SINGLESEL|FWF_DESKTOP|FWF_BESTFITWINDOW|FWF_OWNERDATA|FWF_SNAPTOGRID|FWF_ABBREVIATEDNAMES|FWF_AUTOARRANGE,
                            v9,
                            v8,
                            0LL,
                            (const struct tagRECT *)&ppv[8],
                            (HWND *)this + 19);
          else
            ViewWindow3 = v10(
                            v17,
                            (struct IShellBrowser *)this,
                            0LL,
                            14,
                            FWF_ALLOWRTLREADING|FWF_USESEARCHFOLDER|FWF_SUBSETGROUPS|FWF_NOBROWSERVIEWSTATE|FWF_AUTOCHECKSELECT|FWF_TRICHECKSELECT|FWF_EXTENDEDTILES|FWF_NOHEADERINALLVIEWS|FWF_NOCOLUMNHEADER|FWF_NOFILTERS|FWF_FULLROWSELECT|FWF_NOGROUPING|FWF_NOENUMREFRESH|FWF_CHECKSELECT|FWF_HIDEFILENAMES|FWF_NOWEBVIEW|FWF_SINGLECLICKACTIVATE|FWF_NOVISIBLE|FWF_SHOWSELALWAYS|FWF_NOICONS|FWF_ALIGNLEFT|FWF_NOSCROLL|FWF_NOCLIENTEDGE|FWF_TRANSPARENT|FWF_NOSUBFOLDERS|FWF_SINGLESEL|FWF_DESKTOP|FWF_BESTFITWINDOW|FWF_OWNERDATA|FWF_SNAPTOGRID|FWF_ABBREVIATEDNAMES|FWF_AUTOARRANGE,
                            v9,
                            v8,
                            0LL,
                            (const struct tagRECT *)&ppv[8],
                            (HWND *)this + 19);
          v2 = ViewWindow3;
          if ( ViewWindow3 >= 0 )
          {
            v12 = *(__int64 (__fastcall **)(HWND *, unsigned int))(*(_QWORD *)*v4 + 56LL);
            if ( v12 == CDefView::UIActivate )
              v13 = CDefView::UIActivate((HWND *)*v4, 3u);
            else
              v13 = v12((HWND *)*v4, 3u);
            v2 = v13;
            if ( v13 >= 0 )
            {
              v2 = CDesktopBrowser::_ActivateView((HWND *)this);
              if ( v2 >= 0 )
              {
                v14 = **(HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))*v4;
                if ( v14 == CDefView::QueryInterface )
                  CDefView::QueryInterface(*v4, &GUID_00000122_0000_0000_c000_000000000046, (void **)this + 23);
                else
                  v14(*v4, &GUID_00000122_0000_0000_c000_000000000046, (void **)this + 23);
              }
            }
          }
          v15 = *(__int64 (__fastcall **)(CDefView *))(*(_QWORD *)v17 + 16LL);
          if ( v15 == CDefView::Release )
            CDefView::Release(v17);
          else
            v15(v17);
        }
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)ppv + 16LL))(*(_QWORD *)ppv);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v2;
}
