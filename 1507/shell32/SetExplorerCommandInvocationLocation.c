/*
 * XREFs of SetExplorerCommandInvocationLocation @ 0x1804FC4B4
 * Callers:
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x180278A70 (-OnActivateSelection@CDefView@@UEAAJK@Z.c)
 *     ?_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1803E7D0C (-_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180423AD0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x1804253B8 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SetExplorerCommandInvocationLocation(IUnknown *a1, unsigned int a2)
{
  void *v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  if ( IUnknown_QueryService(a1, &IID_IInvocationLocation, &GUID_831d1dff_7f57_4720_87e4_cb57d6214428, &v4) >= 0 )
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, a2);
  return ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v4);
}
