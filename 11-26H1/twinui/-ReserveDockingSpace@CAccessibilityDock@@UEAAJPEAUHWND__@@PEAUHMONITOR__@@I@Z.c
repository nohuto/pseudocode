/*
 * XREFs of ?ReserveDockingSpace@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@I@Z @ 0x180118180
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ?ResultFromLastError@@YAJXZ @ 0x180104738 (-ResultFromLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801171A0 (--0-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ??1ReserveDockingSpace@AccessibilityDockTelemetry@@QEAA@XZ @ 0x18011739C (--1ReserveDockingSpace@AccessibilityDockTelemetry@@QEAA@XZ.c)
 *     ?GetAvailableSize@CAccessibilityDock@@UEAAJPEAUHMONITOR__@@PEAI1@Z @ 0x180117920 (-GetAvailableSize@CAccessibilityDock@@UEAAJPEAUHMONITOR__@@PEAI1@Z.c)
 *     ?StartActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@QEAAXXZ @ 0x18011848C (-StartActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801185EC (-Stop@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z @ 0x1801192FC (-_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CAccessibilityDock::ReserveDockingSpace(
        IUnknown **this,
        IUnknown *hWnd,
        HMONITOR a3,
        unsigned int a4)
{
  int AvailableSize; // ebx
  __int64 v9; // r8
  int v11; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v12; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v13; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v14[42]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v15[16]; // [rsp+190h] [rbp+90h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_ReserveDockingSpace_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"ReserveDockingSpace");
  v14[0] = &AccessibilityDockTelemetry::ReserveDockingSpace::`vftable';
  AccessibilityDockTelemetry::ReserveDockingSpace::StartActivity((AccessibilityDockTelemetry::ReserveDockingSpace *)v14);
  if ( hWnd )
  {
    v11 = 0;
    if ( (unsigned int)GetWindowBand(hWnd, &v11) || (AvailableSize = ResultFromLastError(), AvailableSize >= 0) )
    {
      if ( v11 == 2 )
      {
        AvailableSize = CAccessibilityDock::_s_WindowBelongsToCallingProcess((HWND)hWnd);
        if ( AvailableSize >= 0 )
        {
          if ( !this[5] || this[5] == hWnd )
          {
            v12 = 0;
            v13 = 0;
            AvailableSize = CAccessibilityDock::GetAvailableSize(this, a3, &v13, &v12);
            if ( AvailableSize >= 0 )
            {
              if ( a4 > v12 )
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
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v14,
    (unsigned int)AvailableSize);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_ReserveDockingSpace_Stop,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  AccessibilityDockTelemetry::ReserveDockingSpace::~ReserveDockingSpace((AccessibilityDockTelemetry::ReserveDockingSpace *)v14);
  return (unsigned int)AvailableSize;
}
