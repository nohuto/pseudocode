/*
 * XREFs of ?_EnableVerticalPaging@CLauncherPager@@AEAAX_N@Z @ 0x18029EBD0
 * Callers:
 *     ?OnListenedPropertyChanged@CLauncherPager@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18029E490 (-OnListenedPropertyChanged@CLauncherPager@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVVa.c)
 *     ?_AdjustVerticalPagingEnabled@CLauncherPager@@AEAAXXZ @ 0x18029E7DC (-_AdjustVerticalPagingEnabled@CLauncherPager@@AEAAXXZ.c)
 *     ?_PanToY@CLauncherPager@@AEAAXH_N@Z @ 0x18029F1B4 (-_PanToY@CLauncherPager@@AEAAXH_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 */

void __fastcall CLauncherPager::_EnableVerticalPaging(CLauncherPager *this, char a2)
{
  struct IDirectManipulationViewport *ManipulationViewport; // rax
  __int64 v4; // rax
  __int64 *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 186) != a2 )
  {
    v5 = 0LL;
    *((_BYTE *)this + 186) = a2;
    ManipulationViewport = DirectUI::TouchScrollViewer::GetManipulationViewport(
                             *((DirectUI::TouchScrollViewer **)this + 8),
                             0);
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(&v5, (__int64)ManipulationViewport);
    if ( v5 )
    {
      v4 = *v5;
      if ( a2 )
        (*(void (__fastcall **)(__int64 *))(v4 + 24))(v5);
      else
        (*(void (__fastcall **)(__int64 *))(v4 + 32))(v5);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  }
}
