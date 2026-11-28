/*
 * XREFs of ?InvokeVerbHelper@CFolder@@QEAAJUtagVARIANT@@0PEBQEFBU_ITEMID_CHILD@@HK@Z @ 0x18052E72C
 * Callers:
 *     ?InvokeVerbEx@CFolderItem@@UEAAJUtagVARIANT@@0@Z @ 0x18052A7D0 (-InvokeVerbEx@CFolderItem@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z @ 0x180530830 (-InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     GetMenuIndexForCanonicalVerb @ 0x1804E9744 (GetMenuIndexForCanonicalVerb.c)
 *     ?GetShellFolderView@CFolder@@QEAAJPEAPEAUIShellFolderView@@@Z @ 0x18052E3C4 (-GetShellFolderView@CFolder@@QEAAJPEAPEAUIShellFolderView@@@Z.c)
 */

__int64 __fastcall CFolder::InvokeVerbHelper(
        CFolder *this,
        struct tagVARIANT *a2,
        struct tagVARIANT *a3,
        const struct _ITEMID_CHILD *const *a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int v9; // r12d
  BOOL v10; // esi
  HMENU PopupMenu; // rax
  HMENU v12; // r14
  UINT MenuDefaultItem; // ecx
  UINT MenuIndexForCanonicalVerb; // ebx
  bool v15; // zf
  IUnknown *punk; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *punkSite; // [rsp+58h] [rbp-A8h] BYREF
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-A0h] BYREF
  CHAR pszDst[272]; // [rsp+B0h] [rbp-50h] BYREF

  if ( a6 && *((_DWORD *)this + 6) )
    return 2147942405LL;
  v9 = 0;
  v10 = a2->vt != 8;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, const struct _ITEMID_CHILD *const *, GUID *, _QWORD, IUnknown **))(**((_QWORD **)this + 13) + 80LL))(
         *((_QWORD *)this + 13),
         *((_QWORD *)this + 18),
         a5,
         a4,
         &GUID_000214e4_0000_0000_c000_000000000046,
         0LL,
         &punk) >= 0 )
  {
    punkSite = 0LL;
    if ( CFolder::GetShellFolderView((IUnknown **)this, (struct IShellFolderView **)&punkSite) >= 0 )
      IUnknown_SetSite(punk, punkSite);
    PopupMenu = CreatePopupMenu();
    v12 = PopupMenu;
    if ( !PopupMenu )
    {
      v9 = -2147024882;
      goto LABEL_20;
    }
    ((void (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
      punk,
      PopupMenu,
      0LL,
      1LL,
      0x7FFF,
      v10 ? 1 : 16);
    if ( v10 )
    {
      MenuDefaultItem = GetMenuDefaultItem(v12, 0, 0);
    }
    else
    {
      if ( !SysStringLen(a2->bstrVal)
        || (MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(v12, (CDefFolderMenu *)punk, 1u, a2->bstrVal),
            MenuIndexForCanonicalVerb == -1)
        || (memset_0(&mii.fMask, 0, 0x4CuLL),
            mii.cbSize = 80,
            mii.fMask = 2,
            !GetMenuItemInfoW(v12, MenuIndexForCanonicalVerb, 1024, &mii)) )
      {
LABEL_18:
        DestroyMenu(v12);
LABEL_20:
        if ( punkSite )
        {
          IUnknown_SetSite(punk, 0LL);
          ((void (__fastcall *)(IUnknown *))punkSite->lpVtbl->Release)(punkSite);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        return v9;
      }
      MenuDefaultItem = mii.wID;
    }
    if ( MenuDefaultItem )
    {
      *(_QWORD *)&mii.fType = *((_QWORD *)this + 18);
      *(_QWORD *)&mii.wID = (unsigned __int16)(MenuDefaultItem - 1);
      *(_QWORD *)&mii.cbSize = 56LL;
      *(_OWORD *)&mii.hSubMenu = 0LL;
      v15 = a3->vt == 8;
      *(__m128i *)&mii.hbmpUnchecked = _mm_load_si128((const __m128i *)&_xmm);
      if ( v15 )
      {
        SHUnicodeToAnsi(a3->bstrVal, pszDst, 260);
        mii.hSubMenu = (HMENU)pszDst;
      }
      ((void (__fastcall *)(IUnknown *, tagMENUITEMINFOW *))punk->lpVtbl[1].AddRef)(punk, &mii);
    }
    goto LABEL_18;
  }
  return v9;
}
