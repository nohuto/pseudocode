/*
 * XREFs of ??$MakeAndInitialize@VCContactPicker@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x1803B2B6C
 * Callers:
 *     ?ActivateInstance@?$SimpleActivationFactory@VCContactPicker@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1803BC090 (-ActivateInstance@-$SimpleActivationFactory@VCContactPicker@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIIn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIContactPicker@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIContactPicker2@Contacts@ApplicationModel@Windows@@U?$InterfaceList@U?$CloakedIid@UIPickerInitializationInfo@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIInitializeWithWindow@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIPickerPrivateInitialization@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIContactPicker@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIContactPicker2@Contacts@ApplicationModel@Windows@@U?$InterfaceList@U?$CloakedIid@UIPickerInitializationInfo@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIInitializeWithWindow@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIPickerPrivateInitialization@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803AF2CC (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIContactPicker@Contacts@ApplicationModel@Windows@@U-$.c)
 *     ??0CContactPicker@@QEAA@XZ @ 0x1803B84B4 (--0CContactPicker@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803C6730 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@_ea_1803C6730.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContactPicker,IInspectable>(_QWORD *a1)
{
  CContactPicker *v2; // rbx
  void *v3; // rax
  unsigned int v4; // edi
  void *v6; // [rsp+50h] [rbp+8h] BYREF
  CContactPicker *v7; // [rsp+58h] [rbp+10h]
  void *v8; // [rsp+60h] [rbp+18h]
  void *v9; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = 0LL;
  v7 = 0LL;
  v6 = 0LL;
  v3 = operator new(0x168uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v3;
  v8 = v3;
  if ( v3 )
  {
    v9 = v3;
    v2 = CContactPicker::CContactPicker((CContactPicker *)v3);
    v7 = v2;
    v6 = 0LL;
    v4 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactPicker,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactPicker2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>>(
           (__int64)v2 + 16,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a1);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v6);
  if ( v2 )
  {
    v7 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *> *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((char *)v2 + 16);
  }
  return v4;
}
