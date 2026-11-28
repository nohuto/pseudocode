/*
 * XREFs of ?_SetViewModeAndIconSizeForSite@@YAJPEAUIUnknown@@W4FOLDERVIEWMODE@@H@Z @ 0x1802ACD10
 * Callers:
 *     ?ExitPreview@CIconSizeCommand@@QEAAJW4ICON_SIZE_EXIT_PREVIEW_ACTION@@@Z @ 0x1802AB690 (-ExitPreview@CIconSizeCommand@@QEAAJW4ICON_SIZE_EXIT_PREVIEW_ACTION@@@Z.c)
 *     ?Invoke@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802AC360 (-Invoke@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Preview@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@@Z @ 0x1802AC6F0 (-Preview@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _SetViewModeAndIconSizeForSite(struct IUnknown *a1, unsigned int a2, unsigned int a3)
{
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  ppvOut = 0LL;
  v5 = IUnknown_QueryService(a1, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 280LL))(ppvOut, a2, a3);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  return (unsigned int)v5;
}
