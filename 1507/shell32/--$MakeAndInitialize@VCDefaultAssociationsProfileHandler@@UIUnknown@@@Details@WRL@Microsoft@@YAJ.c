/*
 * XREFs of ??$MakeAndInitialize@VCDefaultAssociationsProfileHandler@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18013114C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801310B0 (-CreateInstance@-$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@UE.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIProfileNotify@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180131200 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIProfileNotify@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIProfileNotify@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180131280 (-Release@-$RuntimeClass@U-$InterfaceList@UIProfileNotify@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIProfileNotify@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180131644 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIProfileNotify@@VNil@Details@23@V5623.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDefaultAssociationsProfileHandler,IUnknown>(_QWORD *a1)
{
  JumpListProvider *v2; // rax
  JumpListProvider *v3; // rbx
  unsigned int Interface; // eax
  unsigned int v5; // edi
  __int64 (__fastcall *v6)(JumpListProvider *); // rsi

  *a1 = 0LL;
  v2 = (JumpListProvider *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IProfileNotify,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IProfileNotify,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v2);
    *((_QWORD *)v3 + 2) = 0LL;
    *(_QWORD *)v3 = &CDefaultAssociationsProfileHandler::`vftable';
    if ( CDefaultAssociationsProfileHandler::`vftable' == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProfileNotify,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProfileNotify,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v3,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    a1);
    else
      Interface = CDefaultAssociationsProfileHandler::`vftable'(v3, &GUID_00000000_0000_0000_c000_000000000046, a1);
    v5 = Interface;
    v6 = *(__int64 (__fastcall **)(JumpListProvider *))(*(_QWORD *)v3 + 16LL);
    if ( v6 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProfileNotify,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProfileNotify,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
    else
      v6(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
