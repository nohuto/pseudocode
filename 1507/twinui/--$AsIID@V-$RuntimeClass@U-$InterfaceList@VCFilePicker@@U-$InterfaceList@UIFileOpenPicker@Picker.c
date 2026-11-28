/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIFileOpenPicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFileOpenPicker2@Pickers@Storage@Windows@@U?$InterfaceList@UIFileOpenPickerWithOperationId@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIFileOpenPicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFileOpenPicker2@Pickers@Storage@Windows@@U?$InterfaceList@UIFileOpenPickerWithOperationId@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803F8B68
 * Callers:
 *     _lambda_9e0236efba1bc8769df24df7c49b0797_::operator() @ 0x180401848 (_lambda_9e0236efba1bc8769df24df7c49b0797_--operator().c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIFileOpenPicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFileOpenPicker2@Pickers@Storage@Windows@@U?$InterfaceList@UIFileOpenPickerWithOperationId@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040AB50 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UIFi_ea_18040AB50.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIFileOpenPicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFileOpenPicker2@Pickers@Storage@Windows@@U?$InterfaceList@UIFileOpenPickerWithOperationId@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180403B6C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceL_ea_180403B6C.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileOpenPicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileOpenPicker2,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileOpenPickerWithOperationId,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  int CanCastTo; // esi
  _QWORD *v8; // r8
  __int64 v10; // rdi

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    v10 = a1 + 16;
    *v5 = v10;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    return 0LL;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileOpenPicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileOpenPicker2,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileOpenPickerWithOperationId,Microsoft::WRL::Details::Nil>>>>>,0,1>::CanCastTo(
                  a1,
                  v6);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)CanCastTo;
  }
}
