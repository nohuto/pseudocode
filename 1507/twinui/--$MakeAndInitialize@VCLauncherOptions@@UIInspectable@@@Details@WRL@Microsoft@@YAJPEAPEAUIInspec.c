/*
 * XREFs of ??$MakeAndInitialize@VCLauncherOptions@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x180023E60
 * Callers:
 *     ?ActivateInstance@?$SimpleActivationFactory@VCLauncherOptions@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180023F90 (-ActivateInstance@-$SimpleActivationFactory@VCLauncherOptions@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUI.c)
 * Callees:
 *     ??0CLauncherOptions@@QEAA@XZ @ 0x1800229EC (--0CLauncherOptions@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CLauncherOptions@@QEAAJXZ @ 0x180022D20 (-RuntimeClassInitialize@CLauncherOptions@@QEAAJXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UILauncherOptions@System@Windows@@U?$InterfaceList@UILauncherOptions2@System@Windows@@U?$InterfaceList@UILauncherViewOptions@System@Windows@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@U?$CloakedIid@UIServiceProvider@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180023670 (-Release@-$RuntimeClass@U-$InterfaceList@UILauncherOptions@System@Windows@@U-$InterfaceList@UILa.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VCLauncherOptions@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x180023F08 (--$CopyTo@UIInspectable@@@-$ComPtr@VCLauncherOptions@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherOptions,IInspectable>(_QWORD *a1)
{
  CLauncherOptions *v2; // rbx
  CLauncherOptions *v3; // rax
  volatile int *v4; // rdx
  int v5; // edi
  CLauncherOptions *v7; // [rsp+50h] [rbp+8h] BYREF
  CLauncherOptions *v8; // [rsp+58h] [rbp+10h]
  CLauncherOptions *v9; // [rsp+60h] [rbp+18h]
  CLauncherOptions *v10; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v3 = (CLauncherOptions *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  v9 = v3;
  if ( v3 )
  {
    v10 = v3;
    v2 = CLauncherOptions::CLauncherOptions(v3);
    v7 = v2;
    v8 = 0LL;
    v5 = CLauncherOptions::RuntimeClassInitialize(v2);
    if ( v5 >= 0 )
      v5 = Microsoft::WRL::ComPtr<CLauncherOptions>::CopyTo<IInspectable>(&v7, a1);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v2 )
  {
    v7 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions2,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherViewOptions,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
      (volatile signed __int64 *)v2,
      v4);
  }
  return (unsigned int)v5;
}
