/*
 * XREFs of ?Invoke@CCopyMoveToChooseFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804A4100
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellView@@@ATL@@QEAA@XZ @ 0x18001F810 (--1-$CComPtr@UIShellView@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     IUnknown_QueryCurrentView @ 0x18009443C (IUnknown_QueryCurrentView.c)
 *     IUnknown_GetParentWindow @ 0x1800C4B60 (IUnknown_GetParentWindow.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_SetupContextMenu@CCopyMoveToChooseFolder@@AEAAJPEAUIShellItemArray@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z @ 0x1804A5420 (-_SetupContextMenu@CCopyMoveToChooseFolder@@AEAAJPEAUIShellItemArray@@PEAUIBindCtx@@PEAPEAUICont.c)
 *     Fire_ExplorerTelemetryFromSiteWithShellItemArray @ 0x1804FC2B4 (Fire_ExplorerTelemetryFromSiteWithShellItemArray.c)
 */

__int64 __fastcall CCopyMoveToChooseFolder::Invoke(
        CCopyMoveToChooseFolder *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  bool v3; // zf
  __int64 v7; // rcx
  __int64 v8; // rdx
  int v10; // esi
  IUnknown *v11; // rcx
  const char *v12; // rax
  struct IContextMenu *v14; // [rsp+20h] [rbp-60h] BYREF
  HWND v15; // [rsp+28h] [rbp-58h] BYREF
  int v16; // [rsp+30h] [rbp-50h] BYREF
  HWND v17; // [rsp+38h] [rbp-48h]
  const char *v18; // [rsp+40h] [rbp-40h]
  IUnknown *v19; // [rsp+68h] [rbp-18h] BYREF

  v3 = *((_BYTE *)this + 12) == 0;
  v7 = *((_QWORD *)this - 1);
  v8 = 16448LL;
  if ( v3 )
    v8 = 16464LL;
  Fire_ExplorerTelemetryFromSiteWithShellItemArray(v7, v8, a3, a2);
  v14 = 0LL;
  v10 = -2147024809;
  if ( a2 )
  {
    v10 = CCopyMoveToChooseFolder::_SetupContextMenu((CCopyMoveToChooseFolder *)((char *)this - 16), a2, a3, &v14);
    if ( v10 >= 0 )
    {
      v11 = (IUnknown *)*((_QWORD *)this - 1);
      v15 = 0LL;
      v19 = 0LL;
      if ( (int)IUnknown_QueryCurrentView(v11, &GUID_000214e3_0000_0000_c000_000000000046, (void **)&v19) >= 0 )
        IUnknown_GetParentWindow(v19, &v15);
      memset_0(&v16, 0, 0x38uLL);
      v12 = "copyto";
      if ( !*((_BYTE *)this + 12) )
        v12 = "moveto";
      v16 = 56;
      v18 = v12;
      v17 = v15;
      v10 = ((__int64 (__fastcall *)(struct IContextMenu *, int *))v14->lpVtbl->InvokeCommand)(v14, &v16);
      ATL::CComPtr<IShellView>::~CComPtr<IShellView>((CDefView **)&v19);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
  return (unsigned int)v10;
}
