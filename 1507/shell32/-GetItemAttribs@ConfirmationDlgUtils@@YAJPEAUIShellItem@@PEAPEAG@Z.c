/*
 * XREFs of ?GetItemAttribs@ConfirmationDlgUtils@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803576E0
 * Callers:
 *     ?Load@CConfirmItemInfo@ConfirmationUIUtils@@QEAAJPEAUIShellItem@@HH@Z @ 0x1803B19F0 (-Load@CConfirmItemInfo@ConfirmationUIUtils@@QEAAJPEAUIShellItem@@HH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     GetParentAndChildIDListFromItem @ 0x18008C7E4 (GetParentAndChildIDListFromItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CreateInfoTipFromItem2 @ 0x1802259D0 (CreateInfoTipFromItem2.c)
 */

__int64 __fastcall ConfirmationDlgUtils::GetItemAttribs(
        ConfirmationDlgUtils *this,
        struct IShellItem *a2,
        unsigned __int16 **a3)
{
  int ParentAndChildIDListFromItem; // ebx
  int v6; // ebx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  BOOL ppv[2]; // [rsp+38h] [rbp-18h] BYREF
  struct IShellFolder *v10; // [rsp+40h] [rbp-10h] BYREF

  a2->lpVtbl = 0LL;
  *(_QWORD *)ppv = 0LL;
  v10 = 0LL;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
                                   (__int64)&GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                   &v10,
                                   &pv);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    ParentAndChildIDListFromItem = CreateInfoTipFromItem2(
                                     v10,
                                     (const ITEMIDLIST *)pv,
                                     (__int64)&PKEY_PropList_FileOperationPrompt,
                                     0LL,
                                     &GUID_00021500_0000_0000_c000_000000000046,
                                     (void **)ppv);
    CoTaskMemFree(pv);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  if ( ParentAndChildIDListFromItem >= 0
    || (v6 = (*(__int64 (__fastcall **)(ConfirmationDlgUtils *, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)this + 24LL))(
               this,
               0LL,
               &BHID_SFUIObject,
               &GUID_00021500_0000_0000_c000_000000000046,
               ppv),
        v6 >= 0) )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IShellItem *))(**(_QWORD **)ppv + 24LL))(
           *(_QWORD *)ppv,
           0LL,
           a2);
    if ( v6 >= 0 && !a2->lpVtbl )
      v6 = -2147467259;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(ppv);
  return (unsigned int)v6;
}
