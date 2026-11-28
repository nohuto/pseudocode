/*
 * XREFs of ??$MakeAndInitialize@VCContactLocationField@@UIContactLocationField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@345@AEAPEAUHSTRING__@@AEAPEAU7@AEAPEAU7@AEAPEAU7@AEAPEAU7@AEAPEAU7@@Details@WRL@Microsoft@@YAJPEAPEAUIContactLocationField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@456@AEAPEAUHSTRING__@@22222@Z @ 0x1803CBD98
 * Callers:
 *     ?CreateLocation_All@CContactFieldFactory@@UEAAJPEAUHSTRING__@@W4ContactFieldCategory@Contacts@ApplicationModel@Windows@@00000PEAPEAUIContactLocationField@456@@Z @ 0x1803CCD50 (-CreateLocation_All@CContactFieldFactory@@UEAAJPEAUHSTRING__@@W4ContactFieldCategory@Contacts@Ap.c)
 *     ?CreateLocation_Category@CContactFieldFactory@@UEAAJPEAUHSTRING__@@W4ContactFieldCategory@Contacts@ApplicationModel@Windows@@PEAPEAUIContactLocationField@456@@Z @ 0x1803CCDB0 (-CreateLocation_Category@CContactFieldFactory@@UEAAJPEAUHSTRING__@@W4ContactFieldCategory@Contac.c)
 *     ?CreateLocation_Default@CContactFieldFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIContactLocationField@Contacts@ApplicationModel@Windows@@@Z @ 0x1803CCE20 (-CreateLocation_Default@CContactFieldFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIContactLocationField@C.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCContactFieldBase@@U?$InterfaceList@UIContactLocationField@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCContactFieldBase@@U?$InterfaceList@UIContactLocationField@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803CB724 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@_ea_1803CB724.c)
 *     ??0CContactLocationField@@QEAA@XZ @ 0x1803CC3A0 (--0CContactLocationField@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCContactLocationField@@@WRL@Microsoft@@QEAAXPEAVCContactLocationField@@@Z @ 0x1803CC824 (-Attach@-$ComPtr@VCContactLocationField@@@WRL@Microsoft@@QEAAXPEAVCContactLocationField@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCContactFieldBase@@U?$InterfaceList@UIContactLocationField@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803CD6A0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@V_ea_1803CD6A0.c)
 *     ?RuntimeClassInitialize@CContactLocationField@@QEAAJW4ContactFieldCategory@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@11111@Z @ 0x1803CD7D8 (-RuntimeClassInitialize@CContactLocationField@@QEAAJW4ContactFieldCategory@Contacts@ApplicationM.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContactLocationField,Windows::ApplicationModel::Contacts::IContactLocationField,enum Windows::ApplicationModel::Contacts::ContactFieldCategory &,HSTRING__ * &,HSTRING__ * &,HSTRING__ * &,HSTRING__ * &,HSTRING__ * &,HSTRING__ * &>(
        _QWORD *a1,
        unsigned int *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        _QWORD *a8)
{
  __int64 v12; // rbx
  void *v13; // rax
  int v14; // edi
  CContactLocationField *v15; // rax
  _QWORD v17[2]; // [rsp+40h] [rbp-28h] BYREF
  void *v18; // [rsp+70h] [rbp+8h] BYREF

  v17[1] = -2LL;
  *a1 = 0LL;
  v12 = 0LL;
  v17[0] = 0LL;
  v18 = 0LL;
  v13 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v13;
  if ( v13 )
  {
    v15 = CContactLocationField::CContactLocationField((CContactLocationField *)v13);
    Microsoft::WRL::ComPtr<CContactLocationField>::Attach(v17, v15);
    v18 = 0LL;
    v12 = v17[0];
    v14 = CContactLocationField::RuntimeClassInitialize(v17[0], *a2, *a3, *a4, *a5, *a6, *a7, *a8);
    if ( v14 >= 0 )
      v14 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CContactFieldBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactLocationField,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
              v12,
              &GUID_9ec00f82_ab6e_4b36_89e3_b23bc0a1dacc,
              a1);
  }
  else
  {
    v14 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v18);
  if ( v12 )
  {
    v17[0] = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CContactFieldBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactLocationField,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v12);
  }
  return (unsigned int)v14;
}
