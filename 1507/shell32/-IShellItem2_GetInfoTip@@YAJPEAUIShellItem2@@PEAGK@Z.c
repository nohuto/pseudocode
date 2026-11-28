/*
 * XREFs of ?IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z @ 0x180582CC4
 * Callers:
 *     ?GetToolTip@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804A3E60 (-GetToolTip@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     PathGetPathDisplayName @ 0x18024DE60 (PathGetPathDisplayName.c)
 *     IsNetworkItem @ 0x1804F9A98 (IsNetworkItem.c)
 *     GetIdentityItemName @ 0x1805013C4 (GetIdentityItemName.c)
 */

__int64 __fastcall IShellItem2_GetInfoTip(struct IShellItem2 *a1, char *a2, int a3)
{
  int IdentityItemName; // esi
  int PathDisplayName; // eax
  struct IShellItem2Vtbl *lpVtbl; // rax
  LPWSTR pszPath; // [rsp+78h] [rbp+48h] BYREF
  int v10; // [rsp+80h] [rbp+50h] BYREF
  __int64 v11; // [rsp+88h] [rbp+58h] BYREF

  v10 = a3;
  *(_WORD *)a2 = 0;
  if ( (unsigned int)IsNetworkItem((__int64)a1) )
  {
    IdentityItemName = GetIdentityItemName((__int64)a1, 0x80028000, &pszPath);
    if ( IdentityItemName >= 0 )
    {
      if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 0x20000000LL, &v10) >= 0
        && (v10 & 0x20000000) == 0 )
      {
        PathRemoveExtensionW(pszPath);
      }
      PathDisplayName = PathGetPathDisplayName((__int64)pszPath, a2, 0x104u);
      goto LABEL_15;
    }
  }
  else
  {
    if ( ((int (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
           a1,
           0LL,
           &BHID_AssociationArray,
           &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
           &v11) < 0 )
    {
      IdentityItemName = 0;
    }
    else
    {
      IdentityItemName = 0;
      if ( (*(int (__fastcall **)(__int64, __int64, const wchar_t *))(*(_QWORD *)v11 + 48LL))(
             v11,
             17760256LL,
             L"NoJumpListPathTooltip") >= 0 )
        IdentityItemName = -2147467259;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( IdentityItemName >= 0 )
    {
      lpVtbl = a1->lpVtbl;
      pszPath = 0LL;
      IdentityItemName = ((__int64 (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, LPWSTR *))lpVtbl->GetString)(
                           a1,
                           &PKEY_ItemPathDisplayNarrow,
                           &pszPath);
      if ( IdentityItemName >= 0 )
      {
        PathDisplayName = StringCchCopyW(a2, 260LL, (char *)pszPath);
LABEL_15:
        IdentityItemName = PathDisplayName;
        CoTaskMemFree(pszPath);
      }
    }
  }
  return (unsigned int)IdentityItemName;
}
