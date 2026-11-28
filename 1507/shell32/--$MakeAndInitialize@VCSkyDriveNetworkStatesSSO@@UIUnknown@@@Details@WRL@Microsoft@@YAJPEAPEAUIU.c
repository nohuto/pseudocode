/*
 * XREFs of ??$MakeAndInitialize@VCSkyDriveNetworkStatesSSO@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18013247C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801323E0 (-CreateInstance@-$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIShellServiceObject@@U?$InterfaceList@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BF880 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIShellServiceObject@@U-$InterfaceList@UINetwork.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellServiceObject@@U?$InterfaceList@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BF890 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellServiceObject@@U-$InterfaceList@UINetworkStatusC.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CSkyDriveNetworkStatesSSO@@QEAA@XZ @ 0x180132904 (--0CSkyDriveNetworkStatesSSO@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSkyDriveNetworkStatesSSO,IUnknown>(_QWORD *a1)
{
  CSkyDriveNetworkStatesSSO *v2; // rax
  CSkyDriveNetworkStatesSSO *v3; // rbx
  __int64 (*v4)(); // rsi
  unsigned int Interface; // eax
  volatile int *v6; // rdx
  unsigned int v7; // edi
  __int64 (__fastcall *v8)(__int64, volatile int *); // rsi

  *a1 = 0LL;
  v2 = (CSkyDriveNetworkStatesSSO *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CSkyDriveNetworkStatesSSO::CSkyDriveNetworkStatesSSO(v2);
    v4 = **(__int64 (***)())v3;
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellServiceObject,Microsoft::WRL::Details::InterfaceList<Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellServiceObject,Microsoft::WRL::Details::InterfaceList<Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface();
    else
      Interface = ((__int64 (__fastcall *)(CSkyDriveNetworkStatesSSO *, GUID *, _QWORD *))v4)(
                    v3,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    a1);
    v7 = Interface;
    v8 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v3 + 16LL);
    if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellServiceObject,Microsoft::WRL::Details::InterfaceList<Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellServiceObject,Microsoft::WRL::Details::InterfaceList<Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v3,
        v6);
    else
      ((void (__fastcall *)(CSkyDriveNetworkStatesSSO *))v8)(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
