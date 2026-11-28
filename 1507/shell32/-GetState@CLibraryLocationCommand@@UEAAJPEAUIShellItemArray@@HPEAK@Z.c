/*
 * XREFs of ?GetState@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804C6CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHLoadLibraryFromItem @ 0x18024024C (SHLoadLibraryFromItem.c)
 *     AreItemsEqualByPath @ 0x1804EDB7C (AreItemsEqualByPath.c)
 */

__int64 __fastcall CLibraryLocationCommand::GetState(
        CLibraryLocationCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v6; // ebx
  char v7; // al
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  *a4 = 0;
  v10 = 0LL;
  v6 = SHLoadLibraryFromItem(*((_QWORD *)this + 2), 0, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v10);
  if ( v6 >= 0 )
  {
    v7 = *((_BYTE *)this + 24);
    v9 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 72LL))(
           v10,
           3 - (unsigned int)(v7 != 0),
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v9);
    if ( v6 >= 0 && (unsigned int)AreItemsEqualByPath(*((_QWORD *)this + 4), v9) )
      *a4 |= 8u;
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v9);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  return (unsigned int)v6;
}
