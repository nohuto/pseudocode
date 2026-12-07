/*
 * XREFs of ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z
 * Callers:
 *     ?ForceDesktopMode@TabletModeController@@AEAAJXZ
 *     ?SetMode@TabletModeController@@UEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3395070266@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?HasConvertibleSlateModeChanged@TabletModeHelpers@@YA_NXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z
 *     ?PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     ?TabletModeToast_RemoveToast@@YAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_06846bfbed645d11f4b231498416cee2_::__lambda_06846bfbed645d11f4b231498416cee2_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_06846bfbed645d11f4b231498416cee2___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TabletModeController::SetModeInternal(__int64 a1, int a2, int a3)
{
  __int64 v7; // rdx
  TabletModeHelpers *v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // r9d
  int v11; // eax
  int CallbackArray; // eax
  int v13; // esi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-20h] BYREF
  _DWORD v17[2]; // [rsp+28h] [rbp-18h] BYREF
  struct IObjectArray *v18; // [rsp+30h] [rbp-10h] BYREF
  __int64 v19; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IObjectArray *v21; // [rsp+78h] [rbp+38h] BYREF

  if ( a2 == 1 && !*(_BYTE *)(a1 + 704) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      636LL,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  if ( TabletModeController::IsAllowedModeSwitch(a1, a2) )
  {
    *(_DWORD *)(a1 + 192) = a2;
    *(_DWORD *)(a1 + 760) = a3;
    if ( a2 == 1 )
    {
      SHRegSetBOOL(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
        L"TabletModeActivated",
        1);
    }
    if ( a3 == 4
      && TabletModeHelpers::HasConvertibleSlateModeChanged(v8, v7, v9, v10)
      && !GetSystemMetrics(8195)
      && a2 != 1 )
    {
      SHRegSetBOOL(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
        L"ExitedTabletModeWhileCSMActive",
        1);
    }
    v11 = TabletModeController::PersistModeTriggerCachedValue((TabletModeController *)a1);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        657LL,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v11);
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_3395070266>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3395070266>::GetImpl'::`2'::impl) )
    {
      TabletModeToast_RemoveToast();
    }
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
    CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 624), &v21);
    v13 = CallbackArray;
    if ( CallbackArray < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        665LL,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)CallbackArray);
LABEL_20:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
      return (unsigned int)v13;
    }
    v16 = a1;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
    v17[0] = a2;
    v17[1] = a3;
    v18 = v21;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
    v19 = a1;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v19);
    v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_06846bfbed645d11f4b231498416cee2___(
            v15,
            v14,
            *(_DWORD *)(a1 + 224),
            (__int64)v17);
    lambda_06846bfbed645d11f4b231498416cee2_::__lambda_06846bfbed645d11f4b231498416cee2_((__int64)v17);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        691LL,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v13);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
      goto LABEL_20;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
  }
  return 0LL;
}
