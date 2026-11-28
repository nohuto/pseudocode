/*
 * XREFs of ?SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180343CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z @ 0x180080700 (-GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPE.c)
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x180191608 (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x180343EB0 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18034BA00 (-_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::SelectAndEditItem(CDefView *this, const struct _ITEMIDLIST_ABSOLUTE *a2, char a3)
{
  int v4; // ecx
  unsigned int v6; // r14d
  int ShouldReparentItem; // eax
  int RelativeNameAndParseBindCtxFromFolder; // ebx
  struct IShellFolder *v9; // rcx
  int v10; // eax
  ITEMIDLIST *v11; // rcx
  const ITEMIDLIST *ID; // rax
  unsigned int v13; // eax
  unsigned int *v15; // [rsp+20h] [rbp-50h]
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  struct IBindCtx *v18; // [rsp+50h] [rbp-20h] BYREF
  void *ppv; // [rsp+58h] [rbp-18h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+60h] [rbp-10h] BYREF

  v4 = *((_DWORD *)this + 182);
  if ( (a3 & 1) != 0 )
  {
    v6 = 143;
    v4 |= 0x80000u;
  }
  else
  {
    v6 = 141;
  }
  *((_BYTE *)this + 1356) = (a3 & 2) != 0;
  *((_DWORD *)this + 182) = ((a3 & 4) != 0 ? 0x40000000 : 0) | v4 & 0xBFFFFFFF;
  ShouldReparentItem = CDefView::_ShouldReparentItem((CDefView *)((char *)this - 160), a2);
  RelativeNameAndParseBindCtxFromFolder = ShouldReparentItem;
  if ( ShouldReparentItem )
  {
    if ( ShouldReparentItem == 1 )
    {
      ID = ILFindLastID((LPCITEMIDLIST)a2);
      v13 = CDefView::SelectAndPositionItem((CDefView *)((char *)this - 160), ID, v6, 0LL);
      *((_DWORD *)this + 182) &= ~0x80000u;
      return v13;
    }
    else if ( ShouldReparentItem == -2147467259 && *((_BYTE *)this + 1356) && a2 )
    {
      STORAGE_SHAddToRecentDocsEx(1LL, a2);
      *((_BYTE *)this + 1356) = 0;
    }
  }
  else
  {
    ppv = 0LL;
    ppidlLast = 0LL;
    RelativeNameAndParseBindCtxFromFolder = SHBindToParent(
                                              (LPCITEMIDLIST)a2,
                                              &GUID_000214e6_0000_0000_c000_000000000046,
                                              &ppv,
                                              &ppidlLast);
    if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
    {
      v18 = 0LL;
      pv = 0LL;
      RelativeNameAndParseBindCtxFromFolder = GetRelativeNameAndParseBindCtxFromFolder(
                                                (struct IShellFolder *)ppv,
                                                ppidlLast,
                                                (unsigned __int16 **)&pv,
                                                &v18);
      if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
      {
        v9 = (struct IShellFolder *)*((_QWORD *)this + 58);
        pidl = 0LL;
        RelativeNameAndParseBindCtxFromFolder = ParseDisplayNameChild(
                                                  v9,
                                                  0LL,
                                                  v18,
                                                  (const unsigned __int16 *)pv,
                                                  v15,
                                                  (struct _ITEMID_CHILD **)&pidl);
        if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
        {
          v10 = CDefView::SelectAndPositionItem((CDefView *)((char *)this - 160), pidl, v6, 0LL);
          v11 = pidl;
          RelativeNameAndParseBindCtxFromFolder = v10;
          *((_DWORD *)this + 182) &= ~0x80000u;
          ILFree(v11);
        }
        CoTaskMemFree(pv);
        ((void (__fastcall *)(struct IBindCtx *))v18->lpVtbl->Release)(v18);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)RelativeNameAndParseBindCtxFromFolder;
}
