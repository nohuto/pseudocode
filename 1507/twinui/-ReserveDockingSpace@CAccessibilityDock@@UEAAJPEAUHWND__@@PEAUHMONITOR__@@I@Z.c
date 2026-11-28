/*
 * XREFs of ?ReserveDockingSpace@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@I@Z @ 0x1801C0EB0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18006BCC0 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$?0$$$V@ReserveDockingSpace@AccessibilityDockTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801C04B4 (--$-0$$$V@ReserveDockingSpace@AccessibilityDockTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@.c)
 *     ?GetAvailableSize@CAccessibilityDock@@UEAAJPEAUHMONITOR__@@PEAI1@Z @ 0x1801C0AA0 (-GetAvailableSize@CAccessibilityDock@@UEAAJPEAUHMONITOR__@@PEAI1@Z.c)
 *     ?_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z @ 0x1801C20E0 (-_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CAccessibilityDock::ReserveDockingSpace(
        IUnknown **this,
        IUnknown *hWnd,
        HMONITOR a3,
        unsigned int a4)
{
  int AvailableSize; // ebx
  signed int LastError; // eax
  unsigned int v11; // [rsp+20h] [rbp-188h] BYREF
  int v12; // [rsp+24h] [rbp-184h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-180h] BYREF
  volatile signed __int32 *v14[40]; // [rsp+30h] [rbp-178h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AccessibilityDocking_ReserveDockingSpace_Start);
  AccessibilityDockTelemetry::ReserveDockingSpace::ReserveDockingSpace(
    (AccessibilityDockTelemetry::ReserveDockingSpace *)v14,
    (char)hWnd);
  if ( hWnd )
  {
    if ( (unsigned int)GetWindowBand(hWnd, &v12) )
      goto LABEL_9;
    LastError = GetLastError();
    AvailableSize = LastError;
    if ( LastError > 0 )
      AvailableSize = (unsigned __int16)LastError | 0x80070000;
    if ( AvailableSize >= 0 )
    {
LABEL_9:
      if ( v12 == 2 )
      {
        AvailableSize = CAccessibilityDock::_s_WindowBelongsToCallingProcess((HWND)hWnd);
        if ( AvailableSize >= 0 )
        {
          if ( !this[5] || this[5] == hWnd )
          {
            AvailableSize = CAccessibilityDock::GetAvailableSize(this, a3, &v13, &v11);
            if ( AvailableSize >= 0 )
            {
              if ( a4 > v11 )
              {
                AvailableSize = -2144927184;
              }
              else
              {
                AvailableSize = 0;
                this[5] = hWnd;
              }
            }
          }
          else
          {
            AvailableSize = -2144927183;
          }
        }
      }
      else
      {
        AvailableSize = -2147024891;
      }
    }
  }
  else
  {
    AvailableSize = -2147467259;
  }
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v14, AvailableSize);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AccessibilityDocking_ReserveDockingSpace_Stop);
  v14[0] = (volatile signed __int32 *)&AccessibilityDockTelemetry::ReserveDockingSpace::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v14);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v14);
  return (unsigned int)AvailableSize;
}
