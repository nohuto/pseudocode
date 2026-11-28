/*
 * XREFs of ?_GetCurrentAppsWindowView@CImmersiveLauncher@@AEBAJPEAUVIEW@@@Z @ 0x18028A00C
 * Callers:
 *     ?_IsAppsWindowInView@CImmersiveLauncher@@AEBA_NAEBU_GUID@@@Z @ 0x18028A6C4 (-_IsAppsWindowInView@CImmersiveLauncher@@AEBA_NAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncher::_GetCurrentAppsWindowView(IUnknown **this, struct VIEW *a2)
{
  HRESULT v4; // ebx
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(
         this[27],
         (const GUID *const)&SID_SImmersiveLauncherViewFramework,
         &GUID_d0fe6f62_dea4_46c9_9dae_36cb139978fa,
         &ppvOut);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(void *, struct VIEW *))(*(_QWORD *)ppvOut + 48LL))(ppvOut, a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
