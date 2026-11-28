/*
 * XREFs of ?ModifyFilteredIDList@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIFilterCondition@@PEAPEAU2@@Z @ 0x18034EBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18034FFEC (-_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolderShortcut::ModifyFilteredIDList(
        CFolderShortcut *this,
        const struct _ITEMID_CHILD *a2,
        struct IFilterCondition *a3,
        struct _ITEMID_CHILD **a4)
{
  int TargetFolder; // esi
  void *v9; // [rsp+20h] [rbp-48h] BYREF

  *a4 = 0LL;
  TargetFolder = CFolderShortcut::_GetTargetFolder(this, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v9);
  if ( TargetFolder >= 0 )
  {
    TargetFolder = (*(__int64 (__fastcall **)(void *, const struct _ITEMID_CHILD *, struct IFilterCondition *, struct _ITEMID_CHILD **))(*(_QWORD *)v9 + 176LL))(
                     v9,
                     a2,
                     a3,
                     a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)TargetFolder;
}
