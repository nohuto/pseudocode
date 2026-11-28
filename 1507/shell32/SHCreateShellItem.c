/*
 * XREFs of SHCreateShellItem @ 0x180048F80
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemWithParent @ 0x1800494B0 (SHCreateItemWithParent.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HRESULT __stdcall SHCreateShellItem(
        LPCITEMIDLIST pidlParent,
        IShellFolder *psfParent,
        LPCITEMIDLIST pidl,
        IShellItem **ppsi)
{
  HRESULT v6; // esi
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF

  if ( __PAIR128__((unsigned __int64)pidlParent, (unsigned __int64)psfParent) != 0 )
    return SHCreateItemWithParent(
             pidlParent,
             psfParent,
             pidl,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)ppsi);
  *ppsi = 0LL;
  v6 = CShellItem_CreateInstance(0LL, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST))(*(_QWORD *)v8 + 32LL))(v8, pidl);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, IShellItem **))v8)(
             v8,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             ppsi);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v6;
}
