/*
 * XREFs of ?QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18059B020
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1800452E4 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsXamlStartMenuEnabled@@YA_NXZ @ 0x1800B67D0 (-IsXamlStartMenuEnabled@@YA_NXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??1GetStartPinContextMenuCommand@AppResolverTelemetry@@QEAA@XZ @ 0x18059A2FC (--1GetStartPinContextMenuCommand@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@GetStartPinContextMenuCommand@AppResolverTelemetry@@QEAAXXZ @ 0x18059B5A8 (-StartActivity@GetStartPinContextMenuCommand@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?_GetDisplayStringForVerb@StartPinUnpinContextMenu@@AEAAJAEAV?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@PEAGH@Z @ 0x18059BF68 (-_GetDisplayStringForVerb@StartPinUnpinContextMenu@@AEAAJAEAV-$ComPtr@UIViewPinUnpinVerb@@@WRL@M.c)
 *     ?_GetUniqueIDFromShellItem@StartPinUnpinContextMenu@@AEAAJAEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAU_GUID@@@Z @ 0x18059C064 (-_GetUniqueIDFromShellItem@StartPinUnpinContextMenu@@AEAAJAEAV-$ComPtr@UIShellItem@@@WRL@Microso.c)
 *     ?_GetVerbForItem@StartPinUnpinContextMenu@@AEAAJU_GUID@@AEAV?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Z @ 0x18059C1F0 (-_GetVerbForItem@StartPinUnpinContextMenu@@AEAAJU_GUID@@AEAV-$ComPtr@UIViewPinUnpinVerb@@@WRL@Mi.c)
 *     ?_RetrieveShellItemForMenu@StartPinUnpinContextMenu@@AEAAJAEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x18059C534 (-_RetrieveShellItemForMenu@StartPinUnpinContextMenu@@AEAAJAEAV-$ComPtr@UIShellItem@@@WRL@Microso.c)
 *     ?IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x1805D9B08 (-IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ.c)
 */

__int64 __fastcall StartPinUnpinContextMenu::QueryContextMenu(
        StartPinUnpinContextMenu *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  LauncherPolicy *v10; // rcx
  struct AppResolverTelemetry *v11; // rax
  int ShellItemForMenu; // eax
  __int64 v13; // rcx
  unsigned int v14; // ebx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  int VerbForItem; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  HRESULT Instance; // eax
  __int64 v22; // rdi
  int v23; // eax
  int DisplayStringForVerb; // eax
  int v26; // eax
  __int64 v27[2]; // [rsp+30h] [rbp-D0h] BYREF
  BOOL SecuritySet[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h]
  __int64 v31; // [rsp+60h] [rbp-A0h]
  _BYTE v32[8]; // [rsp+68h] [rbp-98h] BYREF
  GUID v33; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v34[40]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR NewItem[128]; // [rsp+1C0h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  if ( !IsXamlStartMenuEnabled() )
  {
    v26 = (*(__int64 (__fastcall **)(_QWORD, HMENU, _QWORD, _QWORD, unsigned int, unsigned int))(**((_QWORD **)this + 6)
                                                                                               + 24LL))(
            *((_QWORD *)this + 6),
            a2,
            a3,
            a4,
            a5,
            a6);
    v14 = v26;
    if ( v26 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2F6,
        (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
        (const char *)(unsigned int)v26);
    return v14;
  }
  if ( LauncherPolicy::IsLauncherCustomizationDisabled(v10) || (a6 & 1) != 0 )
    return 0LL;
  v11 = AppResolverTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v34,
    *((_QWORD *)v11 + 1),
    (__int64)"GetStartPinContextMenuCommand");
  v34[0] = &AppResolverTelemetry::GetStartPinContextMenuCommand::`vftable';
  AppResolverTelemetry::GetStartPinContextMenuCommand::StartActivity((AppResolverTelemetry::GetStartPinContextMenuCommand *)v34);
  v27[0] = 0LL;
  ShellItemForMenu = StartPinUnpinContextMenu::_RetrieveShellItemForMenu(this, v27);
  v14 = ShellItemForMenu;
  if ( ShellItemForMenu < 0 )
  {
    v15 = (unsigned int)ShellItemForMenu;
    v16 = 717LL;
LABEL_22:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v16,
      (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
      (const char *)v15);
    goto LABEL_23;
  }
  v33 = GUID_NULL;
  if ( (int)StartPinUnpinContextMenu::_GetUniqueIDFromShellItem(v13, v27, &v33) >= 0 )
  {
    *(GUID *)SecuritySet = v33;
    VerbForItem = StartPinUnpinContextMenu::_GetVerbForItem(v17, SecuritySet, (char *)this + 72);
    v14 = VerbForItem;
    if ( VerbForItem < 0 )
    {
      v15 = (unsigned int)VerbForItem;
      v16 = 723LL;
      goto LABEL_22;
    }
    goto LABEL_19;
  }
  if ( (*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v27[0] + 48LL))(v27[0], 0x20000000LL, v32) )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)SecuritySet);
    Instance = CoCreateInstance(
                 &CLSID_StartMenuCacheAndAppResolver,
                 0LL,
                 3u,
                 &GUID_c1b70261_a4cf_4e49_970e_ef941977e448,
                 (LPVOID *)SecuritySet);
    v14 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2DC,
        (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
        (const char *)(unsigned int)Instance);
LABEL_14:
      Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)SecuritySet);
      goto LABEL_23;
    }
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v22 = *(_QWORD *)SecuritySet;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    v30 = -1LL;
    v31 = -1LL;
    v14 = -2147217657;
    if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v22 + 120LL))(v22, v27[0], &v29) == -2147217657 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      goto LABEL_14;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)SecuritySet);
  }
  *(GUID *)SecuritySet = GUID_NULL;
  v23 = StartPinUnpinContextMenu::_GetVerbForItem(v20, SecuritySet, (char *)this + 72);
  v14 = v23;
  if ( v23 < 0 )
  {
    v15 = (unsigned int)v23;
    v16 = 742LL;
    goto LABEL_22;
  }
  *((_BYTE *)this + 80) = 1;
LABEL_19:
  DisplayStringForVerb = StartPinUnpinContextMenu::_GetDisplayStringForVerb(this, v19, NewItem);
  v14 = DisplayStringForVerb;
  if ( DisplayStringForVerb < 0 )
  {
    v15 = (unsigned int)DisplayStringForVerb;
    v16 = 747LL;
    goto LABEL_22;
  }
  InsertMenuW(a2, a3, 0x400u, a4 + 1, NewItem);
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v34, 0);
  v14 = 2;
LABEL_23:
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(v27);
  AppResolverTelemetry::GetStartPinContextMenuCommand::~GetStartPinContextMenuCommand((AppResolverTelemetry::GetStartPinContextMenuCommand *)v34);
  return v14;
}
