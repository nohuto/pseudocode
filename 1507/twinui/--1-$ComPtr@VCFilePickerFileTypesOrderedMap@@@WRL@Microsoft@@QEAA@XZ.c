/*
 * XREFs of ??1?$ComPtr@VCFilePickerFileTypesOrderedMap@@@WRL@Microsoft@@QEAA@XZ @ 0x180400BC0
 * Callers:
 *     _Microsoft::WRL::Details::Make_CFilePickerFileTypesOrderedMap_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::Pickers::IPickerFileType_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::Pickers::IPickerFileType_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::Pickers::IPickerFileType_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::Pickers::IPickerFileType_____ptr64________ptr64__::_1_::dtor$0 @ 0x1803FAAF9 (_Microsoft--WRL--Details--Make_CFilePickerFileTypesOrderedMap_Windows--Foundation--Collections--.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IMap@PEAUHSTRING__@@PEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18040ACA0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IMap@PEAUHSTRING__@@PEAU-$IVector@PEAUH_ea_18040ACA0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CFilePickerFileTypesOrderedMap>::~ComPtr<CFilePickerFileTypesOrderedMap>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IMap<HSTRING__ *,Windows::Foundation::Collections::IVector<HSTRING__ *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(result + 16);
  }
  return result;
}
