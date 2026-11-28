/*
 * XREFs of _lambda_231063ab5936c781c9ed0fda0eaef498_::operator() @ 0x18030DD0C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_231063ab5936c781c9ed0fda0eaef498_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18030F140 (-Run@-$CTaskWrapper@V_lambda_231063ab5936c781c9ed0fda0eaef498_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1800240C4 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z @ 0x180024118 (-SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180024174 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ @ 0x180024A34 (-InternalRelease@-$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18006239C (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x18026E88C (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV-$ComPt.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x18052B558 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall lambda_231063ab5936c781c9ed0fda0eaef498_::operator()(HWND *a1)
{
  HWND v2; // rdx
  volatile int *v3; // rdx
  HRESULT v4; // eax
  char *v5; // rdi
  volatile int *v6; // rdx
  CWRLObjectWithGITSite *v8; // [rsp+30h] [rbp-D0h] BYREF
  IShellItem *psi; // [rsp+38h] [rbp-C8h] BYREF
  int v10[4]; // [rsp+40h] [rbp-C0h] BYREF
  const CHAR *v11[22]; // [rsp+50h] [rbp-B0h] BYREF
  CDuiRefThread *v12[3]; // [rsp+100h] [rbp+0h] BYREF
  LPWSTR ppwsz; // [rsp+118h] [rbp+18h] BYREF

  psi = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
  if ( SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0,
         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&psi) >= 0 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v11, psi);
    v2 = *a1;
    HIDWORD(v11[0]) |= 0x400u;
    if ( v2 )
      CExecuteItem::SetInvokePointFromHWND((CExecuteItem *)v11, v2);
    v8 = 0LL;
    v10[0] = 2;
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(&v8, v10) >= 0 )
    {
      *((_DWORD *)v8 + 32) = 1;
      *((_DWORD *)v8 + 33) = 1;
      HIDWORD(v11[0]) |= 0x4000u;
      v4 = SHStrDupW(L"page=SettingsPageAccountsPicture&target=SystemSettings_Personalize_AccountPicturePicker", &ppwsz);
      v11[9] = (const CHAR *)ppwsz;
      if ( v4 >= 0 )
      {
        if ( v8 )
          v5 = (char *)v8 + 32;
        else
          v5 = 0LL;
        SafeRelease<IUnknown>(v12, v3);
        if ( v5 )
          (**(void (__fastcall ***)(char *, GUID *, CDuiRefThread **))v5)(
            v5,
            &GUID_00000000_0000_0000_c000_000000000046,
            v12);
        CExecuteItem::Execute(v11);
        SafeRelease<IUnknown>(v12, v6);
      }
    }
    Microsoft::WRL::ComPtr<CLauncherUIMode>::InternalRelease(&v8, v3);
    CExecuteItem::~CExecuteItem((LPVOID *)v11);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
}
