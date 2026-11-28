/*
 * XREFs of ?_GetSharingStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180403030
 * Callers:
 *     ?_GetSharedWith@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180402CE0 (-_GetSharedWith@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetSharingStatus@CFSFolder@@IEAAJPEAV1@PEAUIShellItem@@PEAW4SHARING_STATUS@@@Z @ 0x180402EA4 (-_GetSharingStatus@CFSFolder@@IEAAJPEAV1@PEAUIShellItem@@PEAW4SHARING_STATUS@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetSharingStatus(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  CFSFolder *v6; // rcx
  int SharingStatus; // esi
  struct IShellItem *v9; // [rsp+20h] [rbp-48h] BYREF
  LONG v10; // [rsp+28h] [rbp-40h] BYREF

  v10 = 0;
  *(_QWORD *)&a4->vt = 0LL;
  *(_OWORD *)&a4->decVal.Lo32 = 0uLL;
  SharingStatus = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, GUID *, struct IShellItem **))(*((_QWORD *)a1 + 31) + 24LL))(
                    (char *)a1 + 248,
                    a2,
                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    &v9);
  if ( SharingStatus >= 0 )
  {
    SharingStatus = CFSFolder::_GetSharingStatus(v6, a1, v9, (enum SHARING_STATUS *)&v10);
    ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
    if ( SharingStatus >= 0 )
    {
      SharingStatus = 0;
      a4->vt = 19;
      a4->lVal = v10;
    }
  }
  return (unsigned int)SharingStatus;
}
