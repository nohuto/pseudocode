/*
 * XREFs of ?Offset@?$consume_Windows_UI_Composition_IVisual@UShapeVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat3@Numerics@Foundation@Windows@3@@Z
 * Callers:
 *     ?_UpdateInstructions@CCaptureBorderVisual@@IEAAJXZ
 * Callees:
 *     ??$try_as_with_reason@UIVisual@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUIVisual@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@AEAUhresult@1@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::ShapeVisual>::Offset(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        __int64 *a2)
{
  signed int v3; // eax
  __int64 v4; // [rsp+20h] [rbp-40h] BYREF
  const char *v5; // [rsp+28h] [rbp-38h]
  __int64 v6; // [rsp+30h] [rbp-30h]
  unsigned int v7; // [rsp+40h] [rbp-20h] BYREF
  const char *v8; // [rsp+48h] [rbp-18h]
  __int64 v9; // [rsp+50h] [rbp-10h]
  signed int v10; // [rsp+70h] [rbp+10h] BYREF
  __int64 v11; // [rsp+78h] [rbp+18h] BYREF

  v10 = 0;
  winrt::impl::try_as_with_reason<winrt::Windows::UI::Composition::IVisual,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v11,
    *a1,
    &v10);
  LODWORD(v4) = 12817;
  v5 = "OneCoreUap\\Internal\\BuildMetadata\\internal\\cppwinrt\\winrt\\Windows.UI.Composition.h";
  v6 = 0LL;
  winrt::check_hresult(&v10, v10, (unsigned int *)&v4);
  v7 = 12819;
  v8 = "OneCoreUap\\Internal\\BuildMetadata\\internal\\cppwinrt\\winrt\\Windows.UI.Composition.h";
  v9 = 0LL;
  v4 = *a2;
  LODWORD(v5) = *((_DWORD *)a2 + 2);
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 168LL))(v11, &v4);
  winrt::check_hresult(&v10, v3, &v7);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v11);
}
