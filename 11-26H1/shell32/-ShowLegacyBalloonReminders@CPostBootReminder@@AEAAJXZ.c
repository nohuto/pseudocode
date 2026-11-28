/*
 * XREFs of ?ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ @ 0x1801B7944
 * Callers:
 *     _lambda_7cd3dcf5cc33d49e298dd54e085e01d3_::operator() @ 0x180239014 (_lambda_7cd3dcf5cc33d49e298dd54e085e01d3_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800694B0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z @ 0x18042BC78 (-CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z.c)
 *     ?GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z @ 0x18042BF68 (-GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z.c)
 *     ?InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z @ 0x18042C188 (-InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPostBootReminder::ShowLegacyBalloonReminders(wchar_t *this, __int64 a2, __int64 a3)
{
  HKEY *phkResult; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  int SubKeyPropertyBag; // r14d
  unsigned __int64 v11; // [rsp+28h] [rbp-38h]
  struct IPropertyBag *propBag; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  struct IUserNotification *v14[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTask_PostBootReminder_ReminderThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  hKey = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders",
          0,
          0x20019u,
          phkResult) )
  {
    v8 = 0;
    do
    {
      propBag = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&propBag);
      SubKeyPropertyBag = GetSubKeyPropertyBag(hKey, v8, v9, &propBag, this + 16, v11);
      if ( !SubKeyPropertyBag )
      {
        v14[0] = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
        if ( (int)CreateUserNotificationFromPropertyBag(propBag, v14) >= 0
          && !((unsigned int (__fastcall *)(struct IUserNotification *, unsigned __int64, _QWORD))v14[0]->lpVtbl->Show)(
                v14[0],
                -(__int64)(this != 0LL) & (unsigned __int64)(this + 8),
                0LL) )
        {
          InvokeFromPropertyBag(propBag);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
      }
      this[16] = 0;
      ++v8;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&propBag);
    }
    while ( !SubKeyPropertyBag );
    SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders");
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      &ShellTask_PostBootReminder_ReminderThread_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  if ( hKey )
    RegCloseKey(hKey);
  return 0LL;
}
