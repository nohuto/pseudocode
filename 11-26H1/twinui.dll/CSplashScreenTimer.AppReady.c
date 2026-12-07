/*
 * XREFs of ?AppReady@CSplashScreenTimer@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CSplashScreenTimer::AppReady(CSplashScreenTimer *this, __int64 a2, __int64 a3)
{
  CSplashScreenTimer *v3; // rbx
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+30h] [rbp-28h] BYREF

  v3 = (CSplashScreenTimer *)((char *)this - 16);
  *((_BYTE *)this + 97) = 1;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &SplashScreen_Activation_Stop, a3, 1u, &v5);
  }
  return CSplashScreenTimer::_TryToDismiss(v3);
}
