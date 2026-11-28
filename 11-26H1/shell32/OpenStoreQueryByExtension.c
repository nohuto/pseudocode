/*
 * XREFs of OpenStoreQueryByExtension @ 0x1803F0C24
 * Callers:
 *     ?InvokeSearchStoreCommand@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180302F20 (-InvokeSearchStoreCommand@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803EF320 (-InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180087194 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall OpenStoreQueryByExtension(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  __int64 v6; // r10
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  signed int Error; // eax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-128h] BYREF
  unsigned __int16 v14[72]; // [rsp+B0h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  _Fire_CommandHandlerInvokeTelemetry(12388, 0, a3, 2, a2, a1, 1);
  v5 = StringCchCopyW(v14, 0x41uLL, L"ms-windows-store:Assoc?fileext=");
  v7 = v5;
  if ( v5 < 0 )
  {
    v8 = (unsigned int)v5;
    v9 = (unsigned int)(v6 + 55);
LABEL_11:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (int)"shell\\shell32\\openwithmenu.cpp", (const char *)v8);
    return v7;
  }
  if ( a3 == -2 )
  {
    v7 = -2147467259;
    v9 = (unsigned int)(a3 + 126);
    v8 = 2147500037LL;
    goto LABEL_11;
  }
  v10 = StringCchCatW(v14, v6, (unsigned __int16 *)(a3 + 2));
  v7 = v10;
  if ( v10 < 0 )
  {
    v8 = (unsigned int)v10;
    v9 = 125LL;
    goto LABEL_11;
  }
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.nShow = 1;
  pExecInfo.lpFile = v14;
  pExecInfo.fMask = 0x8000000;
  pExecInfo.hInstApp = (HINSTANCE)a1;
  if ( ShellExecuteExW(&pExecInfo) )
  {
    return 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    v7 = Error;
    if ( Error < 0 )
    {
      v8 = (unsigned int)Error;
      v9 = 134LL;
      goto LABEL_11;
    }
  }
  return v7;
}
