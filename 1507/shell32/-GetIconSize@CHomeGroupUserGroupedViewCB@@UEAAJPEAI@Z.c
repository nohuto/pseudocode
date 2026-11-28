/*
 * XREFs of ?GetIconSize@CHomeGroupUserGroupedViewCB@@UEAAJPEAI@Z @ 0x180437210
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CHomeGroupUserGroupedViewCB::GetIconSize(CHomeGroupUserGroupedViewCB *this, unsigned int *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a2 = -1;
  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 8);
  v6 = 0LL;
  v4 = (**v3)(v3, &GUID_ae8c987d_8797_4ed3_be72_2a47dd938db0, &v6);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 48LL))(v6, a2);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  return (unsigned int)v4;
}
