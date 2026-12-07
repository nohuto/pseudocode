/*
 * XREFs of ?_ValidateCallerUiContextForDesktopSwitch@CApplicationManager@@AEAAJXZ
 * Callers:
 *     ?_ActivateIamSpecialWindow@CApplicationManager@@AEAAJXZ
 *     ?SwitchToDesktopOnMonitor@CApplicationManager@@UEAAJPEAUIImmersiveMonitor@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z
 *     ?GetProcessHandleForClientOfObject_nothrow@wil@@YAJPEAUIUnknown@@KAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@1@@Z
 *     ?IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::_ValidateCallerUiContextForDesktopSwitch(CApplicationManager *this, __int64 a2)
{
  PROCESS_UICONTEXT ProcessUIContext; // edi
  int ProcessHandleForClientOfObject_nothrow; // eax
  signed int v4; // ebx
  unsigned __int16 **v5; // rdx
  const unsigned __int16 *v6; // rdx
  LPCWCH lpString2; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h]
  __int64 v10; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  HANDLE ProcessHandle; // [rsp+58h] [rbp+18h] BYREF
  _PROCESS_UICONTEXT_INFORMATION UIContext; // [rsp+60h] [rbp+20h] BYREF

  ProcessUIContext = PROCESS_UICONTEXT_DESKTOP;
  ProcessHandle = 0LL;
  ProcessHandleForClientOfObject_nothrow = wil::GetProcessHandleForClientOfObject_nothrow(
                                             (__int64)this,
                                             a2,
                                             &ProcessHandle);
  v4 = ProcessHandleForClientOfObject_nothrow;
  if ( ProcessHandleForClientOfObject_nothrow >= 0 )
  {
    UIContext = 0LL;
    if ( GetProcessUIContextInformation(ProcessHandle, &UIContext) )
    {
      v4 = 0;
      ProcessUIContext = UIContext.ProcessUIContext;
    }
    else
    {
      v4 = -2147024890;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      16LL,
      (__int64)"onecore\\internal\\shell\\inc\\CallerIdentityForClient.h",
      (const char *)(unsigned int)ProcessHandleForClientOfObject_nothrow);
  }
  wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&ProcessHandle);
  if ( v4 >= 0 )
  {
    v4 = ProcessUIContext != PROCESS_UICONTEXT_IMMERSIVE_BROKER ? 0x80070005 : 0;
    lpString2 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    if ( ProcessUIContext != PROCESS_UICONTEXT_IMMERSIVE_BROKER )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
      v9 = -1LL;
      v10 = -1LL;
      if ( (int)CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&lpString2, v5) >= 0 )
      {
        v4 = CallerIdentity::IsShellExperienceAppId(lpString2, v6) == 0 ? 0x80070005 : 0;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  }
  return (unsigned int)v4;
}
