/*
 * XREFs of ?RuntimeClassInitialize@CObservableProperty@@QEAAJPEBGPEAUIInspectable@@IPEAUIPropertyValueProvider@Storage@Internal@Windows@@@Z @ 0x18037C468
 * Callers:
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspectable@@AEAIPEAVCObservableItemCollection@@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBG$$QEAPEAUIInspectable@@AEAI$$QEAPEAVCObservableItemCollection@@@Z @ 0x1802A6F20 (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspe.c)
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGAEAPEAUIInspectable@@AEAIAEAPEAUIPropertyValueProvider@Storage@Internal@6@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBGAEAPEAUIInspectable@@AEAIAEAPEAUIPropertyValueProvider@Storage@Internal@7@@Z @ 0x1802A7030 (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGAEAPEAUIIn.c)
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspectable@@AEAIPEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBG$$QEAPEAUIInspectable@@AEAI$$QEAPEAVCObservableItem@@@Z @ 0x1802A7120 (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@P_ea_1802A7120.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x180067E4C (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x1803761E4 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?_SetIsStream@CObservableProperty@@AEAAXXZ @ 0x18037FB94 (-_SetIsStream@CObservableProperty@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall CObservableProperty::RuntimeClassInitialize(
        CObservableProperty *this,
        const unsigned __int16 *a2,
        struct IInspectable *a3,
        int a4,
        struct Windows::Internal::Storage::IPropertyValueProvider *a5)
{
  char v7; // r8
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  const unsigned __int16 *v10; // [rsp+28h] [rbp-20h] BYREF

  v10 = a2;
  Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=((__int64 *)this + 6, (__int64)a3);
  *((_DWORD *)this + 17) = a4;
  if ( *((struct Windows::Internal::Storage::IPropertyValueProvider **)this + 7) != a5 )
  {
    if ( a5 )
      (*(void (__fastcall **)(struct Windows::Internal::Storage::IPropertyValueProvider *))(*(_QWORD *)a5 + 8LL))(a5);
    v9 = *((_QWORD *)this + 7);
    *((_QWORD *)this + 7) = a5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  CObservableProperty::_SetIsStream(this);
  return Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((HSTRING *)this + 5, (__int64 *)&v10, v7);
}
