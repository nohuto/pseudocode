/*
 * XREFs of ?AddObject@CDefView@@UEAAJPEFAU_ITEMID_CHILD@@PEAI@Z @ 0x180273420
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::AddObject(CDefView *this, struct _ITEMID_CHILD *a2, unsigned int *a3)
{
  __int64 v3; // rbx
  __int64 (__fastcall ***v4)(_QWORD, GUID *, BOOL *); // rdi
  int v7; // eax
  int v8; // esi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-38h] BYREF

  *a3 = -1;
  v3 = 0LL;
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, BOOL *))*((_QWORD *)this + 150);
  *(_QWORD *)SecuritySet = 0LL;
  if ( v4 )
  {
    v7 = (**v4)(v4, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, SecuritySet);
    v3 = *(_QWORD *)SecuritySet;
    v8 = v7;
  }
  else
  {
    v8 = -2147467259;
  }
  if ( v8 >= 0 )
    (*(void (__fastcall **)(__int64, struct _ITEMID_CHILD *, __int64, unsigned int *))(*(_QWORD *)v3 + 56LL))(
      v3,
      a2,
      1LL,
      a3);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  return (unsigned int)v8;
}
