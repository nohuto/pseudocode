/*
 * XREFs of ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x180122200
 * Callers:
 *     SHGetFileInfoW_0 @ 0x1800C0FE0 (SHGetFileInfoW_0.c)
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1800C11F0 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     SHBindToParent @ 0x1800C8A00 (SHBindToParent.c)
 *     SHGetImageList @ 0x1800EDEE0 (SHGetImageList.c)
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x18010672C (-Init@CGetFileOrIconInfo@@QEAAJI@Z.c)
 *     ?GetIcon@CGetFileOrIconInfo@@QEAAJIPEAHPEAPEAUHICON__@@@Z @ 0x180106820 (-GetIcon@CGetFileOrIconInfo@@QEAAJIPEAHPEAPEAUHICON__@@@Z.c)
 *     GetStringProperty @ 0x18010A6AC (GetStringProperty.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetFileInfoSections(const ITEMIDLIST *a1, struct _SHFILEINFOW *a2, int a3)
{
  __int64 v5; // r13
  DWORD dwAttributes; // eax
  int v7; // r12d
  DWORD *p_dwAttributes; // r15
  void *v9; // rdi
  WCHAR *szDisplayName; // r13
  int v12; // ecx
  void *ppvObj; // [rsp+40h] [rbp-40h] BYREF
  void *ppv; // [rsp+48h] [rbp-38h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+50h] [rbp-30h] BYREF
  int v16; // [rsp+58h] [rbp-28h] BYREF
  void *v17; // [rsp+60h] [rbp-20h] BYREF
  int v18; // [rsp+68h] [rbp-18h]

  v5 = 1LL;
  ppvObj = (void *)1;
  if ( SHBindToParent(a1, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) < 0 )
    return 0LL;
  dwAttributes = 0;
  if ( (a3 & 0x800) != 0 )
  {
    if ( (a3 & 0x20000) != 0 )
      dwAttributes = a2->dwAttributes;
    else
      dwAttributes = -1;
  }
  v7 = a3 & 0x8100;
  if ( v7 == 256 )
    dwAttributes |= 0x10000u;
  p_dwAttributes = &a2->dwAttributes;
  if ( !dwAttributes
    || (v9 = ppv,
        *p_dwAttributes = dwAttributes,
        (*(int (__fastcall **)(void *, __int64, LPCITEMIDLIST *, DWORD *))(*(_QWORD *)v9 + 72LL))(
          v9,
          1LL,
          &ppidlLast,
          &a2->dwAttributes) < 0) )
  {
    *p_dwAttributes = 0;
  }
  if ( (a3 & 0x1000) != 0
    && (*(int (__fastcall **)(void *, _QWORD, __int64, LPCITEMIDLIST *, GUID *, _QWORD, void **))(*(_QWORD *)ppv + 80LL))(
         ppv,
         0LL,
         1LL,
         &ppidlLast,
         &GUID_000214fa_0000_0000_c000_000000000046,
         0LL,
         &v17) >= 0 )
  {
    szDisplayName = a2->szDisplayName;
    (*(void (__fastcall **)(void *, _QWORD, WCHAR *, __int64, int *, int *))(*(_QWORD *)v17 + 24LL))(
      v17,
      0LL,
      a2->szDisplayName,
      260LL,
      &a2->iIcon,
      &v16);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
    if ( (v16 & 8) != 0 )
    {
      if ( *szDisplayName != 42 )
        a2->iIcon = 0;
      *szDisplayName = 0;
    }
    v5 = (__int64)ppvObj;
  }
  if ( (a3 & 0x4100) != 0 )
  {
    if ( v7 == 256 && (*p_dwAttributes & 0x10000) != 0 )
      a3 |= 0x8000u;
    CGetFileOrIconInfo::Init(&v17, a3);
    if ( (a3 & 0x4000) != 0 )
    {
      SHGetImageList(a3 & 1, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
      v5 = (__int64)ppvObj;
    }
    _GetILIndexFromItem((struct IShellFolder *)ppv, ppidlLast, (a3 & 2) != 0, &a2->iIcon);
    if ( (a3 & 0x100) != 0 )
    {
      if ( !v18
        && (a3 & 0x60) != 0
        && (**(int (__fastcall ***)(void *, GUID *, void **))ppv)(
             ppv,
             &GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
             &ppvObj) >= 0 )
      {
        v16 = 0;
        if ( (*(int (__fastcall **)(void *, LPCITEMIDLIST, int *))(*(_QWORD *)ppvObj + 24LL))(ppvObj, ppidlLast, &v16) >= 0 )
        {
          v12 = v18;
          if ( v16 > 0 )
            v12 = v16;
          v18 = v12;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj + 16LL))(ppvObj);
      }
      CGetFileOrIconInfo::GetIcon((CGetFileOrIconInfo *)&v17, a3, (unsigned int *)&a2->iIcon, &a2->hIcon);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&v17);
  }
  if ( (a3 & 0x200) != 0 )
    DisplayNameOfW(
      (CControlPanelCategoryFolder *)ppv,
      (const struct _ITEMID_CHILD *)ppidlLast,
      0,
      a2->szDisplayName,
      0x104u);
  if ( (a3 & 0x400) != 0
    && (**(int (__fastcall ***)(void *, GUID *, void **))ppv)(ppv, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppvObj) >= 0 )
  {
    GetStringProperty(
      (CControlPanelCategoryFolder *)ppvObj,
      (const struct _ITEMID_CHILD *)ppidlLast,
      &PKEY_ItemTypeText,
      a2->szTypeName,
      0x50u);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj + 16LL))(ppvObj);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return v5;
}
