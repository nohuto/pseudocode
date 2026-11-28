/*
 * XREFs of ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z @ 0x180373D8C
 * Callers:
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x180372740 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x18004E254 (--0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UISwitchController@@U?$InterfaceList@UIWindowlessActivationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18005A5A0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@U-$InterfaceList@UIS.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$AddTask@V_lambda_d8b896fca113f62320cbf8b7d3be77a0_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_d8b896fca113f62320cbf8b7d3be77a0_@@@Z @ 0x180371B00 (--$AddTask@V_lambda_d8b896fca113f62320cbf8b7d3be77a0_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_d8.c)
 *     ?_EnsureScheduler@CLauncherTipContextMenu@@AEAAJXZ @ 0x180373F30 (-_EnsureScheduler@CLauncherTipContextMenu@@AEAAJXZ.c)
 *     ?_EnsureWindow@CLauncherTipContextMenu@@AEAAJXZ @ 0x180373FC0 (-_EnsureWindow@CLauncherTipContextMenu@@AEAAJXZ.c)
 *     ?_EnumerateAndBuildShutdownMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x1803745FC (-_EnumerateAndBuildShutdownMenu@CLauncherTipContextMenu@@AEAAJXZ.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UILauncherTipContextMenu@@U?$InterfaceList@UILauncherTipContextMenuSettingChangeListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18037FE50 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@U-$InterfaceList@UILa.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIRudeWindowManager@@U?$InterfaceList@UIGlobalRudeWindowManagerEvents@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18037FE5C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_18037FE5C.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_EnsureMenu(CLauncherTipContextMenu *this, struct tagPOINT *a2)
{
  int v4; // esi
  LONG x; // esi
  LONG y; // r14d
  char v7; // bl
  int v8; // eax
  volatile int *v9; // rdx
  volatile int *v10; // rdx
  CLauncherTipContextMenu *v12; // [rsp+20h] [rbp-58h] BYREF
  char v13; // [rsp+28h] [rbp-50h]
  LONG v14; // [rsp+2Ch] [rbp-4Ch]
  LONG v15; // [rsp+30h] [rbp-48h]
  _BYTE v16[16]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v17; // [rsp+48h] [rbp-30h]

  if ( *((_BYTE *)this + 288) )
    goto LABEL_17;
  if ( *((_BYTE *)this + 289) )
    return (unsigned int)-2147483638;
  v4 = CLauncherTipContextMenu::_EnsureScheduler(this);
  if ( v4 >= 0 )
  {
    shell::TaskScheduler::TaskScheduler(
      (shell::TaskScheduler *)v16,
      *((struct IShellTaskScheduler **)this + 13),
      &TOID_LAUNCHERTIPCONTEXTMENU_POPULATECOMMANDS);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 208));
    if ( *((_BYTE *)this + 289) )
    {
      v4 = -2147483638;
    }
    else if ( !*((_BYTE *)this + 288) )
    {
      v4 = CLauncherTipContextMenu::_EnsureWindow(this);
      if ( v4 >= 0 )
      {
        x = 0;
        y = 0;
        v7 = 1;
        *((_BYTE *)this + 289) = 1;
        if ( a2 )
        {
          x = a2->x;
          y = a2->y;
        }
        else
        {
          v7 = 0;
        }
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IRudeWindowManager,Microsoft::WRL::Details::InterfaceList<IGlobalRudeWindowManagerEvents,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(this);
        v12 = this;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ILauncherTipContextMenu,Microsoft::WRL::Details::InterfaceList<ILauncherTipContextMenuSettingChangeListener,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(this);
        v13 = v7;
        v14 = x;
        v15 = y;
        v8 = shell::TaskScheduler::AddTask<_lambda_d8b896fca113f62320cbf8b7d3be77a0_>((__int64)v16, (__int64)&v12);
        v12 = 0LL;
        v4 = v8;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ISwitchController,Microsoft::WRL::Details::InterfaceList<IWindowlessActivationNotification,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (__int64)this,
          v9);
        if ( v4 < 0 )
          *((_BYTE *)this + 289) = 0;
        else
          v4 = -2147483638;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ISwitchController,Microsoft::WRL::Details::InterfaceList<IWindowlessActivationNotification,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (__int64)this,
          v10);
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 208));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    if ( v4 >= 0 )
    {
LABEL_17:
      v4 = CLauncherTipContextMenu::_EnumerateAndBuildShutdownMenu(this);
      if ( v4 >= 0 )
        return *((_QWORD *)this + 37) == 0LL ? 0x80004005 : 0;
    }
  }
  return (unsigned int)v4;
}
