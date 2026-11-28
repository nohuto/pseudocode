/*
 * XREFs of ??1?$ComPtr@VCBasketActionBar@@@WRL@Microsoft@@QEAA@XZ @ 0x180411878
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CBasketActionBar_IBasketActionBar_HWND_______ptr64_&___ptr64_CSafeElementListenerPtr_UIPicker__&___ptr64_enum_PICKER_TYPE_const_&___ptr64_enum_BASKET_ITEM_TYPE_enum_PICKER_SELECTION_MODE_FLAGS_const_&___ptr64_unsigned_short_const_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x18040FB21 (_Microsoft--WRL--Details--MakeAndInitialize_CBasketActionBar_IBasketActionBar_HWND_______ptr64_-.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@U?$InterfaceList@UIVirtualDesktopThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180246500 (-Release@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@U-$InterfaceList_ea_180246500.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CBasketActionBar>::~ComPtr<CBasketActionBar>(__int64 *a1, volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopThumbnail,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
             result,
             a2);
  }
  return result;
}
