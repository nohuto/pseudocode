/*
 * XREFs of ?_LogUninstallStateChange@CPackageInstallStateStore@@AEAAXPEBGJ_N@Z @ 0x180390E70
 * Callers:
 *     ?BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x18038F810 (-BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z.c)
 *     ?EndUninstall@CPackageInstallStateStore@@UEAAJPEBGH@Z @ 0x18038FC00 (-EndUninstall@CPackageInstallStateStore@@UEAAJPEBGH@Z.c)
 * Callees:
 *     McTemplateU0zzq_EtwEventWriteTransfer @ 0x18015CC0C (McTemplateU0zzq_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CPackageInstallStateStore::_LogUninstallStateChange(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        char a3,
        unsigned __int8 a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, a4 | 0xC83A, Buffer, 260) - 1) <= 0x103
    && (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
  {
    McTemplateU0zzq_EtwEventWriteTransfer(v7, v6, a2, Buffer, a3);
  }
}
