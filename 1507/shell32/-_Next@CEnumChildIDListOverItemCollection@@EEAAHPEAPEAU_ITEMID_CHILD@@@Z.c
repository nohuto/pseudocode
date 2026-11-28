/*
 * XREFs of ?_Next@CEnumChildIDListOverItemCollection@@EEAAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x180285F90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CEnumChildIDListOverItemCollection::_Next(
        CEnumChildIDListOverItemCollection *this,
        LPITEMIDLIST *a2)
{
  unsigned int v2; // ebp
  __int64 v4; // rdi
  int v5; // ebx
  const ITEMIDLIST *v6; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v4 = *((_QWORD *)this + 2);
  v9 = 0LL;
  if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v4 + 32LL))(
         v4,
         *((unsigned int *)this + 3),
         &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
         &v9) >= 0 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, void *, GUID *, BOOL *))(*(_QWORD *)v9 + 72LL))(
           v9,
           &IHID_RealizeAndGetChildID,
           &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
           SecuritySet);
    if ( v5 >= 0 )
    {
      v6 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 24LL))(*(_QWORD *)SecuritySet);
      v5 = SHILCloneFirst(v6, a2);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
    if ( v5 >= 0 )
      v2 = 1;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  return v2;
}
