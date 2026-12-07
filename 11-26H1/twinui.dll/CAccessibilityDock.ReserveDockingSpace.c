/*
 * XREFs of ?ReserveDockingSpace@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1ReserveDockingSpace@AccessibilityDockTelemetry@@QEAA@XZ
 *     ?_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z
 *     ?GetAvailableSize@CAccessibilityDock@@UEAAJPEAUHMONITOR__@@PEAI1@Z
 *     ?ResultFromLastError@@YAJXZ
 *     ?StartActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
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
  volatile signed __int32 *v14[42]; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+190h] [rbp+90h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_ReserveDockingSpace_Start,
      (__int64)a3,
      1u,
      &v15);
  }
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"ReserveDockingSpace");
  v14[0] = (volatile signed __int32 *)&AccessibilityDockTelemetry::ReserveDockingSpace::`vftable';
  AccessibilityDockTelemetry::ReserveDockingSpace::StartActivity((AccessibilityDockTelemetry::ReserveDockingSpace *)v14);
  if ( hWnd )
  {
    v11 = 0;
    if ( (unsigned int)GetWindowBand((__int64)hWnd, (__int64)&v11)
      || (AvailableSize = ResultFromLastError(), AvailableSize >= 0) )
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
    (__int64 *)v14,
    AvailableSize);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_ReserveDockingSpace_Stop,
      v9,
      1u,
      &v15);
  }
  AccessibilityDockTelemetry::ReserveDockingSpace::~ReserveDockingSpace(v14);
  return (unsigned int)AvailableSize;
}
