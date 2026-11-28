/*
 * XREFs of ?GetQueryStore@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMID_CHILD@@W4PROPERTY_GET_TYPE@@PEAUIPropertyKeyStore@@PEAUIScope@@AEBU_GUID@@PEAPEAX@Z @ 0x180437470
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180439E04 (-_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::GetQueryStore(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  int v10; // ebx
  void *v12; // [rsp+40h] [rbp-58h] BYREF

  v12 = 0LL;
  *a7 = 0LL;
  v10 = CHomeGroupUserGroupedFolder::_QueryDelegate(
          (CHomeGroupUserGroupedFolder *)(a1 - 88),
          &GUID_1af4b01d_4a4a_489c_8f9f_243612300d24,
          &v12);
  if ( v10 >= 0 )
    v10 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, __int64, __int64, __int64, _QWORD *))(*(_QWORD *)v12 + 72LL))(
            v12,
            a2,
            a3,
            a4,
            a5,
            a6,
            a7);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
  return (unsigned int)v10;
}
