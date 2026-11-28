/*
 * XREFs of ?OnShellHookMessage@CImmersiveLauncher@@UEAAJ_K_J@Z @ 0x180110FC0
 * Callers:
 *     ??$s_CallVoidLambdaOnIUnknown@V_lambda_b9f5840beecbd542dceec144e8e141b5_@@UIImmersiveShellHookNotification@@@CImmersiveLauncherWrapper@@CAJPEBXPEAUIUnknown@@@Z @ 0x180128560 (--$s_CallVoidLambdaOnIUnknown@V_lambda_b9f5840beecbd542dceec144e8e141b5_@@UIImmersiveShellHookNo.c)
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_OnFirstHShellTaskMan@CImmersiveLauncher@@AEAAXXZ @ 0x180111028 (-_OnFirstHShellTaskMan@CImmersiveLauncher@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?ConnectToMonitor@CImmersiveLauncher@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180288D10 (-ConnectToMonitor@CImmersiveLauncher@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Dismiss@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x180288DF0 (-Dismiss@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z.c)
 *     ?ShowStartView@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x180289980 (-ShowStartView@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFL.c)
 *     ?_GetHwnd@CImmersiveLauncher@@AEBAJPEAPEAUHWND__@@@Z @ 0x18028A098 (-_GetHwnd@CImmersiveLauncher@@AEBAJPEAPEAUHWND__@@@Z.c)
 *     ?_GetMonitorForTaskManOperation@CImmersiveLauncher@@AEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18028A1B4 (-_GetMonitorForTaskManOperation@CImmersiveLauncher@@AEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_Hide@CImmersiveLauncher@@AEAAJW4HIDE_TYPE@1@W4ZBID@@@Z @ 0x18028A30C (-_Hide@CImmersiveLauncher@@AEAAJW4HIDE_TYPE@1@W4ZBID@@@Z.c)
 *     ?_IsVisibleInDefaultView@CImmersiveLauncher@@AEBA_NXZ @ 0x18028A730 (-_IsVisibleInDefaultView@CImmersiveLauncher@@AEBA_NXZ.c)
 */

__int64 __fastcall CImmersiveLauncher::OnShellHookMessage(CImmersiveLauncher *this)
{
  CMultitaskingViewElementBase **v1; // rdi
  struct IImmersiveMonitor *v2; // rbx
  HWND ForegroundWindow; // rbx
  struct IImmersiveMonitor *v6; // [rsp+40h] [rbp+20h] BYREF
  HWND v7; // [rsp+58h] [rbp+38h] BYREF

  ++*((_DWORD *)this + 22);
  v1 = (CMultitaskingViewElementBase **)((char *)this - 24);
  v2 = 0LL;
  v6 = 0LL;
  if ( *((_BYTE *)this + 208) )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( (int)CImmersiveLauncher::_GetHwnd((CImmersiveLauncher *)v1, &v7) < 0
      || v7 == ForegroundWindow
      || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6),
          (int)CImmersiveLauncher::_GetMonitorForTaskManOperation((CImmersiveLauncher *)v1, &v6) < 0)
      || (v2 = v6, (unsigned int)SHIsSameObject(v6, v1[22])) )
    {
      if ( CImmersiveLauncher::_IsVisibleInDefaultView((CImmersiveLauncher *)v1) )
      {
        CImmersiveLauncher::Dismiss(v1 + 2, 1LL);
        goto LABEL_4;
      }
      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&v6, v1 + 22);
      v2 = v6;
    }
    else
    {
      CImmersiveLauncher::_Hide(v1, 2LL);
    }
  }
  if ( !byte_18072D060 )
  {
    if ( !v2 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
      if ( (int)CImmersiveLauncher::_GetMonitorForTaskManOperation((CImmersiveLauncher *)v1, &v6) < 0 )
      {
LABEL_17:
        CImmersiveLauncher::ShowStartView(v1 + 2, 1LL);
        goto LABEL_4;
      }
      v2 = v6;
    }
    CImmersiveLauncher::ConnectToMonitor((CImmersiveLauncher *)(v1 + 2), v2);
    goto LABEL_17;
  }
  CImmersiveLauncher::_OnFirstHShellTaskMan((CImmersiveLauncher *)v1);
  byte_18072D060 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  --*((_DWORD *)this + 22);
  return 0LL;
}
