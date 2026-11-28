/*
 * XREFs of ?SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18027AF90
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToParent @ 0x1800C8A00 (SHBindToParent.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x18011EF00 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180288D0C (-_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     GetRelativeNameAndParseBindCtxFromFolder @ 0x1804E8004 (GetRelativeNameAndParseBindCtxFromFolder.c)
 *     ParseDisplayNameChild @ 0x1804EE060 (ParseDisplayNameChild.c)
 */

__int64 __fastcall CDefView::SelectAndEditItem(CDefView *this, const struct _ITEMIDLIST_ABSOLUTE *a2, char a3)
{
  unsigned int v5; // r14d
  CDefView *v6; // r15
  int ShouldReparentItem; // eax
  int RelativeNameAndParseBindCtxFromFolder; // esi
  int v9; // eax
  ITEMIDLIST *v10; // rcx
  const struct _ITEMID_CHILD *ID; // rax
  unsigned int v12; // eax
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h] BYREF
  void *ppv; // [rsp+58h] [rbp-18h] BYREF

  v5 = 141;
  if ( (a3 & 1) != 0 )
  {
    *((_DWORD *)this + 160) |= 0x80000u;
    v5 = 143;
  }
  v6 = (CDefView *)((char *)this - 152);
  *((_BYTE *)this + 1264) = (unsigned __int8)(a3 & 2) >> 1;
  ShouldReparentItem = CDefView::_ShouldReparentItem((CDefView *)((char *)this - 152), a2);
  RelativeNameAndParseBindCtxFromFolder = ShouldReparentItem;
  if ( ShouldReparentItem )
  {
    if ( ShouldReparentItem == 1 )
    {
      ID = (const struct _ITEMID_CHILD *)ILFindLastID((LPCITEMIDLIST)a2);
      v12 = CDefView::SelectAndPositionItem(v6, ID, v5, 0LL);
      *((_DWORD *)this + 160) &= ~0x80000u;
      return v12;
    }
    else if ( ShouldReparentItem == -2147467259 && *((_BYTE *)this + 1264) && a2 )
    {
      STORAGE_SHAddToRecentDocsEx(1LL, a2);
      *((_BYTE *)this + 1264) = 0;
    }
  }
  else
  {
    RelativeNameAndParseBindCtxFromFolder = SHBindToParent(
                                              (LPCITEMIDLIST)a2,
                                              &GUID_000214e6_0000_0000_c000_000000000046,
                                              &ppv,
                                              &ppidlLast);
    if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
    {
      RelativeNameAndParseBindCtxFromFolder = GetRelativeNameAndParseBindCtxFromFolder(ppv, ppidlLast, &pv, &v16);
      if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
      {
        RelativeNameAndParseBindCtxFromFolder = ParseDisplayNameChild(*((_QWORD *)this + 47), 0, v16, (_DWORD)pv);
        if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
        {
          v9 = CDefView::SelectAndPositionItem(v6, (const struct _ITEMID_CHILD *)ppidlLast, v5, 0LL);
          v10 = (ITEMIDLIST *)ppidlLast;
          RelativeNameAndParseBindCtxFromFolder = v9;
          *((_DWORD *)this + 160) &= ~0x80000u;
          CoTaskMemFree(v10);
        }
        CoTaskMemFree(pv);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)RelativeNameAndParseBindCtxFromFolder;
}
