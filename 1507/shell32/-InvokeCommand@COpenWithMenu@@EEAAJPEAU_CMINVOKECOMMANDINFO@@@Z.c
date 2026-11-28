/*
 * XREFs of ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180396420
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x18008B0E4 (-Instance@OpenWithTelemetry@@KAPEAV1@XZ.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ShellExecuteExW @ 0x1800B5780 (ShellExecuteExW.c)
 *     ICI2ICIX @ 0x1800B6D34 (ICI2ICIX.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180120B74 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180120C58 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180120CFC (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180120DB8 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180145D10 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ICIX2SEI @ 0x180242EE0 (ICIX2SEI.c)
 *     ?StartActivity@OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAAXXZ @ 0x180396884 (-StartActivity@OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall COpenWithMenu::InvokeCommand(COpenWithMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  signed int v4; // ebx
  const CHAR *lpVerb; // rcx
  struct OpenWithTelemetry *v6; // rax
  __int64 v7; // r8
  _DWORD *v8; // rax
  int v9; // ebx
  IUnknown *v10; // rdi
  signed int LastError; // eax
  HLOCAL hMem; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v17[104]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v18[40]; // [rsp+130h] [rbp+30h] BYREF

  v16 = 104LL;
  v4 = -2147024882;
  memset_0(v17, 0, 0x60uLL);
  lpVerb = a2->lpVerb;
  if ( (((unsigned __int64)lpVerb & 0xFFFFFFFFFFFF0000uLL) == 0 || !StrCmpICA(lpVerb, "openas"))
    && (int)ICI2ICIX(a2, (LPCCH *)&v16, &hMem) >= 0 )
  {
    v6 = OpenWithTelemetry::Instance();
    wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
      (struct wil::details::IFailureCallback *)v18,
      *((_QWORD *)v6 + 1),
      (__int64)"OpenWithMenuInvokeCommand");
    v18[0] = &OpenWithTelemetry::OpenWithMenuInvokeCommand::`vftable';
    OpenWithTelemetry::OpenWithMenuInvokeCommand::StartActivity((OpenWithTelemetry::OpenWithMenuInvokeCommand *)v18);
    if ( !a2->lpVerb || ((unsigned __int64)a2->lpVerb & 0xFFFFFFFFFFFF0000uLL) != 0 )
      goto LABEL_10;
    v8 = (_DWORD *)*((_QWORD *)this + 9);
    v9 = LOWORD(a2->lpVerb) - 1;
    if ( v8 )
      LODWORD(v8) = *v8;
    if ( v9 >= (int)v8 )
    {
LABEL_10:
      _Fire_CommandHandlerInvokeTelemetry(12387, 0, v7, 2, *((_QWORD *)this + 10), *((_QWORD *)this + 3), 1);
      pExecInfo.fMask = 0;
      pExecInfo.cbSize = 112;
      memset_0(&pExecInfo.hwnd, 0, 0x68uLL);
      v4 = ICIX2SEI((__int64)&v16, &pExecInfo);
      if ( v4 >= 0 )
      {
        v4 = SHGetIDListFromObject(*((IUnknown **)this + 10), &ppidl);
        if ( v4 >= 0 )
        {
          pExecInfo.lpIDList = ppidl;
          pExecInfo.lpVerb = L"OpenWithSetDefaultOn";
          pExecInfo.lpClass = L"Unknown";
          pExecInfo.fMask = pExecInfo.fMask & 0xF77EFFFA | 0x8800005;
          pExecInfo.hInstApp = (HINSTANCE)((char *)this + 32);
          if ( ShellExecuteExW(&pExecInfo) )
          {
            v4 = 0;
          }
          else
          {
            LastError = GetLastError();
            v4 = LastError;
            if ( LastError > 0 )
              v4 = (unsigned __int16)LastError | 0x80070000;
          }
          CoTaskMemFree(ppidl);
        }
      }
    }
    else
    {
      _Fire_CommandHandlerInvokeTelemetry(16480, 0, v7, 2, *((_QWORD *)this + 10), *((_QWORD *)this + 3), 1);
      v10 = *(IUnknown **)g_pfn_DPA_GetPtr(*((HDPA *)this + 9), v9);
      IUnknown_SetSite(v10, (IUnknown *)this + 4);
      v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD))v10->lpVtbl[2].Release)(v10, *((_QWORD *)this + 11));
      IUnknown_SetSite(v10, 0LL);
    }
    LocalFree(hMem);
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v18, v4);
    v18[0] = &OpenWithTelemetry::OpenWithMenuInvokeCommand::`vftable';
    wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)v18);
    wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v18);
  }
  return (unsigned int)v4;
}
