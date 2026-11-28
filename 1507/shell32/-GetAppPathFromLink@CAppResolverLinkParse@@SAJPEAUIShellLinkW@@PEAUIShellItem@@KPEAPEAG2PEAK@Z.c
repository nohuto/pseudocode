/*
 * XREFs of ?GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z @ 0x180044278
 * Callers:
 *     ?InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z @ 0x18009E160 (-InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z.c)
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z @ 0x18014DBEC (-GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180042F70 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180043044 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_GetTargetPath@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@KPEAPEAGPEAK@Z @ 0x180044480 (-_GetTargetPath@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@KPEAPEAGPEAK@Z.c)
 *     ?_GetDarwinID@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@PEAPEAG@Z @ 0x18004481C (-_GetDarwinID@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@PEAPEAG@Z.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?Create@AppResolverTelemetry@@IEAAXXZ @ 0x1800B5A00 (-Create@AppResolverTelemetry@@IEAAXXZ.c)
 *     SHRegisterDarwinLink @ 0x180151E70 (SHRegisterDarwinLink.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     atexit @ 0x18015722C (atexit.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstallPathFromDarwinID@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x18059F6CC (-GetInstallPathFromDarwinID@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CAppResolverLinkParse::GetAppPathFromLink(
        struct IShellLinkW *a1,
        IUnknown *a2,
        unsigned int a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5,
        unsigned int *a6)
{
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  WCHAR *v13; // rbx
  HRESULT InstallPathFromDarwinID; // eax
  __int64 v15; // rdx
  unsigned __int16 *v16; // rax
  unsigned int v17; // edi
  int v19; // [rsp+20h] [rbp-79h] BYREF
  const char *v20; // [rsp+28h] [rbp-71h]
  void *Block; // [rsp+30h] [rbp-69h]
  char v22; // [rsp+38h] [rbp-61h]
  _QWORD v23[3]; // [rsp+40h] [rbp-59h] BYREF
  int v24; // [rsp+58h] [rbp-41h]
  int *v25; // [rsp+60h] [rbp-39h]
  LPVOID Context; // [rsp+68h] [rbp-31h] BYREF
  BOOL fPending; // [rsp+70h] [rbp-29h] BYREF
  LPVOID pv[3]; // [rsp+78h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+4Fh]

  if ( (`AppResolverTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AppResolverTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`AppResolverTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180717400;
    qword_180717400[0] = &Shell32Logging::`vftable';
    AppResolverTelemetry::Create((AppResolverTelemetry *)qword_180717400);
    InitOnceComplete(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, qword_180717400);
  }
  v22 = 0;
  v20 = "ARLinkParse_GetAppPathFromLink";
  v23[1] = Context;
  v25 = &v19;
  v19 = 0;
  Block = 0LL;
  v23[0] = 0LL;
  v23[2] = 0LL;
  v24 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching(
    (wil::details::ThreadFailureCallbackHolder *)v23,
    v10,
    v11,
    v12);
  if ( v24 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v23);
  if ( v22 )
    free(Block);
  *a4 = 0LL;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  pv[0] = 0LL;
  CAppResolverLinkParse::_GetDarwinID(a1, (unsigned __int16 **)pv);
  v13 = (WCHAR *)pv[0];
  if ( pv[0] && *(_WORD *)pv[0] )
  {
    InstallPathFromDarwinID = SHGetIDListFromObject(a2, (LPITEMIDLIST *)&Context);
    if ( InstallPathFromDarwinID >= 0 )
    {
      SHRegisterDarwinLink((LPCITEMIDLIST)Context, v13);
      InstallPathFromDarwinID = CAppResolverLinkParse::GetInstallPathFromDarwinID(v13, a4);
      if ( InstallPathFromDarwinID >= 0 )
        goto LABEL_19;
      v15 = 83LL;
    }
    else
    {
      v15 = 78LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)InstallPathFromDarwinID,
      v19);
  }
  else
  {
    fPending = 0;
    CAppResolverLinkParse::_GetTargetPath(a1, a3, a4, (unsigned int *)&fPending);
    if ( a6 && *a4 )
      *a6 = fPending;
  }
LABEL_19:
  if ( a5 )
  {
    v16 = v13;
    v13 = 0LL;
    *a5 = v16;
  }
  v17 = *a4 == 0LL ? 0x80004005 : 0;
  if ( v13 )
    CoTaskMemFree(v13);
  return v17;
}
