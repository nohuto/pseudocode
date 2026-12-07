/*
 * XREFs of ?Size@?$consume_Windows_UI_Composition_IVisual@UContainerVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 * Callers:
 *     ?Initialize@CFindMyMouseVisual@@EEAAJXZ
 * Callees:
 *     ??$try_as_with_reason@UIVisual@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUIVisual@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@AEAUhresult@1@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::ContainerVisual>::Size(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        __int64 a2)
{
  signed int v2; // eax
  unsigned int v3; // [rsp+20h] [rbp-20h] BYREF
  const char *v4; // [rsp+28h] [rbp-18h]
  __int64 v5; // [rsp+30h] [rbp-10h]
  __int64 v6; // [rsp+50h] [rbp+10h] BYREF
  signed int v7; // [rsp+58h] [rbp+18h] BYREF
  int v8; // [rsp+5Ch] [rbp+1Ch]

  v8 = HIDWORD(a2);
  v7 = 0;
  winrt::impl::try_as_with_reason<winrt::Windows::UI::Composition::IVisual,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v6,
    *a1,
    &v7);
  v3 = 13073;
  v4 = "OneCoreUap\\Internal\\BuildMetadata\\internal\\cppwinrt\\winrt\\Windows.UI.Composition.h";
  v5 = 0LL;
  winrt::check_hresult(&v7, v7, &v3);
  v3 = 13075;
  v4 = "OneCoreUap\\Internal\\BuildMetadata\\internal\\cppwinrt\\winrt\\Windows.UI.Composition.h";
  v5 = 0LL;
  v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 288LL))(v6, 0x4316000043160000LL);
  winrt::check_hresult(&v7, v2, &v3);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v6);
}
