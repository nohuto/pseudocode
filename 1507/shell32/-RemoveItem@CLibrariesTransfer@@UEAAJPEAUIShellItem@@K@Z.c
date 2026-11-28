/*
 * XREFs of ?RemoveItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x180466010
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_UnshareLocations@CLibrariesTransfer@@AEAAXPEAUIShellItem@@@Z @ 0x1804672C4 (-_UnshareLocations@CLibrariesTransfer@@AEAAXPEAUIShellItem@@@Z.c)
 *     IsLibrary @ 0x1804F5288 (IsLibrary.c)
 *     ??$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1805012A8 (--$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CLibrariesTransfer::RemoveItem(CLibrariesTransfer *this, struct IShellItem *a2, unsigned int a3)
{
  CLibrariesTransfer *v5; // rcx
  int Related; // esi
  BOOL v8[2]; // [rsp+30h] [rbp-38h] BYREF

  Related = _GetRelatedItem<IIdentityName>(
              (_DWORD)a2,
              0,
              a3,
              (unsigned int)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (__int64)v8);
  if ( Related >= 0 )
  {
    CLibrariesTransfer::_UnshareLocations(v5, *(struct IShellItem **)v8);
    Related = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 2) + 72LL))(
                *((_QWORD *)this + 2),
                *(_QWORD *)v8,
                a3);
    if ( (int)(Related + 0x80000000) >= 0 && Related != -2147024891 && (unsigned int)IsLibrary(*(_QWORD *)v8) )
    {
      *((_DWORD *)this + 6) = 1;
      Related = 2555907;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v8 + 16LL))(*(_QWORD *)v8);
  }
  return (unsigned int)Related;
}
