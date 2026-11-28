/*
 * XREFs of ?Show@CUninstallFlyout@@UEAAJPEAUHWND__@@UtagRECT@@W4FLYOUT_PLACEMENT@@IPEAPEAUIShellItem@@PEAUIImmersiveAppUninstallFlyoutSink@@@Z @ 0x1802C5960
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_PopulateApps@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@@Z @ 0x1802C63F8 (-_PopulateApps@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@@Z.c)
 *     ?_Show@CUninstallFlyout@@AEAAJXZ @ 0x1802C6E7C (-_Show@CUninstallFlyout@@AEAAJXZ.c)
 */

__int64 __fastcall CUninstallFlyout::Show(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        int a4,
        unsigned int a5,
        struct IShellItem **a6,
        __int64 a7)
{
  __int64 v7; // rsi
  __int128 v9; // xmm0
  __int64 result; // rax

  v7 = a7;
  *(_QWORD *)(a1 + 24) = a2;
  v9 = *a3;
  *(_DWORD *)(a1 + 164) = a4;
  *(_OWORD *)(a1 + 32) = v9;
  if ( *(_QWORD *)(a1 + 56) != v7 )
  {
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    a7 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)(a1 + 56) = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&a7);
  }
  result = CUninstallFlyout::_PopulateApps((CUninstallFlyout *)(a1 - 8), a5, a6);
  if ( (int)result >= 0 )
    return CUninstallFlyout::_Show((CUninstallFlyout *)(a1 - 8));
  return result;
}
