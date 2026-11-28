/*
 * XREFs of ?_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z @ 0x180285BF8
 * Callers:
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x18011EF6C (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     ?MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z @ 0x1802785C0 (-MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z.c)
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x180288294 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800862DC (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_MoveItems(CDefView *this, unsigned int a2, const int *a3, unsigned int a4, int *a5)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rdi
  int v10; // esi
  __int64 v12; // [rsp+30h] [rbp-58h] BYREF

  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 153);
  v12 = 0LL;
  v10 = (**v5)(v5, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v12);
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, const int *, _QWORD, int *))(*(_QWORD *)v12 + 96LL))(
            v12,
            a2,
            a3,
            a4,
            a5);
    if ( v10 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 162) + 88LL))(*((_QWORD *)this + 162), 0LL);
      CDefView::_FireEvent(this, 210, 0LL);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
  return (unsigned int)v10;
}
