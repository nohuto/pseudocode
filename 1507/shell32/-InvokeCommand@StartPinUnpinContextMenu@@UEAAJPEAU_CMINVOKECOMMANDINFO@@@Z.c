/*
 * XREFs of ?InvokeCommand@StartPinUnpinContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18059A820
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180042ED4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1800452E4 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsXamlStartMenuEnabled@@YA_NXZ @ 0x1800B67D0 (-IsXamlStartMenuEnabled@@YA_NXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHMapICIVerbToCmdID @ 0x1804ED480 (SHMapICIVerbToCmdID.c)
 *     ??1PinUserCreatedItemToStart@AppResolverTelemetry@@QEAA@XZ @ 0x18059A328 (--1PinUserCreatedItemToStart@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ExecuteStartPinContextMenuCommand@AppResolverTelemetry@@QEAAXXZ @ 0x18059B4E4 (-StartActivity@ExecuteStartPinContextMenuCommand@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@PinUserCreatedItemToStart@AppResolverTelemetry@@QEAAXXZ @ 0x18059B66C (-StartActivity@PinUserCreatedItemToStart@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?_RetrieveShellItemForMenu@StartPinUnpinContextMenu@@AEAAJAEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x18059C534 (-_RetrieveShellItemForMenu@StartPinUnpinContextMenu@@AEAAJAEAV-$ComPtr@UIShellItem@@@WRL@Microso.c)
 */

__int64 __fastcall StartPinUnpinContextMenu::InvokeCommand(
        StartPinUnpinContextMenu *this,
        struct _CMINVOKECOMMANDINFO *a2)
{
  bool v4; // zf
  unsigned int v5; // ebx
  struct AppResolverTelemetry *v6; // rax
  HRESULT Instance; // eax
  int ShellItemForMenu; // eax
  bool v9; // sf
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  struct AppResolverTelemetry *v13; // rax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v18[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  if ( !IsXamlStartMenuEnabled() )
    return (*(unsigned int (__fastcall **)(_QWORD, struct _CMINVOKECOMMANDINFO *))(**((_QWORD **)this + 6) + 32LL))(
             *((_QWORD *)this + 6),
             a2);
  v4 = a2->lpVerb == (LPCSTR)1;
  SecuritySet[0] = 1;
  if ( v4 )
  {
    v5 = 0;
  }
  else
  {
    v5 = SHMapICIVerbToCmdID((__int64)a2, (const struct ICIVERBTOIDMAP *)&off_1806B90B8, SecuritySet);
    if ( (v5 & 0x80000000) != 0 || !SecuritySet[0] )
      return v5;
  }
  if ( *((_QWORD *)this + 9) )
  {
    if ( !*((_BYTE *)this + 80) )
    {
      v13 = AppResolverTelemetry::Instance();
      wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
        (__int64)v18,
        *((_QWORD *)v13 + 1),
        (__int64)"ExecuteStartPinContextMenuCommand");
      v18[0] = &AppResolverTelemetry::ExecuteStartPinContextMenuCommand::`vftable';
      AppResolverTelemetry::ExecuteStartPinContextMenuCommand::StartActivity((AppResolverTelemetry::ExecuteStartPinContextMenuCommand *)v18);
      v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
      wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v18, v5);
      v18[0] = &AppResolverTelemetry::ExecuteStartPinContextMenuCommand::`vftable';
      wil::ActivityBase<1,35184372088832,5>::Destroy(v18);
      wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v18);
      return v5;
    }
    v6 = AppResolverTelemetry::Instance();
    wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
      (__int64)v18,
      *((_QWORD *)v6 + 1),
      (__int64)"PinUserCreatedItemToStart");
    v18[0] = &AppResolverTelemetry::PinUserCreatedItemToStart::`vftable';
    AppResolverTelemetry::PinUserCreatedItemToStart::StartActivity((AppResolverTelemetry::PinUserCreatedItemToStart *)v18);
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    Instance = CoCreateInstance(
                 &CLSID_UserPinnedTileManager,
                 0LL,
                 3u,
                 &GUID_273103d0_8fbd_4e9d_995f_5e0832dfb281,
                 (LPVOID *)SecuritySet);
    v5 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x30A,
        (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
        (const char *)(unsigned int)Instance);
LABEL_21:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
      AppResolverTelemetry::PinUserCreatedItemToStart::~PinUserCreatedItemToStart((AppResolverTelemetry::PinUserCreatedItemToStart *)v18);
      return v5;
    }
    v17[0] = 0LL;
    ShellItemForMenu = StartPinUnpinContextMenu::_RetrieveShellItemForMenu(this, v17);
    v5 = ShellItemForMenu;
    if ( ShellItemForMenu < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x30D,
        (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
        (const char *)(unsigned int)ShellItemForMenu);
LABEL_20:
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(v17);
      goto LABEL_21;
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvOut);
    v9 = IUnknown_QueryService(
           *((IUnknown **)this + 4),
           &IID_IShellLinkW,
           &GUID_000214f9_0000_0000_c000_000000000046,
           &ppvOut) < 0;
    v10 = **(_QWORD **)SecuritySet;
    if ( v9 )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, __int64))(v10 + 32))(*(_QWORD *)SecuritySet, v17[0]);
      v5 = v11;
      if ( v11 < 0 )
      {
        v12 = 789LL;
        goto LABEL_17;
      }
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, void *))(v10 + 40))(*(_QWORD *)SecuritySet, ppvOut);
      v5 = v11;
      if ( v11 < 0 )
      {
        v12 = 785LL;
LABEL_17:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v12,
          (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
          (const char *)(unsigned int)v11);
LABEL_19:
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvOut);
        goto LABEL_20;
      }
    }
    v5 = 0;
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v18, 0);
    goto LABEL_19;
  }
  return v5;
}
