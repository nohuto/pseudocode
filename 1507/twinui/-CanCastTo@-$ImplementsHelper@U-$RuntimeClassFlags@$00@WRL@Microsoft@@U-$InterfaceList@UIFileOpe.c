/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIFileOpenPicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFileOpenPicker2@Pickers@Storage@Windows@@U?$InterfaceList@UIFileOpenPickerWithOperationId@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1804038D0
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIFileOpenPicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFileOpenPicker2@Pickers@Storage@Windows@@U?$InterfaceList@UIFileOpenPickerWithOperationId@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180403B6C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceL_ea_180403B6C.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileOpenPicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileOpenPicker2,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileOpenPickerWithOperationId,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r10
  _QWORD *v10; // r8
  __int64 v11; // r10

  if ( InlineIsEqualGUID(a2, &GUID_2ca8278a_12c5_4c5f_8977_94547793c241) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_8ceb6cd2_b446_46f7_b265_90f8e55ad650) )
    {
      *v7 = v9;
    }
    else if ( InlineIsEqualGUID(v6, &GUID_3f57b569_2522_4ca5_aa73_a15509f1fcbf) )
    {
      *v10 = v11 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v8;
  }
}
