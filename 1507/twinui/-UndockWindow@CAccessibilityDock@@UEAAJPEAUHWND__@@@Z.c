/*
 * XREFs of ?UndockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@@Z @ 0x1801C1CC0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18006BCC0 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$?0$$$V@UndockWindow@AccessibilityDockTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801C0574 (--$-0$$$V@UndockWindow@AccessibilityDockTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x1801C1DB4 (-_DoUndockWork@CAccessibilityDock@@AEAAXXZ.c)
 *     ?_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z @ 0x1801C20E0 (-_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CAccessibilityDock::UndockWindow(CAccessibilityDock *this, HWND a2)
{
  int v4; // ebx
  volatile signed __int32 *v6[40]; // [rsp+20h] [rbp-158h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AccessibilityDocking_UndockWindow_Start);
  AccessibilityDockTelemetry::UndockWindow::UndockWindow((AccessibilityDockTelemetry::UndockWindow *)v6, (char)a2);
  v4 = CAccessibilityDock::_s_WindowBelongsToCallingProcess(a2);
  if ( v4 >= 0 )
  {
    if ( *((HWND *)this + 5) == a2 )
    {
      v4 = 0;
      CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)((char *)this - 80));
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 7);
    }
    else
    {
      v4 = -2147023496;
    }
  }
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v6, v4);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AccessibilityDocking_UndockWindow_Stop);
  v6[0] = (volatile signed __int32 *)&AccessibilityDockTelemetry::UndockWindow::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v6);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v6);
  return (unsigned int)v4;
}
