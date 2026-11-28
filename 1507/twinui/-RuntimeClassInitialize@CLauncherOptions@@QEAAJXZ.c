/*
 * XREFs of ?RuntimeClassInitialize@CLauncherOptions@@QEAAJXZ @ 0x180022D20
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherOptions@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x180023E60 (--$MakeAndInitialize@VCLauncherOptions@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspec.c)
 * Callees:
 *     ??$Make@VCLauncherUIOptions@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLauncherUIOptions@@@12@XZ @ 0x1800237C8 (--$Make@VCLauncherUIOptions@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCLauncherUIOptions@@@12@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UILauncherUIOptions@System@Windows@@U?$InterfaceList@U?$CloakedIid@UIObjectWithWindowRect@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180023890 (-Release@-$RuntimeClass@U-$InterfaceList@UILauncherUIOptions@System@Windows@@U-$InterfaceList@U-.c)
 */

__int64 __fastcall CLauncherOptions::RuntimeClassInitialize(CLauncherOptions *this)
{
  char *v2; // rax
  __int64 v3; // rdx
  CLauncherUIOptions *v4; // rcx
  CLauncherUIOptions *v5; // rcx
  CLauncherUIOptions *v7; // [rsp+30h] [rbp+8h] BYREF
  char v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = (char *)Microsoft::WRL::Details::Make<CLauncherUIOptions>(&v7);
  v3 = 0LL;
  if ( &v8 != v2 )
  {
    v3 = *(_QWORD *)v2;
    *(_QWORD *)v2 = 0LL;
  }
  v4 = (CLauncherUIOptions *)*((_QWORD *)this + 20);
  *((_QWORD *)this + 20) = v3;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherUIOptions,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(v4);
  v5 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherUIOptions,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(v5);
  }
  return *((_QWORD *)this + 20) == 0LL ? 0x8007000E : 0;
}
