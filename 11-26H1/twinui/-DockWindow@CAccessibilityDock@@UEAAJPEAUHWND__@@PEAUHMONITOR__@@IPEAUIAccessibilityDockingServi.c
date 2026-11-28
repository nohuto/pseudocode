/*
 * XREFs of ?DockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@IPEAUIAccessibilityDockingServiceCallback@@@Z @ 0x180117710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180047020 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801171A0 (--0-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ??1DockWindow@AccessibilityDockTelemetry@@QEAA@XZ @ 0x180117344 (--1DockWindow@AccessibilityDockTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@DockWindow@AccessibilityDockTelemetry@@QEAAXXZ @ 0x18011832C (-StartActivity@DockWindow@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801185EC (-Stop@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessibilityDock::DockWindow(
        HWND *this,
        HWND a2,
        __int64 a3,
        int a4,
        struct IAccessibilityDockingServiceCallback *a5)
{
  int v8; // edi
  bool v9; // zf
  HWND v10; // rcx
  __int64 v11; // r8
  _QWORD v13[42]; // [rsp+30h] [rbp-178h] BYREF
  __int64 v14[2]; // [rsp+180h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_DockWindow_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v13,
    (__int64)"DockWindow");
  v13[0] = &AccessibilityDockTelemetry::DockWindow::`vftable';
  AccessibilityDockTelemetry::DockWindow::StartActivity((AccessibilityDockTelemetry::DockWindow *)v13);
  if ( this[5] != a2 )
  {
    v8 = -2147467259;
    goto LABEL_19;
  }
  v8 = 0;
  v9 = *((_DWORD *)this + 12) == a4;
  *((_DWORD *)this + 12) = a4;
  if ( v9 )
    goto LABEL_14;
  if ( *((_DWORD *)this + 18)
    || (v8 = (*(__int64 (__fastcall **)(HWND, __int64, char *))(*(_QWORD *)this[8] + 56LL))(
               this[8],
               2LL,
               (char *)this + 92),
        v8 >= 0)
    && (v8 = (*(__int64 (__fastcall **)(HWND, __int64, unsigned __int64, char *))(*(_QWORD *)this[8] + 24LL))(
               this[8],
               2LL,
               (unsigned __int64)(this - 2) & -(__int64)(this != (HWND *)104),
               (char *)this + 72),
        v8 >= 0) )
  {
    if ( *((_DWORD *)this + 22) )
      goto LABEL_12;
    v10 = this[10];
    if ( v10 )
      v8 = (*(__int64 (__fastcall **)(HWND, __int64, unsigned __int64))(*(_QWORD *)v10 + 24LL))(
             v10,
             2LL,
             (unsigned __int64)(this - 2) & -(__int64)(this != (HWND *)104));
    if ( v8 >= 0 )
    {
LABEL_12:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0q_EventWriteTransfer(
          (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&ImmersiveShell_LayoutManager_Invalidate,
          4LL);
LABEL_14:
      if ( this[7] != (HWND)a5 )
      {
        if ( a5 )
          (*(void (__fastcall **)(struct IAccessibilityDockingServiceCallback *))(*(_QWORD *)a5 + 8LL))(a5);
        v14[0] = (__int64)this[7];
        this[7] = (HWND)a5;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v14);
      }
    }
  }
LABEL_19:
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v13,
    (unsigned int)v8);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_DockWindow_Stop,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  AccessibilityDockTelemetry::DockWindow::~DockWindow((AccessibilityDockTelemetry::DockWindow *)v13);
  return (unsigned int)v8;
}
