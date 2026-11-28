/*
 * XREFs of ?GetEnumFlags@CBrowseForFolder@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUHWND__@@PEAK@Z @ 0x180259A90
 * Callers:
 *     <none>
 * Callees:
 *     SHGetItemFromObject @ 0x180088AF0 (SHGetItemFromObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z @ 0x180259CC4 (-IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z.c)
 *     ?_TreatAsFolder@@YAHPEAUIShellItem@@@Z @ 0x18025DA10 (-_TreatAsFolder@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CBrowseForFolder::GetEnumFlags(
        CBrowseForFolder *this,
        IUnknown *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        HWND *a4,
        unsigned int *a5)
{
  unsigned int v9; // esi
  int v10; // ecx
  char *v11; // rax
  __int64 v12; // rdi
  void *ppv; // [rsp+30h] [rbp-68h] BYREF
  __int64 v15; // [rsp+38h] [rbp-60h]

  if ( (*(_DWORD *)(*((_QWORD *)this + 10) + 40LL) & 0x8000) != 0 )
    *a5 |= 0x400u;
  if ( (*(_DWORD *)(*((_QWORD *)this + 10) + 40LL) & 0x2000) != 0 )
    *a5 |= 0x200u;
  v9 = 0;
  v10 = *(_DWORD *)(*((_QWORD *)this + 10) + 40LL);
  if ( (v10 & 2) != 0 )
  {
    if ( (int)IUnknown_GetClassID(a2, &ppv) < 0 )
      goto LABEL_21;
    v11 = (char *)ppv - *(_QWORD *)&CLSID_NetworkDomain.Data1;
    if ( ppv == *(void **)&CLSID_NetworkDomain.Data1 )
      v11 = (char *)(v15 - *(_QWORD *)CLSID_NetworkDomain.Data4);
LABEL_13:
    if ( !v11 )
      *a5 = 0;
    goto LABEL_21;
  }
  if ( (v10 & 0x1000) != 0 )
  {
    if ( (int)IUnknown_GetClassID(a2, &ppv) < 0 )
      goto LABEL_21;
    v11 = (char *)ppv - *(_QWORD *)&CLSID_NetworkServer.Data1;
    if ( ppv == *(void **)&CLSID_NetworkServer.Data1 )
      v11 = (char *)(v15 - *(_QWORD *)CLSID_NetworkServer.Data4);
    goto LABEL_13;
  }
  if ( (v10 & 0x14000) == 0x4000 && SHGetItemFromObject(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    if ( (unsigned int)IsFileJunctionOrFolderShortcutItem((struct IShellItem *)ppv)
      && !(unsigned int)_TreatAsFolder((struct IShellItem *)ppv) )
    {
      *a5 = 0;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
LABEL_21:
  v12 = *((_QWORD *)this + 11);
  if ( v12 )
    return (*(unsigned int (__fastcall **)(__int64, IUnknown *, const struct _ITEMIDLIST_ABSOLUTE *, HWND *, unsigned int *))(*(_QWORD *)v12 + 32LL))(
             v12,
             a2,
             a3,
             a4,
             a5);
  return v9;
}
