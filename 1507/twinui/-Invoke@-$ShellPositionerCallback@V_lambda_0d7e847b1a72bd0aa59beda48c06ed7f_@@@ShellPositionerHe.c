/*
 * XREFs of ?Invoke@?$ShellPositionerCallback@V_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_@@@ShellPositionerHelpers@@UEAAJPEAUIBasicPositioner@@@Z @ 0x18007B040
 * Callers:
 *     ?PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z @ 0x18007A910 (-PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z.c)
 * Callees:
 *     ?GetChromeConfigurationForView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1800331B0 (-GetChromeConfigurationForView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplic.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x180078798 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ShellPositionerHelpers::ShellPositionerCallback<_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_>::Invoke(
        __int64 a1,
        IUnknown *a2)
{
  ApplicationViewTitlebarConfiguration **v3; // rbx
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rbp
  int ChromeConfigurationForView; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+8h] BYREF

  v3 = (ApplicationViewTitlebarConfiguration **)(*(_QWORD *)(a1 + 40) + 32LL);
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(v3);
  Release = a2->__vftable[1].Release;
  if ( (char *)Release == (char *)CDesktopPositioner::GetChromeConfigurationForView )
    ChromeConfigurationForView = CDesktopPositioner::GetChromeConfigurationForView(
                                   a2,
                                   *(struct IApplicationView **)(a1 + 48),
                                   &v10,
                                   v3);
  else
    ChromeConfigurationForView = ((__int64 (__fastcall *)(IUnknown *, _QWORD, int *, ApplicationViewTitlebarConfiguration **))Release)(
                                   a2,
                                   *(_QWORD *)(a1 + 48),
                                   &v10,
                                   v3);
  v7 = ChromeConfigurationForView;
  if ( ChromeConfigurationForView < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x7C,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)ChromeConfigurationForView);
  }
  else
  {
    if ( v10 )
      *(_DWORD *)(*(_QWORD *)(a1 + 40) + 24LL) |= 1u;
    return 0;
  }
  return v7;
}
