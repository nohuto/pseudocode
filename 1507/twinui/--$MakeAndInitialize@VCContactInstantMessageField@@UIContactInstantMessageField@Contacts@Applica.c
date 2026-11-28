/*
 * XREFs of ??$MakeAndInitialize@VCContactInstantMessageField@@UIContactInstantMessageField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@345@AEAPEAUHSTRING__@@PEAU7@PEAU7@PEAUIUriRuntimeClass@Foundation@5@@Details@WRL@Microsoft@@YAJPEAPEAUIContactInstantMessageField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@456@AEAPEAUHSTRING__@@$$QEAPEAU8@3$$QEAPEAUIUriRuntimeClass@Foundation@6@@Z @ 0x1803CBC84
 * Callers:
 *     ?CreateInstantMessage_All@CContactFieldFactory@@UEAAJPEAUHSTRING__@@W4ContactFieldCategory@Contacts@ApplicationModel@Windows@@00PEAUIUriRuntimeClass@Foundation@6@PEAPEAUIContactInstantMessageField@456@@Z @ 0x1803CCC60 (-CreateInstantMessage_All@CContactFieldFactory@@UEAAJPEAUHSTRING__@@W4ContactFieldCategory@Conta.c)
 *     ?CreateInstantMessage_Category@CContactFieldFactory@@UEAAJPEAUHSTRING__@@W4ContactFieldCategory@Contacts@ApplicationModel@Windows@@PEAPEAUIContactInstantMessageField@456@@Z @ 0x1803CCCB0 (-CreateInstantMessage_Category@CContactFieldFactory@@UEAAJPEAUHSTRING__@@W4ContactFieldCategory@.c)
 *     ?CreateInstantMessage_Default@CContactFieldFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIContactInstantMessageField@Contacts@ApplicationModel@Windows@@@Z @ 0x1803CCD00 (-CreateInstantMessage_Default@CContactFieldFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIContactInstantMe.c)
 *     ??$MakeAndInitialize@VCContactInstantMessageField@@UIContactInstantMessageField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@345@AEAPEAUHSTRING__@@PEAU7@PEAU7@PEAUIUriRuntimeClass@Foundation@5@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIContactInstantMessageField@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@012@AEAW4ContactFieldCategory@Contacts@ApplicationModel@Windows@@AEAPEAUHSTRING__@@$$QEAPEAU8@3$$QEAPEAUIUriRuntimeClass@Foundation@7@@Z @ 0x1803D2028 (--$MakeAndInitialize@VCContactInstantMessageField@@UIContactInstantMessageField@Con_ea_1803D2028.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCContactFieldBase@@U?$InterfaceList@UIContactInstantMessageField@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCContactFieldBase@@U?$InterfaceList@UIContactInstantMessageField@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803CB668 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@VCContactFiel.c)
 *     ??0CContactInstantMessageField@@QEAA@XZ @ 0x1803CC33C (--0CContactInstantMessageField@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCContactLocationField@@@WRL@Microsoft@@QEAAXPEAVCContactLocationField@@@Z @ 0x1803CC824 (-Attach@-$ComPtr@VCContactLocationField@@@WRL@Microsoft@@QEAAXPEAVCContactLocationField@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCContactFieldBase@@U?$InterfaceList@UIContactLocationField@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803CD6A0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@V_ea_1803CD6A0.c)
 *     ?RuntimeClassInitialize@CContactInstantMessageField@@QEAAJW4ContactFieldCategory@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@11PEAUIUriRuntimeClass@Foundation@5@@Z @ 0x1803CD75C (-RuntimeClassInitialize@CContactInstantMessageField@@QEAAJW4ContactFieldCategory@Contacts@Applic.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContactInstantMessageField,Windows::ApplicationModel::Contacts::IContactInstantMessageField,enum Windows::ApplicationModel::Contacts::ContactFieldCategory &,HSTRING__ * &,HSTRING__ *,HSTRING__ *,Windows::Foundation::IUriRuntimeClass *>(
        _QWORD *a1,
        unsigned int *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6)
{
  __int64 v10; // rbx
  void *v11; // rax
  int v12; // edi
  CContactInstantMessageField *v13; // rax
  _QWORD v15[5]; // [rsp+30h] [rbp-28h] BYREF
  void *v16; // [rsp+60h] [rbp+8h] BYREF

  v15[1] = -2LL;
  *a1 = 0LL;
  v10 = 0LL;
  v15[0] = 0LL;
  v16 = 0LL;
  v11 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v11;
  if ( v11 )
  {
    v13 = CContactInstantMessageField::CContactInstantMessageField((CContactInstantMessageField *)v11);
    Microsoft::WRL::ComPtr<CContactLocationField>::Attach(v15, v13);
    v16 = 0LL;
    v10 = v15[0];
    v12 = CContactInstantMessageField::RuntimeClassInitialize(v15[0], *a2, *a3, *a4, *a5, *a6);
    if ( v12 >= 0 )
      v12 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CContactFieldBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactInstantMessageField,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
              v10,
              &GUID_cce33b37_0d85_41fa_b43d_da599c3eb009,
              a1);
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v16);
  if ( v10 )
  {
    v15[0] = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CContactFieldBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactLocationField,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v10);
  }
  return (unsigned int)v12;
}
