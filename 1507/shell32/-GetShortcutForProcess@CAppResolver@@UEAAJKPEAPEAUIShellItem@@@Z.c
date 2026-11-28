/*
 * XREFs of ?GetShortcutForProcess@CAppResolver@@UEAAJKPEAPEAUIShellItem@@@Z @ 0x180012810
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180045178 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800452AC (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     SHCreateItemFromParsingName @ 0x180047620 (SHCreateItemFromParsingName.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800B9F48 (BindCtx_CreateWithObjectParam.c)
 *     ?_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z @ 0x1800D73D0 (-_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolver::GetShortcutForProcess(CAppResolver *this, unsigned int a2, struct IShellItem **a3)
{
  unsigned int v6; // r9d
  int ShortcutPathOrAppIDFromPid; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-E0h]
  IBindCtx *pbc[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v14[80]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  AppResolverTelemetry::WatchCurrentThread(v14, "AppResolver_GetShortcutForProcess");
  *a3 = 0LL;
  ShortcutPathOrAppIDFromPid = CAppResolver::_GetShortcutPathOrAppIDFromPid(
                                 (CAppResolver *)((char *)this - 8),
                                 a2,
                                 pszPath,
                                 v6,
                                 (int *)pbc,
                                 0LL);
  v8 = ShortcutPathOrAppIDFromPid;
  if ( ShortcutPathOrAppIDFromPid < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x497,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)ShortcutPathOrAppIDFromPid,
      v12);
    goto LABEL_7;
  }
  if ( LODWORD(pbc[0]) )
  {
    v8 = -2147467259;
    goto LABEL_7;
  }
  pbc[0] = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(pbc);
  v9 = BindCtx_CreateWithObjectParam(L"Don't Translate Aliases", 0LL);
  v8 = v9;
  if ( v9 < 0 )
  {
    v11 = 1179LL;
LABEL_12:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)v9,
      v12);
    goto LABEL_6;
  }
  v9 = SHCreateItemFromParsingName(pszPath, pbc[0], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a3);
  v8 = v9;
  if ( v9 < 0 )
  {
    v11 = 1180LL;
    goto LABEL_12;
  }
  v8 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(pbc);
LABEL_7:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v14);
  return v8;
}
