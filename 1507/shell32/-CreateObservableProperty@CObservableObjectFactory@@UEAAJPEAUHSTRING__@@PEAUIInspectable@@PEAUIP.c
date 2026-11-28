/*
 * XREFs of ?CreateObservableProperty@CObservableObjectFactory@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@PEAUIPropertyValueProvider@Storage@Internal@Windows@@IPEAPEAUICustomProperty@Data@Xaml@UI@7@@Z @ 0x1803A6DA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGAEAPEAUIInspectable@@AEAIAEAPEAUIPropertyValueProvider@Storage@Internal@6@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBGAEAPEAUIInspectable@@AEAIAEAPEAUIPropertyValueProvider@Storage@Internal@7@@Z @ 0x1803A41EC (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGAEAPEAUIIn.c)
 */

__int64 __fastcall CObservableObjectFactory::CreateObservableProperty(
        CObservableObjectFactory *this,
        HSTRING a2,
        struct IInspectable *a3,
        struct Windows::Internal::Storage::IPropertyValueProvider *a4,
        unsigned int a5,
        struct Windows::UI::Xaml::Data::ICustomProperty **a6)
{
  struct Windows::UI::Xaml::Data::ICustomProperty **v6; // rbx
  PCWSTR StringRawBuffer; // [rsp+30h] [rbp-28h] BYREF
  struct IInspectable *v9; // [rsp+38h] [rbp-20h] BYREF
  struct Windows::Internal::Storage::IPropertyValueProvider *v10; // [rsp+40h] [rbp-18h] BYREF

  v6 = a6;
  v9 = a3;
  v10 = a4;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  return Microsoft::WRL::Details::MakeAndInitialize<CObservableProperty,Windows::UI::Xaml::Data::ICustomProperty,unsigned short const *,IInspectable * &,unsigned int &,Windows::Internal::Storage::IPropertyValueProvider * &>(
           v6,
           &StringRawBuffer,
           &v9,
           &a5,
           &v10);
}
