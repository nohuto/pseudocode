/*
 * XREFs of ??$MakeAndInitialize@VCContactPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@@Z @ 0x1803D60DC
 * Callers:
 *     ?InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@Z @ 0x1803DCC4C (-InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18002331C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIContactPickerActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIContactPickerActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803D54EC (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsBase@@U-$InterfaceList@UIContactPi.c)
 *     ??0CContactPickerActivatedEventArgs@@QEAA@XZ @ 0x1803D79B8 (--0CContactPickerActivatedEventArgs@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIContactPickerActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803DE1D0 (-Release@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsBase@@U-$InterfaceList_ea_1803DE1D0.c)
 *     ?RuntimeClassInitialize@CContactPickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@@Z @ 0x1803DE964 (-RuntimeClassInitialize@CContactPickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContactPickerActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &>(
        _QWORD *a1,
        _QWORD *a2)
{
  CContactPickerActivatedEventArgs *v4; // rbx
  void *v5; // rax
  int v6; // edi
  _QWORD *v7; // rax
  void *v9; // [rsp+50h] [rbp+20h] BYREF
  CContactPickerActivatedEventArgs *v10; // [rsp+60h] [rbp+30h]
  void *v11; // [rsp+68h] [rbp+38h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v10 = 0LL;
  v9 = 0LL;
  v5 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v5;
  v11 = v5;
  if ( v5 )
  {
    v4 = CContactPickerActivatedEventArgs::CContactPickerActivatedEventArgs((CContactPickerActivatedEventArgs *)v5);
    v10 = v4;
    v9 = 0LL;
    v7 = Microsoft::WRL::WeakRef::WeakRef(&v11, a2);
    v6 = CContactPickerActivatedEventArgs::RuntimeClassInitialize(v4, v7);
    if ( v6 >= 0 )
      v6 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IContactPickerActivatedEventArgs,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>>(
             (__int64)v4,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v9);
  if ( v4 )
  {
    v10 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IContactPickerActivatedEventArgs,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(v4);
  }
  return (unsigned int)v6;
}
