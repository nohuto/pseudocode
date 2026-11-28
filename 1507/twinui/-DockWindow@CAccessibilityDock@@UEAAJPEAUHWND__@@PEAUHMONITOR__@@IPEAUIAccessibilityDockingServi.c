/*
 * XREFs of ?DockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@IPEAUIAccessibilityDockingServiceCallback@@@Z @ 0x1801C08B0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18006BCC0 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEAAAEAV012@PEAUIXamlLauncherState@@@Z @ 0x1800BA3FC (--4-$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEAAAEAV012@PEAUIXamlLauncherState@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?0$$$V@DockWindow@AccessibilityDockTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801C0334 (--$-0$$$V@DockWindow@AccessibilityDockTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 */

__int64 __fastcall CAccessibilityDock::DockWindow(
        CAccessibilityDock *this,
        HWND a2,
        HMONITOR a3,
        int a4,
        struct IAccessibilityDockingServiceCallback *a5)
{
  int v8; // ebx
  bool v9; // zf
  char *v10; // rsi
  __int64 v11; // rdi
  char *v12; // rsi
  volatile signed __int32 *v14[40]; // [rsp+20h] [rbp-168h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AccessibilityDocking_DockWindow_Start);
  AccessibilityDockTelemetry::DockWindow::DockWindow((AccessibilityDockTelemetry::DockWindow *)v14, (char)a2);
  if ( *((HWND *)this + 5) == a2 )
  {
    v8 = 0;
    v9 = *((_DWORD *)this + 12) == a4;
    *((_DWORD *)this + 12) = a4;
    if ( v9 )
    {
LABEL_20:
      Microsoft::WRL::ComPtr<IXamlLauncherState>::operator=((__int64 *)this + 7, (__int64)a5);
      goto LABEL_22;
    }
    if ( *((_DWORD *)this + 18)
      || (v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 8) + 56LL))(
                 *((_QWORD *)this + 8),
                 2LL,
                 (char *)this + 92),
          v8 >= 0)
      && (this == (CAccessibilityDock *)80 ? (v10 = 0LL) : (v10 = (char *)this - 16),
          v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, char *))(**((_QWORD **)this + 8) + 24LL))(
                 *((_QWORD *)this + 8),
                 2LL,
                 v10,
                 (char *)this + 72),
          v8 >= 0) )
    {
      if ( !*((_DWORD *)this + 22) )
      {
        v11 = *((_QWORD *)this + 10);
        if ( v11 )
        {
          if ( this == (CAccessibilityDock *)80 )
            v12 = 0LL;
          else
            v12 = (char *)this - 16;
          v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, char *))(*(_QWORD *)v11 + 24LL))(
                 *((_QWORD *)this + 10),
                 2LL,
                 v12,
                 (char *)this + 88);
        }
      }
      if ( v8 >= 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          Template_q(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveShell_LayoutManager_Invalidate, 4);
        goto LABEL_20;
      }
    }
  }
  else
  {
    v8 = -2147467259;
  }
LABEL_22:
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v14, v8);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AccessibilityDocking_DockWindow_Stop);
  v14[0] = (volatile signed __int32 *)&AccessibilityDockTelemetry::DockWindow::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v14);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v14);
  return (unsigned int)v8;
}
