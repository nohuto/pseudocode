/*
 * XREFs of ?_LogUninstallStateChange@CPackageInstallStateStore@@AEAAXPEBGJ_N@Z @ 0x1803CAC3C
 * Callers:
 *     ?EndUninstall@CPackageInstallStateStore@@UEAAJPEBGH@Z @ 0x180027A10 (-EndUninstall@CPackageInstallStateStore@@UEAAJPEBGH@Z.c)
 *     ?BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x1803C9B10 (-BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z.c)
 * Callees:
 *     Template_zzq @ 0x180119180 (Template_zzq.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CPackageInstallStateStore::_LogUninstallStateChange(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        char a3,
        char a4)
{
  __int64 v6; // rcx
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, (a4 != 0) + 51258, Buffer, 260) - 1) <= 0x103
    && (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    Template_zzq(v6, &TileManagement_PackageInfo_InstallStateChange, a2, Buffer, a3);
  }
}
