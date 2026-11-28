/*
 * XREFs of ?_GetMonitorForTaskManOperation@CImmersiveLauncher@@AEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18028A1B4
 * Callers:
 *     ?OnShellHookMessage@CImmersiveLauncher@@UEAAJ_K_J@Z @ 0x180110FC0 (-OnShellHookMessage@CImmersiveLauncher@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsWindowAmbiguousForMonitorMapping@ImmersiveMultimonHelpers@@YA_NQEAUHWND__@@@Z @ 0x180242C10 (-IsWindowAmbiguousForMonitorMapping@ImmersiveMultimonHelpers@@YA_NQEAUHWND__@@@Z.c)
 */

__int64 __fastcall CImmersiveLauncher::_GetMonitorForTaskManOperation(
        CImmersiveLauncher *this,
        struct IImmersiveMonitor **a2)
{
  __int64 v4; // rdi
  int v5; // ebx
  HWND ForegroundWindow; // r15
  HWND v7; // rdx
  __int64 v8; // rdi
  struct IImmersiveMonitor *v9; // rax
  int v11; // [rsp+68h] [rbp+38h] BYREF
  struct IImmersiveMonitor *v12; // [rsp+70h] [rbp+40h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  if ( (unsigned int)SHWindowsPolicy(&POLID_ShowStartOnDisplayWithForegroundOnWinKey) || !*((_BYTE *)this + 289) )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( ImmersiveMultimonHelpers::IsWindowAmbiguousForMonitorMapping(ForegroundWindow, v7) )
    {
      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)&v12, (__int64 *)this + 22);
      v5 = 0;
    }
    else
    {
      v8 = *((_QWORD *)this + 17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      v5 = (*(__int64 (__fastcall **)(__int64, HWND, GUID *, GUID *, struct IImmersiveMonitor **))(*(_QWORD *)v8 + 88LL))(
             v8,
             ForegroundWindow,
             &IID_IImmersiveMonitor,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &v12);
      if ( v5 < 0 )
        goto LABEL_12;
      v5 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)v12 + 48LL))(v12, &v11);
      if ( v5 < 0 )
        goto LABEL_12;
      if ( !v11 )
        Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)&v12, (__int64 *)this + 22);
    }
  }
  else
  {
    v4 = *((_QWORD *)this + 17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, struct IImmersiveMonitor **))(*(_QWORD *)v4 + 72LL))(
           v4,
           0LL,
           &IID_IImmersiveMonitor,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &v12);
  }
  if ( v5 >= 0 )
  {
    v9 = v12;
    v12 = 0LL;
    *a2 = v9;
  }
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v5;
}
