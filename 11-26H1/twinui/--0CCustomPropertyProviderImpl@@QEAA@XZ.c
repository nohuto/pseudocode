/*
 * XREFs of ??0CCustomPropertyProviderImpl@@QEAA@XZ @ 0x1801ABF28
 * Callers:
 *     ??0?$Selector@VCCustomPropertyProviderImpl@@U?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$ImplementsMarker@VCCustomPropertyProviderImpl@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801ABAC8 (--0-$Selector@VCCustomPropertyProviderImpl@@U-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Mic.c)
 * Callees:
 *     <none>
 */

CCustomPropertyProviderImpl *__fastcall CCustomPropertyProviderImpl::CCustomPropertyProviderImpl(
        CCustomPropertyProviderImpl *this)
{
  CCustomPropertyProviderImpl *result; // rax

  *(_QWORD *)this = &CCustomPropertyProviderImpl::`vftable'{for `Windows::UI::Xaml::Data::ICustomPropertyProvider'};
  *((_QWORD *)this + 1) = &CCustomPropertyProviderImpl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IPropertyValueProvider>'};
  result = this;
  *((_QWORD *)this + 3) = 0LL;
  return result;
}
