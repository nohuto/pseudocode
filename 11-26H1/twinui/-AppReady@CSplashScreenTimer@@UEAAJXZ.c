/*
 * XREFs of ?AppReady@CSplashScreenTimer@@UEAAJXZ @ 0x18034CEF0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18034D788 (-_TryToDismiss@CSplashScreenTimer@@AEAAJXZ.c)
 */

__int64 __fastcall CSplashScreenTimer::AppReady(CSplashScreenTimer *this, __int64 a2, __int64 a3)
{
  CSplashScreenTimer *v3; // rbx
  _BYTE v5[16]; // [rsp+30h] [rbp-28h] BYREF

  v3 = (CSplashScreenTimer *)((char *)this - 16);
  *((_BYTE *)this + 97) = 1;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SplashScreen_Activation_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  return CSplashScreenTimer::_TryToDismiss(v3);
}
