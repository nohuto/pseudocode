/*
 * XREFs of ?GetStartMenuAppItemsEnumerator@CAppsFolder@@QEAAJPEAPEAUIEnumObjects@@@Z @ 0x1800F9AD0
 * Callers:
 *     ??$MakeAndInitialize@VCAppsFolderEnumIDList@@UIEnumIDList@@QEAVCAppsFolder@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIEnumIDList@@$$QEBQEAVCAppsFolder@@AEAK@Z @ 0x1800F9E44 (--$MakeAndInitialize@VCAppsFolderEnumIDList@@UIEnumIDList@@QEAVCAppsFolder@@AEAK@Details@WRL@Mic.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AreImmersiveShortcutsDisabled@@YA_NXZ @ 0x18002B578 (-AreImmersiveShortcutsDisabled@@YA_NXZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?IsXamlStartMenuEnabled@@YA_NXZ @ 0x1800631E4 (-IsXamlStartMenuEnabled@@YA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureAppResolver@CAppsFolder@@AEAAJXZ @ 0x1800F9C54 (-_EnsureAppResolver@CAppsFolder@@AEAAJXZ.c)
 *     ?WatchCurrentThread@CLauncherTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800F9D94 (-WatchCurrentThread@CLauncherTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AddImmersiveItemsFromTDL@OneCoreAppsFolder@@YAJPEAUIObjectCollection@@@Z @ 0x180282C90 (-AddImmersiveItemsFromTDL@OneCoreAppsFolder@@YAJPEAUIObjectCollection@@@Z.c)
 */

__int64 __fastcall CAppsFolder::GetStartMenuAppItemsEnumerator(CAppsFolder *this, struct IEnumObjects **a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // r9d
  struct IEnumObjects *v12; // rcx
  int v14; // eax
  struct IObjectCollection *v15; // rdx
  int v16; // eax
  _BYTE v17[80]; // [rsp+20h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  struct IEnumObjects *v19; // [rsp+98h] [rbp+28h] BYREF
  OneCoreAppsFolder *v20; // [rsp+A0h] [rbp+30h] BYREF

  CLauncherTelemetry::WatchCurrentThread(v17, "AppsFolder_GetStartMenuAppItemsEnumerator");
  *a2 = 0LL;
  v4 = CAppsFolder::_EnsureAppResolver(this);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x327,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)v4);
  if ( v5 >= 0 )
  {
    v19 = 0LL;
    v6 = *((_QWORD *)this + 13);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, struct IEnumObjects **))(*(_QWORD *)v6 + 24LL))(
           v6,
           1LL,
           &GUID_2c1c7e2e_2d0e_4059_831e_1e6f82335c2e,
           &v19);
    v5 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x32B,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)v7);
    if ( v5 >= 0 )
    {
      if ( AreImmersiveShortcutsDisabled(v9, v8, v10, v11) )
      {
        v20 = 0LL;
        Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v20);
        v14 = ((__int64 (__fastcall *)(struct IEnumObjects *, GUID *, OneCoreAppsFolder **))v19->lpVtbl->QueryInterface)(
                v19,
                &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                &v20);
        v5 = v14;
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x32F,
            (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
            (const char *)(unsigned int)v14);
        if ( v5 >= 0 && IsXamlStartMenuEnabled() )
        {
          v16 = OneCoreAppsFolder::AddImmersiveItemsFromTDL(v20, v15);
          v5 = v16;
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x332,
              (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
              (const char *)(unsigned int)v16);
        }
        Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v20);
      }
      if ( v5 >= 0 )
      {
        v12 = v19;
        v19 = 0LL;
        *a2 = v12;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v17);
  return (unsigned int)v5;
}
