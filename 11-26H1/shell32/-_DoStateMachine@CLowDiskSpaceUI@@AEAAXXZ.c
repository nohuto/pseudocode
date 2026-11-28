/*
 * XREFs of ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802EA360
 * Callers:
 *     ?s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z @ 0x1802EC5B0 (-s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z.c)
 * Callees:
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18014E6B8 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x18015453C (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1801557A0 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?StartActivity@LowDisk@Shell32LoggingTelemetry@@QEAAXXZ @ 0x18015FFF4 (-StartActivity@LowDisk@Shell32LoggingTelemetry@@QEAAXXZ.c)
 *     ?Stop@LowDisk@Shell32LoggingTelemetry@@QEAAXHHK@Z @ 0x1801601FC (-Stop@LowDisk@Shell32LoggingTelemetry@@QEAAXHHK@Z.c)
 *     ??0?$ActivityBase@VShell32Logging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801EAD44 (--0-$ActivityBase@VShell32Logging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ??1LowDisk@Shell32LoggingTelemetry@@QEAA@XZ @ 0x180268BE8 (--1LowDisk@Shell32LoggingTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CLowDiskSpaceUI::_DoStateMachine(CLowDiskSpaceUI *this)
{
  _QWORD v2[42]; // [rsp+20h] [rbp-168h] BYREF

  do
  {
    if ( *((_DWORD *)this + 9) )
    {
      wil::ActivityBase<Shell32Logging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v2);
      v2[0] = &Shell32LoggingTelemetry::LowDisk::`vftable';
      Shell32LoggingTelemetry::LowDisk::StartActivity((Shell32LoggingTelemetry::LowDisk *)v2);
      CLowDiskSpaceUI::_DoNotificationUI(this);
      Shell32LoggingTelemetry::LowDisk::Stop(
        (Shell32LoggingTelemetry::LowDisk *)v2,
        *((_DWORD *)this + 11),
        *((_DWORD *)this + 10),
        *((_DWORD *)this + 8));
      Shell32LoggingTelemetry::LowDisk::~LowDisk((Shell32LoggingTelemetry::LowDisk *)v2);
    }
    else
    {
      SHProcessMessagesUntilEvent((HWND)this, 0LL, 0x3A98u);
    }
  }
  while ( (unsigned int)CLowDiskSpaceUI::_GetCurrentState((__int64)this, 1) != 10 );
}
