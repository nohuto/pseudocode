/*
 * XREFs of ?QueryObject@CHomeGroupUserGroupedViewCB@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804389F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CHomeGroupUserGroupedViewCB::QueryObject(
        CHomeGroupUserGroupedViewCB *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rdi
  int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 9);
  v10 = 0LL;
  v8 = (**v5)(v5, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, &v10);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v10 + 24LL))(
           v10,
           a2,
           a3,
           a4);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  return (unsigned int)v8;
}
