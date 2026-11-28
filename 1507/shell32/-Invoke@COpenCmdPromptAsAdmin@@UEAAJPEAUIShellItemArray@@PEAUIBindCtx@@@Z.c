/*
 * XREFs of ?Invoke@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18038B300
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ShellExecuteW @ 0x18014F200 (ShellExecuteW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z @ 0x18038B4C0 (-_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z.c)
 */

__int64 __fastcall COpenCmdPromptAsAdmin::Invoke(
        COpenCmdPromptAsAdmin *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int CmdApplicationAndParams; // esi
  struct IShellItemArrayVtbl *lpVtbl; // rax
  const WCHAR *v6; // rdx
  struct IShellItem *v8; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  LPCWSTR lpParameters; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v12[8]; // [rsp+50h] [rbp-10h] BYREF

  CmdApplicationAndParams = -2147418113;
  if ( a2 )
  {
    lpVtbl = a2->lpVtbl;
    v10 = 0LL;
    CmdApplicationAndParams = ((__int64 (__fastcall *)(struct IShellItemArray *, __int64 *, struct IBindCtx *))lpVtbl->EnumItems)(
                                a2,
                                &v10,
                                a3);
    if ( CmdApplicationAndParams >= 0 )
    {
      v8 = 0LL;
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, struct IShellItem **, _BYTE *))(*(_QWORD *)v10 + 24LL))(
                 v10,
                 1LL,
                 &v8,
                 v12) )
      {
        pv = 0LL;
        lpParameters = 0LL;
        CoTaskMemFree(0LL);
        CoTaskMemFree(pv);
        CmdApplicationAndParams = COpenCmdPromptAsAdmin::_GetCmdApplicationAndParams(
                                    (COpenCmdPromptAsAdmin *)((char *)this - 16),
                                    v8,
                                    (unsigned __int16 **)&pv,
                                    (unsigned __int16 **)&lpParameters);
        if ( CmdApplicationAndParams >= 0 )
        {
          v6 = L"runas";
          if ( *((_BYTE *)this + 96) )
            v6 = 0LL;
          ShellExecuteW(0LL, v6, (LPCWSTR)pv, lpParameters, 0LL, 5);
        }
        ATL::AtlComPtrAssign((struct IUnknown **)&v8, 0LL);
        CoTaskMemFree((LPVOID)lpParameters);
        CoTaskMemFree(pv);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v8);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  }
  return (unsigned int)CmdApplicationAndParams;
}
