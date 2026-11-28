/*
 * XREFs of ?RecycleItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x180465EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_UnshareLocations@CLibrariesTransfer@@AEAAXPEAUIShellItem@@@Z @ 0x1804672C4 (-_UnshareLocations@CLibrariesTransfer@@AEAAXPEAUIShellItem@@@Z.c)
 *     ??$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1805012A8 (--$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CLibrariesTransfer::RecycleItem(
        CLibrariesTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        unsigned int a4,
        _QWORD *a5)
{
  CLibrariesTransfer *v8; // rcx
  int Related; // esi
  BOOL v11[2]; // [rsp+30h] [rbp-48h] BYREF

  *a5 = 0LL;
  Related = _GetRelatedItem<IIdentityName>(
              (_DWORD)a2,
              0,
              (_DWORD)a3,
              (unsigned int)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (__int64)v11);
  if ( Related >= 0 )
  {
    CLibrariesTransfer::_UnshareLocations(v8, *(struct IShellItem **)v11);
    Related = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IShellItem *, _QWORD, _QWORD *))(**((_QWORD **)this + 2)
                                                                                               + 64LL))(
                *((_QWORD *)this + 2),
                *(_QWORD *)v11,
                a3,
                a4,
                a5);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 16LL))(*(_QWORD *)v11);
  }
  return (unsigned int)Related;
}
