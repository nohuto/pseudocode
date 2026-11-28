/*
 * XREFs of ?_GetView@CCommandFolder@@AEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803481A4
 * Callers:
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180347AA0 (-_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180347D9C (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellView@@@ATL@@QEAA@XZ @ 0x18001F810 (--1-$CComPtr@UIShellView@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CCommandFolder::_GetView(
        CCommandFolder *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  void *v10; // [rsp+28h] [rbp-20h] BYREF

  *a4 = 0LL;
  ppvOut = 0LL;
  v10 = 0LL;
  if ( IUnknown_QueryService(
         a2,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &v10) < 0 )
    v6 = IUnknown_QueryService(a2, &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, &ppvOut);
  else
    v6 = (*(__int64 (__fastcall **)(void *, void **))(*(_QWORD *)v10 + 120LL))(v10, &ppvOut);
  v7 = v6;
  if ( v6 >= 0 )
    v7 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppvOut)(
           ppvOut,
           &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
           a4);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  ATL::CComPtr<IShellView>::~CComPtr<IShellView>((CDefView **)&ppvOut);
  return v7;
}
