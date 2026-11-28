/*
 * XREFs of ?Navigate@CRichPreviewBackgroundThreadData@@UEAAJKPEAUIBindCtx@@PEAUIBindStatusCallback@@PEAUIHlink@@@Z @ 0x180484E50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ShellExecuteExW @ 0x1800B5780 (ShellExecuteExW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::Navigate(
        CRichPreviewBackgroundThreadData *this,
        __int64 a2,
        struct IBindCtx *a3,
        struct IBindStatusCallback *a4,
        struct IHlink *a5)
{
  signed int Error; // esi
  const WCHAR *v6; // rcx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+28h] [rbp-51h] BYREF
  int v9; // [rsp+98h] [rbp+1Fh] BYREF
  __int64 v10; // [rsp+A0h] [rbp+27h] BYREF
  BSTR bstrString; // [rsp+A8h] [rbp+2Fh] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+B0h] [rbp+37h] BYREF
  __int64 v13; // [rsp+B8h] [rbp+3Fh] BYREF

  v12 = 0LL;
  Error = ((__int64 (__fastcall *)(struct IHlink *, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *), _QWORD))a5->lpVtbl->GetMonikerReference)(
            a5,
            0LL,
            &v12,
            0LL);
  if ( Error >= 0 )
  {
    v13 = 0LL;
    Error = (**v12)(v12, &GUID_a158a630_ed6f_45fb_b987_f68676f57752, &v13);
    if ( Error >= 0 )
    {
      v10 = 0LL;
      Error = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 24LL))(v13, &v10);
      if ( Error >= 0 )
      {
        bstrString = 0LL;
        Error = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v10 + 56LL))(v10, &bstrString);
        if ( Error >= 0 )
        {
          Error = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 192LL))(v10, &v9);
          if ( Error >= 0 )
          {
            if ( v9 == 2 || v9 == 11 )
            {
              v6 = &pvParam;
              Error = 0;
              pExecInfo.cbSize = 112;
              pExecInfo.hwnd = 0LL;
              pExecInfo.lpVerb = 0LL;
              *(_OWORD *)&pExecInfo.lpParameters = 0LL;
              pExecInfo.nShow = 1;
              if ( bstrString )
                v6 = bstrString;
              pExecInfo.hInstApp = 0LL;
              pExecInfo.lpFile = v6;
              memset_0(&pExecInfo.lpIDList, 0, 0x30uLL);
              pExecInfo.fMask = 1048577;
              pExecInfo.lpClass = L"http";
              if ( !ShellExecuteExW(&pExecInfo) )
                Error = ResultFromKnownLastError();
            }
            else
            {
              Error = -2147467259;
            }
          }
        }
        SysFreeString(bstrString);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
    }
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
  return (unsigned int)Error;
}
