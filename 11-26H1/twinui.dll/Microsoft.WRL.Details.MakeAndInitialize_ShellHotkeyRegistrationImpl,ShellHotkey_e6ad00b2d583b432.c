/*
 * XREFs of ??$MakeAndInitialize@VShellHotkeyRegistrationImpl@@V1@AEAHAEAIAEAIAEAUWindowId@UI@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVShellHotkeyRegistrationImpl@@AEAHAEAI2AEAUWindowId@UI@Windows@@@Z
 * Callers:
 *     ?RegisterShellHotkey@WindowManagementEvents@@UEAAJIIUWindowId@UI@Windows@@PEAPEAUIShellHotkeyRegistration@1Shell@Internal@4@@Z
 * Callees:
 *     ??0ShellHotkeyRegistrationImpl@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@ShellHotkeyRegistrationImpl@@QEAAJHIIUWindowId@UI@Windows@@@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ShellHotkeyRegistrationImpl,ShellHotkeyRegistrationImpl,int &,unsigned int &,unsigned int &,Windows::UI::WindowId &>(
        ShellHotkeyRegistrationImpl **a1,
        int *a2,
        int *a3,
        int *a4,
        __int64 *a5)
{
  ShellHotkeyRegistrationImpl *v9; // rax
  ShellHotkeyRegistrationImpl *v11; // rsi
  int v12; // r9d
  int v13; // r8d
  int v14; // edx
  int v15; // ebx
  __int64 v16; // [rsp+20h] [rbp-38h]
  void *v17; // [rsp+30h] [rbp-28h] BYREF
  ShellHotkeyRegistrationImpl *v18; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = (ShellHotkeyRegistrationImpl *)operator new(88LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v9 )
  {
    return 2147942414LL;
  }
  v11 = ShellHotkeyRegistrationImpl::ShellHotkeyRegistrationImpl(v9);
  v12 = *a4;
  v13 = *a3;
  v14 = *a2;
  v16 = *a5;
  v18 = v11;
  v17 = 0LL;
  v15 = ShellHotkeyRegistrationImpl::RuntimeClassInitialize((__int64)v11, v14, v13, v12, v16);
  if ( v15 >= 0 )
  {
    Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::InternalAddRef((__int64 *)&v18);
    v15 = 0;
    *a1 = v11;
  }
  Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::InternalRelease((__int64 *)&v18);
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v17);
  return (unsigned int)v15;
}
