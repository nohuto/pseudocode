/*
 * XREFs of ?UpdateObject@CDefView@@UEAAJPEFAU_ITEMID_CHILD@@0PEAI@Z @ 0x18027CE90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::UpdateObject(
        CDefView *this,
        struct _ITEMID_CHILD *a2,
        struct _ITEMID_CHILD *a3,
        unsigned int *a4)
{
  __int64 v4; // rbx
  __int64 (__fastcall ***v5)(_QWORD, GUID *, BOOL *); // rdi
  int v9; // eax
  int v10; // esi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-48h] BYREF

  *a4 = -1;
  v4 = 0LL;
  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, BOOL *))*((_QWORD *)this + 150);
  *(_QWORD *)SecuritySet = 0LL;
  if ( v5 )
  {
    v9 = (**v5)(v5, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, SecuritySet);
    v4 = *(_QWORD *)SecuritySet;
    v10 = v9;
  }
  else
  {
    v10 = -2147467259;
  }
  if ( v10 >= 0 )
    (*(void (__fastcall **)(__int64, struct _ITEMID_CHILD *, struct _ITEMID_CHILD *, unsigned int *))(*(_QWORD *)v4 + 72LL))(
      v4,
      a2,
      a3,
      a4);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  return (unsigned int)v10;
}
