/*
 * XREFs of ?_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ @ 0x18045FEC4
 * Callers:
 *     ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18045FD00 (-_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@IEAAKXZ @ 0x180023598 (-InternalRelease@-$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEBG$$QEAPEAUHWND__@@@Z @ 0x18045EC44 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERE_ea_18045EC44.c)
 *     ?_Close@SettingsController@@AEAAXXZ @ 0x18045FBC8 (-_Close@SettingsController@@AEAAXXZ.c)
 */

void __fastcall SettingsController::_LaunchPrivacyPolicy(SettingsController *this)
{
  __int64 v1; // rdx
  const WCHAR *v3; // rax
  volatile int *v4; // rdx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-29h] BYREF
  int v6; // [rsp+B0h] [rbp+67h] BYREF
  CSourceViewSizePreference *v7; // [rsp+B8h] [rbp+6Fh] BYREF
  __int64 v8; // [rsp+C0h] [rbp+77h] BYREF
  __int64 v9; // [rsp+C8h] [rbp+7Fh] BYREF

  v1 = *((_QWORD *)this + 8);
  v7 = 0LL;
  v6 = 2;
  v8 = *(_QWORD *)(v1 + 24);
  v9 = *(_QWORD *)(v1 + 72);
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const *,HWND__ *>(
              &v7,
              &v6,
              &v9,
              &v8) >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    v3 = (const WCHAR *)*((_QWORD *)this + 20);
    pExecInfo.lpDirectory = 0LL;
    pExecInfo.lpParameters = 0LL;
    pExecInfo.lpFile = v3;
    pExecInfo.hInstApp = (HINSTANCE)v7;
    pExecInfo.fMask = 134218752;
    pExecInfo.nShow = 1;
    ShellExecuteExW(&pExecInfo);
  }
  SettingsController::_Close(this);
  Microsoft::WRL::ComPtr<CSourceViewSizePreference>::InternalRelease(&v7, v4);
}
