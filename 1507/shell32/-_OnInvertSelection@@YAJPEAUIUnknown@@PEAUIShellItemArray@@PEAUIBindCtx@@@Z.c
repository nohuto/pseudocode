/*
 * XREFs of ?_OnInvertSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023D500
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _OnInvertSelection(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT v3; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  v3 = IUnknown_QueryService(a1, &IID_IFolderView, &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262, &ppvOut);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 224LL))(ppvOut, 2LL);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  return (unsigned int)v3;
}
