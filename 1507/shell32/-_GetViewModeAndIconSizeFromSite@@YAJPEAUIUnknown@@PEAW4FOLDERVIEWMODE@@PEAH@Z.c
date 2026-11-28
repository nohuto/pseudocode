/*
 * XREFs of ?_GetViewModeAndIconSizeFromSite@@YAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x1802ACB18
 * Callers:
 *     ?GetState@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802ABBC0 (-GetState@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@?$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802ABD00 (-GetState@-$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Preview@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@@Z @ 0x1802AC6F0 (-Preview@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetViewModeAndIconSizeFromSite(struct IUnknown *a1, enum FOLDERVIEWMODE *a2, int *a3)
{
  HRESULT v5; // ebx
  int v7; // [rsp+20h] [rbp-38h] BYREF
  enum FOLDERVIEWMODE v8; // [rsp+24h] [rbp-34h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-30h] BYREF

  v8 = FVM_AUTO;
  v7 = 0;
  ppvOut = 0LL;
  v5 = IUnknown_QueryService(a1, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(void *, enum FOLDERVIEWMODE *, int *))(*(_QWORD *)ppvOut + 288LL))(ppvOut, &v8, &v7);
  if ( a2 )
    *a2 = v8;
  if ( a3 )
    *a3 = v7;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  return (unsigned int)v5;
}
