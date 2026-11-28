/*
 * XREFs of ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z @ 0x1802BFC40
 * Callers:
 *     ?KeyShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x1802BEEF8 (-KeyShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800983DC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z @ 0x1800FC80C (-IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801086C2 (memcmp_0.c)
 *     ?AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z @ 0x18028B3B4 (-AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1802BCE18 (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?IShellItem_IsAdminShare@@YA_NPEAUIShellItem@@@Z @ 0x1802BDCA0 (-IShellItem_IsAdminShare@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x1802BE58C (-IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z @ 0x1802BE810 (-IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStateFlags@@@Z @ 0x1802BE8CC (-IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStat.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::RestrictionAppliesToStorageLocation(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        HKEY a3,
        bool *a4)
{
  int v7; // esi
  __int64 v8; // rdx
  LSTATUS DWORD; // eax
  NamespaceRestrictionHelper *v11; // rcx
  __int64 v12; // r8
  int v13; // r9d
  struct IShellItemVtbl *lpVtbl; // rax
  int v15; // eax
  int ItemNamespaceCLSID; // eax
  char IsNetworkOrURLItem; // r15
  int v18; // eax
  int v19; // esi
  int v20; // eax
  int v21; // eax
  unsigned int v22; // edi
  const unsigned __int16 *v23; // [rsp+20h] [rbp-30h] BYREF
  int v24; // [rsp+28h] [rbp-28h] BYREF
  struct _GUID Buf1; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *a4 = 0;
  v7 = NamespaceRestrictionHelper::AreAllStorageLocationsAllowed(this, a3, a4);
  if ( v7 < 0 )
  {
    v8 = 677LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  if ( *a4 )
    return 0LL;
  HIDWORD(v23) = 0;
  DWORD = SHRegGetDWORD(a3, 0LL, (const WCHAR *)L"AllowedStorageLocations", (unsigned int *)&v23 + 1);
  v7 = DWORD;
  if ( DWORD == -2147024894 )
    goto LABEL_36;
  if ( DWORD < 0 )
  {
    v8 = 692LL;
    goto LABEL_3;
  }
  if ( (BYTE4(v23) & 4) != 0 )
  {
    lpVtbl = a2->lpVtbl;
    v24 = 0;
    v15 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))lpVtbl->GetAttributes)(a2, 0x2000000LL, &v24);
    if ( v15 >= 0 )
    {
      if ( !v15 )
        goto LABEL_36;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2BA,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v15);
    }
  }
  if ( (BYTE4(v23) & 2) != 0
    && NamespaceRestrictionHelper::IsNetworkOrURLItem(v11, a2, v12, v13)
    && !IShellItem_IsAdminShare(a2)
    || (BYTE4(v23) & 8) != 0 && IShellItem_IsApp(a2)
    || (BYTE4(v23) & 0x20) != 0 && IsRestrictedItemInSearch(a2) )
  {
    goto LABEL_36;
  }
  if ( (BYTE4(v23) & 0x10) != 0 )
  {
    Buf1 = 0LL;
    ItemNamespaceCLSID = GetItemNamespaceCLSID(a2, &Buf1);
    if ( ItemNamespaceCLSID >= 0 )
    {
      if ( !memcmp_0(&Buf1, &CLSID_HomeFolder, 0x10uLL) || !memcmp_0(&Buf1, &CLSID_MSGraphHomeFolder, 0x10uLL) )
        goto LABEL_36;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2DB,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)ItemNamespaceCLSID);
    }
  }
  if ( (BYTE4(v23) & 1) == 0 )
    goto LABEL_32;
  v24 = 0;
  IsNetworkOrURLItem = NamespaceRestrictionHelper::IsNetworkOrURLItem(v11, a2, v12, v13);
  v18 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(a2, 0x2000000LL, &v24);
  v19 = v18;
  if ( v18 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2E8,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v18);
  if ( IsNetworkOrURLItem || !v19 )
    goto LABEL_32;
  v20 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(a2, 0x40000000LL, &v24);
  if ( v20 >= 0 )
  {
    if ( v20 )
      goto LABEL_32;
LABEL_36:
    *a4 = 1;
    return 0LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x2EA,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    (const char *)(unsigned int)v20);
LABEL_32:
  if ( (BYTE4(v23) & 0x40) != 0 )
  {
    LOBYTE(v23) = 0;
    v21 = IsShellItemUnderStorageProviderAndShowsState((__int64)a2, &v23);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F4,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v21);
      return v22;
    }
    if ( (_BYTE)v23 )
      goto LABEL_36;
  }
  return 0LL;
}
