/*
 * XREFs of ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x1804CAFE8
 * Callers:
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x1804CABA8 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PE.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18001FEA0 (ShellConstructMessageStringW.c)
 *     ??1?$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ @ 0x18004B988 (--1-$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ.c)
 *     IPropertyStore_GetString @ 0x18004B9D8 (IPropertyStore_GetString.c)
 *     SHDeactivateContext @ 0x180061880 (SHDeactivateContext.c)
 *     SHActivateContext @ 0x1800618A0 (SHActivateContext.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800BB724 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     LoadIconWithScaleDown @ 0x1800BDCB4 (LoadIconWithScaleDown.c)
 *     LoadImageRes @ 0x1800EC570 (LoadImageRes.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     TaskDialogIndirect @ 0x18055AC4C (TaskDialogIndirect.c)
 */

__int64 __fastcall CExecuteOpenSearchDescription::_ShowInstallDialog(
        CExecuteOpenSearchDescription *this,
        const unsigned __int16 *a2,
        struct ILocationDescription *a3)
{
  __int64 v3; // rax
  signed int String; // ebx
  WCHAR *v6; // rdi
  int SystemMetrics; // ebx
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  void *v11; // rcx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  HICON phico; // [rsp+38h] [rbp-C8h] BYREF
  HICON hIcon; // [rsp+40h] [rbp-C0h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+50h] [rbp-B0h] BYREF
  int pnButton; // [rsp+F0h] [rbp-10h] BYREF
  volatile signed __int32 *v18; // [rsp+F8h] [rbp-8h] BYREF
  ULONG_PTR ulCookie; // [rsp+100h] [rbp+0h] BYREF
  int v20; // [rsp+108h] [rbp+8h] BYREF
  __int64 v21; // [rsp+10Ch] [rbp+Ch]

  v3 = *(_QWORD *)a3;
  v18 = 0LL;
  String = (*(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, volatile signed __int32 **))(v3 + 176))(
             a3,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v18);
  if ( String >= 0 )
  {
    pv = 0LL;
    String = IPropertyStore_GetString((__int64)v18, (__int64)&PKEY_Search_ProviderWebDomain, (PWSTR *)&pv);
    if ( String >= 0 )
    {
      v6 = (WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, 50098LL, a2, pv);
      CTContainer_PolicyLocalMem::DestroyMem(0LL);
      if ( v6 )
      {
        v21 = 50103LL;
        v20 = 1;
        pTaskConfig.cbSize = 160;
        memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
        hIcon = 0LL;
        phico = 0LL;
        pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&v20;
        pTaskConfig.hInstance = g_hinst;
        pTaskConfig.cButtons = 1;
        pTaskConfig.dwFlags = 14;
        pTaskConfig.dwCommonButtons = 8;
        pTaskConfig.pszWindowTitle = (PCWSTR)50096;
        pTaskConfig.pszMainInstruction = (PCWSTR)50097;
        pTaskConfig.pszContent = v6;
        if ( (unsigned int)LoadImageRes() )
        {
          SystemMetrics = GetSystemMetrics(12);
          v8 = GetSystemMetrics(11);
          LoadIconWithScaleDown(g_hinstImageRes, (PCWSTR)0x401, v8, SystemMetrics, &hIcon);
          v9 = GetSystemMetrics(50);
          v10 = GetSystemMetrics(49);
          LoadIconWithScaleDown(g_hinstImageRes, (PCWSTR)0x68, v10, v9, &phico);
          pTaskConfig.hMainIcon = hIcon;
          pTaskConfig.hFooterIcon = phico;
        }
        ulCookie = 0LL;
        pTaskConfig.pszFooter = (PCWSTR)50099;
        pTaskConfig.cxWidth = 180;
        SHActivateContext(&ulCookie);
        pnButton = 0;
        String = TaskDialogIndirect(&pTaskConfig, &pnButton, 0LL, 0LL);
        if ( String >= 0 )
          String = pnButton != 1 ? 0x800704C7 : 0;
        SHDeactivateContext(ulCookie);
        if ( hIcon )
          DestroyIcon(hIcon);
        if ( phico )
          DestroyIcon(phico);
      }
      else
      {
        String = -2147024882;
      }
      CTContainer_PolicyLocalMem::DestroyMem(v6);
    }
    v11 = pv;
    pv = 0LL;
    CoTaskMemFree(v11);
  }
  ATL::CComPtr<IPropertyStore>::~CComPtr<IPropertyStore>(&v18);
  return (unsigned int)String;
}
