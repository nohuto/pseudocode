/*
 * XREFs of ?CreateDrivePropsFromItemArray@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z @ 0x180294C2C
 * Callers:
 *     ?GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180295D00 (-GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180296250 (-Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreateDrivePropsFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z @ 0x180294CE8 (-CreateDrivePropsFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z.c)
 */

__int64 __fastcall CreateDrivePropsFromItemArray(struct IShellItemArray *a1, struct CDriveProps **a2)
{
  struct IShellItemArrayVtbl *lpVtbl; // rax
  HRESULT DrivePropsFromPidl; // ebx
  LPITEMIDLIST v5; // rcx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  lpVtbl = a1->lpVtbl;
  punk = 0LL;
  DrivePropsFromPidl = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))lpVtbl->GetItemAt)(
                         a1,
                         0LL,
                         &punk);
  if ( DrivePropsFromPidl >= 0 )
  {
    ppidl = 0LL;
    DrivePropsFromPidl = SHGetIDListFromObject(punk, &ppidl);
    if ( DrivePropsFromPidl >= 0 )
      DrivePropsFromPidl = CreateDrivePropsFromPidl((const struct _ITEMIDLIST_ABSOLUTE *)ppidl, a2);
    v5 = ppidl;
    ppidl = 0LL;
    CoTaskMemFree(v5);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&punk);
  return (unsigned int)DrivePropsFromPidl;
}
