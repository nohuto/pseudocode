/*
 * XREFs of ?IncludeItems@CDefView@@UEAAJPEAH@Z @ 0x1800135F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     DoesTopViewSupportNewFolders @ 0x180061A14 (DoesTopViewSupportNewFolders.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::IncludeItems(CDefView *this, int *a2)
{
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int v4; // ebp
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 3;
  v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 47);
  v4 = 0;
  v7 = 0LL;
  if ( (**v3)(v3, &GUID_dcb07fdc_3bb5_451c_90be_966644fed7b0, &v7) >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, a2);
  if ( !(unsigned int)DoesTopViewSupportNewFolders(*((_QWORD *)this + 71)) )
    *a2 &= ~2u;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v7);
  return v4;
}
