/*
 * XREFs of ?UpdateItemFromChangeArray@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIPropertyChangeArray@@PEAPEAU2@@Z @ 0x180438EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180439E04 (-_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::UpdateItemFromChangeArray(
        CHomeGroupUserGroupedFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct IPropertyChangeArray *a3,
        struct _ITEMID_CHILD **a4)
{
  int v7; // ebx
  void *v9; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  v9 = 0LL;
  v7 = CHomeGroupUserGroupedFolder::_QueryDelegate(
         (CHomeGroupUserGroupedFolder *)((char *)this - 88),
         &GUID_1af4b01d_4a4a_489c_8f9f_243612300d24,
         &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(void *, const struct _ITEMID_CHILD *, struct IPropertyChangeArray *, struct _ITEMID_CHILD **))(*(_QWORD *)v9 + 40LL))(
           v9,
           a2,
           a3,
           a4);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  return (unsigned int)v7;
}
