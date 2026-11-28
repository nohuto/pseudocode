/*
 * XREFs of ?_GetTargetPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x180021B94
 * Callers:
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x180021A28 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?get_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180022B80 (-get_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?QueryInterface@CLauncherOptions@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180022DF0 (-QueryInterface@CLauncherOptions@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_GetTargetPackageFamilyName(
        CBrokeredLauncher::CLaunchHelper *this,
        HSTRING *a2)
{
  CLauncherOptions *v4; // rbx
  int (*v5)(CLauncherOptions *__hidden, const struct _GUID *, void **); // rdi
  int Interface; // eax
  unsigned int v7; // ebx
  CLauncherOptions *v8; // rbx
  int (*v9)(CLauncherOptions *__hidden, HSTRING *); // rdi
  int TargetApplicationPackageFamilyName; // eax
  HSTRING v11; // rax
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  HSTRING string; // [rsp+50h] [rbp+20h] BYREF
  CLauncherOptions *v16; // [rsp+58h] [rbp+28h] BYREF

  *a2 = 0LL;
  if ( !*((_QWORD *)this + 2) )
    return 0LL;
  string = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  v4 = (CLauncherOptions *)*((_QWORD *)this + 2);
  v5 = **(int (***)(CLauncherOptions *__hidden, const struct _GUID *, void **))v4;
  if ( v5 == CLauncherOptions::QueryInterface )
    Interface = CLauncherOptions::QueryInterface(v4, &GUID_3ba08eb4_6e40_4dce_a1a3_2f53950afb49, (void **)&v16);
  else
    Interface = ((__int64 (__fastcall *)(CLauncherOptions *, GUID *, CLauncherOptions **))v5)(
                  v4,
                  &GUID_3ba08eb4_6e40_4dce_a1a3_2f53950afb49,
                  &v16);
  v7 = Interface;
  if ( Interface < 0 )
  {
    v13 = 1636LL;
  }
  else
  {
    v8 = v16;
    WindowsDeleteString(string);
    string = 0LL;
    v9 = *(int (**)(CLauncherOptions *__hidden, HSTRING *))(*(_QWORD *)v8 + 48LL);
    if ( v9 == CLauncherOptions::get_TargetApplicationPackageFamilyName )
      TargetApplicationPackageFamilyName = CLauncherOptions::get_TargetApplicationPackageFamilyName(v8, &string);
    else
      TargetApplicationPackageFamilyName = ((__int64 (__fastcall *)(CLauncherOptions *, HSTRING *))v9)(v8, &string);
    v7 = TargetApplicationPackageFamilyName;
    if ( TargetApplicationPackageFamilyName >= 0 )
    {
      v11 = string;
      string = 0LL;
      *a2 = v11;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
      WindowsDeleteString(string);
      string = 0LL;
      return 0LL;
    }
    v13 = 1637LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v13,
    (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
    (const char *)v7,
    -2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  WindowsDeleteString(string);
  return v7;
}
