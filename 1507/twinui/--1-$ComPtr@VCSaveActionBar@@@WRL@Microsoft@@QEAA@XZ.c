/*
 * XREFs of ??1?$ComPtr@VCSaveActionBar@@@WRL@Microsoft@@QEAA@XZ @ 0x1804118C0
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CSaveActionBar_ISaveActionBar_HWND_______ptr64_&___ptr64_CSafeElementListenerPtr_UIPicker__&___ptr64_enum_PICKER_TYPE_const_&___ptr64_Windows::Foundation::Collections::IVectorView_Windows::Storage::Pickers::IPickerFileType_____ptr64______ptr64_bool_&___ptr64_unsigned_short_const_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x18040FFD7 (_Microsoft--WRL--Details--MakeAndInitialize_CSaveActionBar_ISaveActionBar_HWND_______ptr64_-___p.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCActionBar@@U?$InterfaceList@VCUNCBar@@U?$InterfaceList@UISaveActionBar@@U?$InterfaceList@UINewFolderBar@@U?$InterfaceList@UIInputObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804183F0 (-Release@-$RuntimeClass@U-$InterfaceList@VCActionBar@@U-$InterfaceList@VCUNCBar@@U-_ea_1804183F0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CSaveActionBar>::~ComPtr<CSaveActionBar>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActionBar,Microsoft::WRL::Details::InterfaceList<CUNCBar,Microsoft::WRL::Details::InterfaceList<ISaveActionBar,Microsoft::WRL::Details::InterfaceList<INewFolderBar,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(result);
  }
  return result;
}
