/*
 * XREFs of ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180489D14
 * Callers:
 *     ?InvokeFlowFromApplication@CShareFlow@@UEAAJ_K@Z @ 0x18048C660 (-InvokeFlowFromApplication@CShareFlow@@UEAAJ_K@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180074D10 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801D60C4 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x180489E94 (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 *     WPP_SF_dq @ 0x18048A598 (WPP_SF_dq.c)
 *     ?IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x180549CD4 (-IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x180549DC0 (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@.c)
 */

__int64 __fastcall CFlowBase::_BaseInvokeFlowFromApplication(CFlowBase *this, struct _GUID *a2, const struct _GUID *a3)
{
  HWND v5; // rsi
  unsigned __int16 **v6; // rdx
  int *v7; // r8
  HWND *v8; // r9
  int ItsCurrentWindowForFlow; // eax
  bool v10; // r9
  int IsWindowFromCallingProcessAndVisible; // ebx
  LPCWSTR pszStr1; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  const struct _GUID *v16; // [rsp+80h] [rbp+30h] BYREF

  v16 = a3;
  if ( byte_180731FF0 )
  {
    IsWindowFromCallingProcessAndVisible = -2147417846;
    OriginateErrorWithResourceString(0x8001010A, (HINSTANCE)&_ImageBase, 0xAF2u);
  }
  else
  {
    pszStr1 = 0LL;
    v14 = 0LL;
    v5 = (HWND)a2;
    v15 = 0LL;
    v16 = a2;
    byte_180731FF0 = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
    v14 = -1LL;
    v15 = -1LL;
    if ( (int)CallerIdentity::GetCallingProcessAppId((unsigned int **)&pszStr1, v6) >= 0
      && StrCmpCW(pszStr1, (LPCWSTR)L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI") )
    {
      ItsCurrentWindowForFlow = CallerIdentity::ApiPolicyChecker::ValidateCallingAppAndGetItsCurrentWindowForFlow(
                                  v5,
                                  0LL,
                                  (bool)&v16,
                                  v8);
      v5 = (HWND)v16;
      IsWindowFromCallingProcessAndVisible = ItsCurrentWindowForFlow;
    }
    else
    {
      IsWindowFromCallingProcessAndVisible = CallerIdentity::ApiPolicyChecker::IsWindowFromCallingProcessAndVisible(
                                               (HWND)a2,
                                               (HWND)&v16,
                                               v7);
      if ( IsWindowFromCallingProcessAndVisible >= 0 && !(_DWORD)v16 )
        IsWindowFromCallingProcessAndVisible = -2147024891;
    }
    if ( IsWindowFromCallingProcessAndVisible == -2147024891 )
      OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0xAF3u);
    if ( IsWindowFromCallingProcessAndVisible >= 0 )
      IsWindowFromCallingProcessAndVisible = CFlowBase::_BaseStartFlowHelper(this, 0LL, v5, v10, &stru_1806A4000);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
    byte_180731FF0 = 0;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dq(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      12LL,
      &WPP_144bc69e6da2f4d13c1c16f09184c9ef_Traceguids,
      (unsigned int)IsWindowFromCallingProcessAndVisible,
      a2);
  }
  return (unsigned int)IsWindowFromCallingProcessAndVisible;
}
