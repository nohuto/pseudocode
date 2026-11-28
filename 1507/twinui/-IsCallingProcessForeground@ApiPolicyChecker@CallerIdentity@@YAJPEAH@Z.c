/*
 * XREFs of ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z @ 0x180549C50
 * Callers:
 *     ?GetCallerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x180378098 (-GetCallerWindow@@YAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180074D10 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     ??$_ForEachApplicationByAppID@V_lambda_369805aae1c95b3d0889dc096125a3c5_@@@ApiPolicyChecker@CallerIdentity@@YAJPEBGAEBV_lambda_369805aae1c95b3d0889dc096125a3c5_@@@Z @ 0x18054947C (--$_ForEachApplicationByAppID@V_lambda_369805aae1c95b3d0889dc096125a3c5_@@@ApiPolicyChecker@Call.c)
 *     ?_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x18054A008 (-_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::IsCallingProcessForeground(HWND this, unsigned __int16 **a2)
{
  int CallingProcessAppId; // ebx
  struct IUnknown *v4; // rsi
  HWND ForegroundWindow; // rax
  int *v6; // r8
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  *(_DWORD *)this = 0;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((unsigned int **)&pv, a2);
  if ( CallingProcessAppId >= 0 )
  {
    v4 = (struct IUnknown *)pv;
    *(_DWORD *)this = 0;
    v8[0] = v4;
    v8[1] = this;
    CallingProcessAppId = CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID<_lambda_369805aae1c95b3d0889dc096125a3c5_>(
                            v4,
                            (__int64)v8);
    if ( CallingProcessAppId < 0 )
    {
      ForegroundWindow = GetForegroundWindow();
      if ( ForegroundWindow )
        CallingProcessAppId = CallerIdentity::ApiPolicyChecker::_IsWindowFromCallingProcess(ForegroundWindow, this, v6);
    }
    CoTaskMemFree_0(v4);
  }
  return (unsigned int)CallingProcessAppId;
}
