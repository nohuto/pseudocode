/*
 * XREFs of ?Invoke@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802AC470
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellView@@@ATL@@QEAA@XZ @ 0x18001F810 (--1-$CComPtr@UIShellView@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CSortOrderCommand::Invoke(IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT v4; // ebp
  unsigned __int16 v5; // cx
  int v6; // edx
  int v7; // edx
  IUnknown *v8; // rcx
  HWND hWnd; // [rsp+20h] [rbp-28h] BYREF
  void *v11; // [rsp+28h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  v11 = 0LL;
  v4 = IUnknown_QueryService(*(this - 1), &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, &v11);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, HWND *))(*(_QWORD *)v11 + 24LL))(v11, &hWnd);
    if ( v4 >= 0 )
    {
      v5 = 0;
      if ( *((_DWORD *)this + 17) == -1 )
      {
        v7 = *((_DWORD *)this + 16);
        if ( v7 )
        {
          if ( v7 == 1 )
            v5 = 30209;
        }
        else
        {
          v5 = 31489;
        }
      }
      else if ( *((_DWORD *)this + 17) == 1 )
      {
        v6 = *((_DWORD *)this + 16);
        if ( v6 )
        {
          if ( v6 == 1 )
            v5 = 30208;
        }
        else
        {
          v5 = 31488;
        }
      }
      SendMessageW(hWnd, 0x111u, v5, 0LL);
      v8 = *(this - 1);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             v8,
             (const GUID *const)&SID_SExplorerRibbon,
             &GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
             &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 0LL);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
    }
  }
  ATL::CComPtr<IShellView>::~CComPtr<IShellView>((CDefView **)&v11);
  return (unsigned int)v4;
}
