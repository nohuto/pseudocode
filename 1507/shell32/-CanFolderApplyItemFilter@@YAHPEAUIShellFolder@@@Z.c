/*
 * XREFs of ?CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z @ 0x18046989C
 * Callers:
 *     ?Initialize@CEnumTask@@QEAAJPEBUENUM_TASK_INIT_DATA@@@Z @ 0x18046A5F4 (-Initialize@CEnumTask@@QEAAJPEBUENUM_TASK_INIT_DATA@@@Z.c)
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x18046A980 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18046C954 (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CanFolderApplyItemFilter(struct IShellFolder *a1)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  _BOOL8 v2; // rsi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  *(_QWORD *)SecuritySet = 0LL;
  v2 = ((int (__fastcall *)(struct IShellFolder *, GUID *, BOOL *))lpVtbl->QueryInterface)(
         a1,
         &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         SecuritySet) >= 0;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  return v2;
}
