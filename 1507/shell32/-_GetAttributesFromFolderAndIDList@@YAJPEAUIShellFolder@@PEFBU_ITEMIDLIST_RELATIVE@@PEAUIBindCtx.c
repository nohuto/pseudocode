/*
 * XREFs of ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1804EDAC4
 * Callers:
 *     ?IsNotifiedItemValid@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18050D144 (-IsNotifiedItemValid@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180046880 (SHBindToFolderIDListParentEx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall _GetAttributesFromFolderAndIDList(
        struct IShellFolder *a1,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        int a4,
        unsigned int *a5)
{
  HRESULT v6; // esi
  void *v8; // [rsp+30h] [rbp-18h] BYREF
  LPCITEMIDLIST v9[2]; // [rsp+38h] [rbp-10h] BYREF
  struct IBindCtx *v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = a3;
  v6 = SHBindToFolderIDListParentEx(a1, a2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v8, v9);
  if ( v6 >= 0 )
  {
    LODWORD(v10) = a4;
    v6 = (*(__int64 (__fastcall **)(void *, __int64, LPCITEMIDLIST *, struct IBindCtx **))(*(_QWORD *)v8 + 72LL))(
           v8,
           1LL,
           v9,
           &v10);
    if ( v6 >= 0 )
      *a5 = a4 & (unsigned int)v10;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
