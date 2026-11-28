/*
 * XREFs of ?EnsureFileExplorerView@CDesktopBrowser@@IEAAJXZ @ 0x1804D3DF8
 * Callers:
 *     ?QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800E4140 (-QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801F86A4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@QEAA_NW4R.c)
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18021F910 (-InternalRelease@-$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CDesktopBrowser::EnsureFileExplorerView(IUnknown *punkSite)
{
  HRESULT Instance; // eax
  unsigned int v3; // edi
  HRESULT v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59111371>::__private_IsEnabled((wil::details *)punkSite);
  if ( punkSite[117].lpVtbl )
    return 0LL;
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((__int64 *)&punkSite[117]);
  Instance = CoCreateInstance(
               &GUID_67ddd311_9225_48de_bfc8_49c9d3ae0904,
               0LL,
               1u,
               &GUID_f260a9be_33b4_48aa_9a67_1e37fecc6be4,
               (LPVOID *)&punkSite[117].lpVtbl);
  v3 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13D6,
      (int)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)Instance);
    return v3;
  }
  v5 = IUnknown_SetSite((IUnknown *)punkSite[117].lpVtbl, punkSite);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x13D7,
    (int)"shell\\shell32\\unicpp\\desktop.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
