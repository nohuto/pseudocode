/*
 * XREFs of ?StartGameInputWatcher@GamingOverlayExperienceManager@@AEAAJUwrite_lock_required@wil@@@Z
 * Callers:
 *     ?HandleXusbDeviceConnectionEvent@GamingOverlayExperienceManager@@AEAAXW4_CM_NOTIFY_ACTION@@@Z
 *     ?StartXusbDeviceMonitoring@GamingOverlayExperienceManager@@AEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@QEAA_NXZ
 *     ?InternalRelease@?$ComPtr@UIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GamingOverlayExperienceManager::StartGameInputWatcher(__int64 *a1)
{
  __int64 *v1; // rbp
  HMODULE *v3; // rdi
  HMODULE v4; // rcx
  HMODULE Library; // rax
  signed int LastError; // eax
  signed int v7; // ebx
  __int64 v8; // rdx
  _QWORD *v10; // rdi
  FARPROC ProcAddress; // rsi
  int v12; // eax
  unsigned int v13; // esi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = a1 + 32;
  if ( !a1[32] )
  {
    v3 = (HMODULE *)(a1 + 33);
    v4 = (HMODULE)a1[33];
    if ( !v4 )
    {
      Library = LoadLibraryExW(L"GameInput.dll", 0LL, 0x800u);
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
        v3,
        Library);
      v4 = *v3;
      if ( !*v3 )
      {
        LastError = GetLastError();
        v7 = LastError;
        if ( LastError > 0 )
        {
          v7 = (unsigned __int16)LastError | 0x80070000;
        }
        if ( v7 >= 0 )
        {
          return (unsigned int)v7;
        }
        v8 = 5525LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v8,
          (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
          (const char *)(unsigned int)v7);
        return (unsigned int)v7;
      }
    }
    v10 = a1 + 31;
    if ( !a1[31] )
    {
      ProcAddress = (FARPROC)a1[34];
      if ( !ProcAddress )
      {
        ProcAddress = GetProcAddress(v4, "GameInputCreate");
        a1[34] = (__int64)ProcAddress;
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>::InternalRelease(a1 + 31);
      v12 = ProcAddress(a1 + 31);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          5534LL,
          (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
          (const char *)(unsigned int)v12);
        return v13;
      }
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::GetImpl'::`2'::impl) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v10 + 168LL))(*v10, 0LL);
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *, void *, __int64 *))(*(_QWORD *)*v10 + 80LL))(
           *v10,
           0LL,
           3LL,
           a1,
           &GamingOverlayExperienceManager::OnGameInputSystemButtonCallbackStatic,
           v1);
    if ( v7 < 0 )
    {
      v8 = 5547LL;
      goto LABEL_8;
    }
  }
  return 0LL;
}
