/*
 * XREFs of ??$MakeAndInitialize@VCAssociationLaunchExecuteCommand@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180004FBC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCAssociationLaunchExecuteCommand@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180004F30 (-CreateInstance@-$SimpleClassFactory@VCAssociationLaunchExecuteCommand@@$0A@@WRL@Microsoft@@UEAA.c)
 * Callees:
 *     ??0CAssociationLaunchExecuteCommand@@QEAA@XZ @ 0x180005A00 (--0CAssociationLaunchExecuteCommand@@QEAA@XZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@U?$CloakedIid@UIExecuteCommand@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIObjectWithSelection@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIInitializeCommand@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIExecuteCommandApplicationHostEnvironment@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180005F10 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@U-$Cloaked.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAvailableMiracastDeviceEnumerator@@U?$InterfaceList@UIDeviceElementSourceSink@@U?$InterfaceList@UIMiracastDeviceChallengeListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180005FD0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAvailableMiracastDeviceEnumerator@@U-$InterfaceList@U.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAssociationLaunchExecuteCommand,IUnknown>(_QWORD *a1)
{
  CAssociationLaunchExecuteCommand *v2; // rbx
  CAssociationLaunchExecuteCommand *v3; // rax
  char *v4; // rsi
  __int64 (__fastcall *v5)(char *, GUID *, _QWORD *); // rbp
  unsigned int Interface; // eax
  unsigned int v7; // esi
  void (__fastcall *v8)(char *); // rdi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (CAssociationLaunchExecuteCommand *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v2 = CAssociationLaunchExecuteCommand::CAssociationLaunchExecuteCommand(v3);
    v4 = (char *)v2 + 16;
    v5 = (__int64 (__fastcall *)(char *, GUID *, _QWORD *))**((_QWORD **)v2 + 2);
    if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IExecuteCommand>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IObjectWithSelection>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IInitializeCommand>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IExecuteCommandApplicationHostEnvironment>,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IExecuteCommand>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IObjectWithSelection>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IInitializeCommand>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IExecuteCommandApplicationHostEnvironment>,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v4,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    a1);
    else
      Interface = v5(v4, &GUID_00000000_0000_0000_c000_000000000046, a1);
    v7 = Interface;
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v2 )
  {
    v8 = *(void (__fastcall **)(char *))(*((_QWORD *)v2 + 2) + 16LL);
    if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumerator,Microsoft::WRL::Details::InterfaceList<IDeviceElementSourceSink,Microsoft::WRL::Details::InterfaceList<IMiracastDeviceChallengeListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumerator,Microsoft::WRL::Details::InterfaceList<IDeviceElementSourceSink,Microsoft::WRL::Details::InterfaceList<IMiracastDeviceChallengeListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((char *)v2 + 16);
    else
      v8((char *)v2 + 16);
  }
  return v7;
}
