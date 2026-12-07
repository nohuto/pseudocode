/*
 * XREFs of ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z
 * Callers:
 *     ?KeyShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     ?IShellItem_IsAdminShare@@YA_NPEAUIShellItem@@@Z
 *     ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z
 *     ?IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z
 *     ?IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStateFlags@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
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
  struct IShellItemVtbl *lpVtbl; // rax
  int v13; // eax
  int ItemNamespaceCLSID; // eax
  char IsNetworkOrURLItem; // r15
  int v16; // eax
  int v17; // esi
  int v18; // eax
  int v19; // eax
  unsigned int v20; // edi
  const unsigned __int16 *v21; // [rsp+20h] [rbp-30h] BYREF
  int v22; // [rsp+28h] [rbp-28h] BYREF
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
      v8,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  if ( *a4 )
  {
    return 0LL;
  }
  HIDWORD(v21) = 0;
  DWORD = SHRegGetDWORD(a3, 0LL, L"AllowedStorageLocations", (unsigned int *)&v21 + 1);
  v7 = DWORD;
  if ( DWORD == -2147024894 )
  {
    goto LABEL_36;
  }
  if ( DWORD < 0 )
  {
    v8 = 692LL;
    goto LABEL_3;
  }
  if ( (BYTE4(v21) & 4) != 0 )
  {
    lpVtbl = a2->lpVtbl;
    v22 = 0;
    v13 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))lpVtbl->GetAttributes)(a2, 0x2000000LL, &v22);
    if ( v13 >= 0 )
    {
      if ( !v13 )
      {
        goto LABEL_36;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        698LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v13);
    }
  }
  if ( (BYTE4(v21) & 2) != 0 && NamespaceRestrictionHelper::IsNetworkOrURLItem(v11, a2) && !IShellItem_IsAdminShare(a2)
    || (BYTE4(v21) & 8) != 0 && IShellItem_IsApp(a2)
    || (BYTE4(v21) & 0x20) != 0 && IsRestrictedItemInSearch(a2) )
  {
    goto LABEL_36;
  }
  if ( (BYTE4(v21) & 0x10) != 0 )
  {
    Buf1 = 0LL;
    ItemNamespaceCLSID = GetItemNamespaceCLSID(a2, &Buf1);
    if ( ItemNamespaceCLSID >= 0 )
    {
      if ( !memcmp_0(&Buf1, &CLSID_HomeFolder, 0x10uLL) || !memcmp_0(&Buf1, &CLSID_MSGraphHomeFolder, 0x10uLL) )
      {
        goto LABEL_36;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        731LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)ItemNamespaceCLSID);
    }
  }
  if ( (BYTE4(v21) & 1) == 0 )
  {
    goto LABEL_32;
  }
  v22 = 0;
  IsNetworkOrURLItem = NamespaceRestrictionHelper::IsNetworkOrURLItem(v11, a2);
  v16 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(a2, 0x2000000LL, &v22);
  v17 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      744LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v16);
  }
  if ( IsNetworkOrURLItem || !v17 )
  {
    goto LABEL_32;
  }
  v18 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(a2, 0x40000000LL, &v22);
  if ( v18 >= 0 )
  {
    if ( v18 )
    {
      goto LABEL_32;
    }
LABEL_36:
    *a4 = 1;
    return 0LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    746LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    (const char *)(unsigned int)v18);
LABEL_32:
  if ( (BYTE4(v21) & 0x40) != 0 )
  {
    LOBYTE(v21) = 0;
    v19 = IsShellItemUnderStorageProviderAndShowsState((__int64)a2, &v21);
    v20 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        756LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v19);
      return v20;
    }
    if ( (_BYTE)v21 )
    {
      goto LABEL_36;
    }
  }
  return 0LL;
}
