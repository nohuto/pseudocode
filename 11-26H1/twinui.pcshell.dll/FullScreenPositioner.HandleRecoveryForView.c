/*
 * XREFs of ?HandleRecoveryForView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetPositionerMonitor@FullScreenPositioner@@CAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z
 *     ?SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullScreenPositioner::HandleRecoveryForView(
        struct IImmersiveMonitor **this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *))
{
  FullScreenPositioner *v4; // r14
  HWND ForegroundWindow; // rbp
  struct IImmersiveMonitor *v6; // rdi
  void (__fastcall *v7)(struct IImmersiveMonitor *, HWND, struct IUnknown **); // rbx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v11; // [rsp+40h] [rbp+8h] BYREF
  struct IUnknown *v12; // [rsp+48h] [rbp+10h] BYREF

  v4 = (FullScreenPositioner *)(this - 15);
  FullScreenPositioner::SetPositionerMonitor(a2, this[12]);
  v11 = 0;
  if ( ((int (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), int *))(*a2)[11])(
         a2,
         &v11) >= 0
    && v11 )
  {
    v12 = 0LL;
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow )
    {
      v6 = this[10];
      v7 = *(void (__fastcall **)(struct IImmersiveMonitor *, HWND, struct IUnknown **))(*(_QWORD *)v6 + 48LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v12);
      v7(v6, ForegroundWindow, &v12);
    }
    v8 = FullScreenPositioner::AddView(v4, (struct IApplicationView *)a2);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        632LL,
        (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
        (const char *)(unsigned int)v8);
    }
    if ( SHIsSameObject((struct IUnknown *)a2, v12) )
    {
      FullScreenPositioner::SetVisibleView(v4, (struct IApplicationView *)a2);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v12);
  }
  return 0LL;
}
