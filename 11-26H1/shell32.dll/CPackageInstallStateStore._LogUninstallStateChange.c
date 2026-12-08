/*
 * XREFs of ?_LogUninstallStateChange@CPackageInstallStateStore@@AEAAXPEBGJ_N@Z
 * Callers:
 *     ?BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z
 *     ?EndUninstall@CPackageInstallStateStore@@UEAAJPEBGH@Z
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0zzq_EtwEventWriteTransfer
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
