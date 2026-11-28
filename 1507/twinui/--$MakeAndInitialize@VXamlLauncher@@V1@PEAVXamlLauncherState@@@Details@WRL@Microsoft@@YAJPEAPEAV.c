/*
 * XREFs of ??$MakeAndInitialize@VXamlLauncher@@V1@PEAVXamlLauncherState@@@Details@WRL@Microsoft@@YAJPEAPEAVXamlLauncher@@$$QEAPEAVXamlLauncherState@@@Z @ 0x1800B3CBC
 * Callers:
 *     XamlLauncher_CreateInstance @ 0x1800B7B60 (XamlLauncher_CreateInstance.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VXamlLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3D64 (-InternalRelease@-$ComPtr@VXamlLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0XamlLauncher@@QEAA@XZ @ 0x1800B4A74 (--0XamlLauncher@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEAAAEAV012@PEAUIXamlLauncherState@@@Z @ 0x1800BA3FC (--4-$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEAAAEAV012@PEAUIXamlLauncherState@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIPerMonitorShellPositionerManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180493F5C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_180493F5C.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<XamlLauncher,XamlLauncher,XamlLauncherState *>(
        XamlLauncher **a1,
        __int64 *a2)
{
  unsigned int v2; // ebx
  XamlLauncher *v5; // rax
  XamlLauncher *v6; // rax
  __int64 v7; // rdx
  XamlLauncher *v8; // rdi
  __int64 v9; // rdx
  XamlLauncher *v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v11 = 0LL;
  v5 = (XamlLauncher *)operator new(0xE8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = XamlLauncher::XamlLauncher(v5);
    v7 = *a2;
    v8 = v6;
    v11 = v6;
    if ( v7 )
      v9 = v7 + 16;
    else
      v9 = 0LL;
    Microsoft::WRL::ComPtr<IXamlLauncherState>::operator=((char *)v6 + 224, v9);
    if ( v8 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IPerMonitorShellPositionerManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v8);
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<XamlLauncher>::InternalRelease(&v11);
  return v2;
}
