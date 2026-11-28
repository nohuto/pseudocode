/*
 * XREFs of ?_GetHwnd@CImmersiveLauncher@@AEBAJPEAPEAUHWND__@@@Z @ 0x18028A098
 * Callers:
 *     ?ActiveZBandChangedForMonitor@CImmersiveLauncher@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800E3BA0 (-ActiveZBandChangedForMonitor@CImmersiveLauncher@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_RE.c)
 *     ?OnShellHookMessage@CImmersiveLauncher@@UEAAJ_K_J@Z @ 0x180110FC0 (-OnShellHookMessage@CImmersiveLauncher@@UEAAJ_K_J@Z.c)
 *     ?GetWindow@CImmersiveLauncher@@UEAAJPEAPEAUHWND__@@@Z @ 0x180289030 (-GetWindow@CImmersiveLauncher@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?WorkAreaChanged@CImmersiveLauncher@@UEAAJKPEBUtagRECT@@@Z @ 0x180289B90 (-WorkAreaChanged@CImmersiveLauncher@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?_SetForegroundWindow@CImmersiveLauncher@@AEAAJXZ @ 0x18028AD14 (-_SetForegroundWindow@CImmersiveLauncher@@AEAAJXZ.c)
 *     ?_ShowWithOptionalSearchQuery@CImmersiveLauncher@@AEAAJHW4IMMERSIVELAUNCHERSHOWMETHOD@@PEBG1PEAUITextWithLinguisticAlternatives@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18028AD3C (-_ShowWithOptionalSearchQuery@CImmersiveLauncher@@AEAAJHW4IMMERSIVELAUNCHERSHOWMETHOD@@PEBG1PEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncher::_GetHwnd(CImmersiveLauncher *this, HWND *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 27))(
         *((_QWORD *)this + 27),
         &GUID_00000114_0000_0000_c000_000000000046,
         &v6);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v6 + 24LL))(v6, a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v4;
}
