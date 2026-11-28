/*
 * XREFs of ??$MakeAndInitialize@VCPackageInformation@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180027CCC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180027C30 (-CreateInstance@-$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIPackageInformation@@U?$InterfaceList@UIPackageInformationPriv@@U?$InterfaceList@UIStoreCategoryResolver@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180027D70 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIPackageInformation@@U-$InterfaceList@UIPackage.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPackageInformation@@U?$InterfaceList@UIPackageInformationPriv@@U?$InterfaceList@UIStoreCategoryResolver@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180027E10 (-Release@-$RuntimeClass@U-$InterfaceList@UIPackageInformation@@U-$InterfaceList@UIPackageInforma.c)
 *     ??0CPackageInformation@@QEAA@XZ @ 0x18002994C (--0CPackageInformation@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPackageInformation,IUnknown>(_QWORD *a1)
{
  CPackageInformation *v2; // rax
  CPackageInformation *v3; // rbx
  __int64 (__fastcall *v4)(CPackageInformation *, GUID *, _QWORD *); // rsi
  unsigned int Interface; // eax
  unsigned int v6; // edi
  __int64 (__fastcall *v7)(CPackageInformation *); // rsi

  *a1 = 0LL;
  v2 = (CPackageInformation *)operator new(0x158uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CPackageInformation::CPackageInformation(v2);
    v4 = **(__int64 (__fastcall ***)(CPackageInformation *, GUID *, _QWORD *))v3;
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPackageInformation,Microsoft::WRL::Details::InterfaceList<IPackageInformationPriv,Microsoft::WRL::Details::InterfaceList<IStoreCategoryResolver,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPackageInformation,Microsoft::WRL::Details::InterfaceList<IPackageInformationPriv,Microsoft::WRL::Details::InterfaceList<IStoreCategoryResolver,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v3,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    a1);
    else
      Interface = v4(v3, &GUID_00000000_0000_0000_c000_000000000046, a1);
    v6 = Interface;
    v7 = *(__int64 (__fastcall **)(CPackageInformation *))(*(_QWORD *)v3 + 16LL);
    if ( v7 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPackageInformation,Microsoft::WRL::Details::InterfaceList<IPackageInformationPriv,Microsoft::WRL::Details::InterfaceList<IStoreCategoryResolver,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPackageInformation,Microsoft::WRL::Details::InterfaceList<IPackageInformationPriv,Microsoft::WRL::Details::InterfaceList<IStoreCategoryResolver,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
    else
      v7(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
