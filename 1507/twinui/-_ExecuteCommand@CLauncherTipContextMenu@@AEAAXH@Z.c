/*
 * XREFs of ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x180374894
 * Callers:
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x180372740 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x18004E254 (--0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$AddTask@V_lambda_565cbbba0e8d1f4b622c8ac73f430594_@@PEAV?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@TaskScheduler@shell@@QEAAJK$$QEAPEAV?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@AEBV_lambda_565cbbba0e8d1f4b622c8ac73f430594_@@@Z @ 0x180371A4C (--$AddTask@V_lambda_565cbbba0e8d1f4b622c8ac73f430594_@@PEAV-$CRefCountedObject@ULauncherTipMenuC.c)
 *     ??0LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@AEBV01@@Z @ 0x180371E0C (--0LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@AEBV01@@Z.c)
 *     _lambda_565cbbba0e8d1f4b622c8ac73f430594_::__lambda_565cbbba0e8d1f4b622c8ac73f430594_ @ 0x180371E34 (_lambda_565cbbba0e8d1f4b622c8ac73f430594_--__lambda_565cbbba0e8d1f4b622c8ac73f430594_.c)
 *     ??1LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@XZ @ 0x180371EB0 (--1LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAAXXZ @ 0x180372AC0 (-StartActivity@LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAAXXZ.c)
 *     ?_EnsureScheduler@CLauncherTipContextMenu@@AEAAJXZ @ 0x180373F30 (-_EnsureScheduler@CLauncherTipContextMenu@@AEAAJXZ.c)
 *     ?_EnsureWindowMessageService@CLauncherTipContextMenu@@AEAAJXZ @ 0x180374058 (-_EnsureWindowMessageService@CLauncherTipContextMenu@@AEAAJXZ.c)
 *     ?_IsInImmersiveAppOrLauncher@CLauncherTipContextMenu@@AEAA_NXZ @ 0x180374F00 (-_IsInImmersiveAppOrLauncher@CLauncherTipContextMenu@@AEAA_NXZ.c)
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@@Z @ 0x180543C14 (-LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@@Z.c)
 */

void __fastcall CLauncherTipContextMenu::_ExecuteCommand(CLauncherTipContextMenu *this, int a2)
{
  struct CLauncherTelemetry *v4; // rax
  _BYTE *v5; // rdi
  char v6; // r15
  __int64 v7; // rdx
  void *ppvOut; // [rsp+20h] [rbp-E0h] BYREF
  void *v9; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v10[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C0h]
  void *v12; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v13[328]; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v14[40]; // [rsp+1A0h] [rbp+A0h] BYREF

  v4 = CLauncherTelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (__int64)v14,
    *((_QWORD *)v4 + 1),
    (__int64)"LauncherTipContextMenuExecuteCommand");
  v14[0] = (volatile signed __int32 *)&CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::`vftable';
  CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::StartActivity((CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *)v14);
  v9 = *(void **)(*((_QWORD *)this + 18) + 8LL * (a2 - 1));
  v5 = v9;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v9);
  if ( (v5[112] & 8) != 0 && CLauncherTipContextMenu::_IsInImmersiveAppOrLauncher(this) )
  {
    if ( CLauncherTipContextMenu::_EnsureWindowMessageService(this) >= 0 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**((_QWORD **)this + 14) + 48LL))(
        *((_QWORD *)this + 14),
        786LL,
        0LL,
        1LL);
  }
  else if ( (v5[112] & 0x20) != 0 )
  {
    LaunchCortanaApp(L"StartMode=Proactive&QuerySource=StartContextMenu", 0LL);
  }
  else if ( (int)CLauncherTipContextMenu::_EnsureScheduler(this) >= 0 )
  {
    v9 = 0LL;
    v6 = 1;
    if ( (v5[112] & 2) != 0 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 1),
             &IID_IImmersiveApplicationManager,
             &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
             &ppvOut) >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
        if ( IUnknown_QueryService(
               *((IUnknown **)this + 1),
               &IID_IImmersiveMonitor,
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               &v9) >= 0 )
        {
          CoAllowSetForegroundWindow((IUnknown *)ppvOut, 0LL);
          (*(void (__fastcall **)(void *, void *, __int64))(*(_QWORD *)ppvOut + 112LL))(ppvOut, v9, 1LL);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    }
    if ( GetKeyState(160) >= 0 && GetKeyState(161) >= 0 || GetKeyState(17) >= 0 || (v5[112] & 4) != 0 )
      v6 = 0;
    shell::TaskScheduler::TaskScheduler(
      (shell::TaskScheduler *)v10,
      *((struct IShellTaskScheduler **)this + 13),
      &TOID_LAUNCHERTIPCONTEXTMENU_EXECUTECOMMAND);
    v12 = v9;
    ppvOut = v5;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v12);
    CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::LauncherTipContextMenuExecuteCommand(
      (CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *)v13,
      (const struct CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *)v14);
    v13[320] = v6;
    shell::TaskScheduler::AddTask<_lambda_565cbbba0e8d1f4b622c8ac73f430594_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>(
      (__int64)v10,
      v7,
      (__int64)&ppvOut,
      (__int64)&v12);
    lambda_565cbbba0e8d1f4b622c8ac73f430594_::__lambda_565cbbba0e8d1f4b622c8ac73f430594_((__int64 *)&v12);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v5 + 16LL))(v5);
  CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::~LauncherTipContextMenuExecuteCommand(v14);
}
