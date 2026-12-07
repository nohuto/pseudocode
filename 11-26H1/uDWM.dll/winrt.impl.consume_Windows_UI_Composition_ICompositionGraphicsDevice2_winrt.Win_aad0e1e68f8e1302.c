/*
 * XREFs of ?CreateDrawingSurface2@?$consume_Windows_UI_Composition_ICompositionGraphicsDevice2@UCompositionGraphicsDevice@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUSizeInt32@Graphics@Windows@3@AEBW4DirectXPixelFormat@DirectX@563@AEBW4DirectXAlphaMode@8563@@Z
 * Callers:
 *     ?OnGraphicsDeviceLost@CFindMyMouseVisual@@QEAAJXZ
 * Callees:
 *     ??$try_as_with_reason@UICompositionGraphicsDevice2@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUICompositionGraphicsDevice2@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@AEAUhresult@1@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionGraphicsDevice2<winrt::Windows::UI::Composition::CompositionGraphicsDevice>::CreateDrawingSurface2(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2,
        _QWORD *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  signed int v8; // eax
  unsigned int v10; // [rsp+38h] [rbp-18h] BYREF
  const char *v11; // [rsp+40h] [rbp-10h]
  __int64 v12; // [rsp+48h] [rbp-8h]
  __int64 v13; // [rsp+80h] [rbp+30h] BYREF
  signed int v14; // [rsp+88h] [rbp+38h] BYREF
  int v15; // [rsp+8Ch] [rbp+3Ch]
  __int64 v16; // [rsp+90h] [rbp+40h] BYREF

  v15 = HIDWORD(a2);
  v16 = 0LL;
  v14 = 0;
  winrt::impl::try_as_with_reason<winrt::Windows::UI::Composition::ICompositionGraphicsDevice2,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v13,
    *a1,
    &v14);
  v10 = 2724;
  v11 = "OneCoreUap\\Internal\\BuildMetadata\\internal\\cppwinrt\\winrt\\Windows.UI.Composition.h";
  v12 = 0LL;
  winrt::check_hresult(&v14, v14, &v10);
  v10 = 2726;
  v11 = "OneCoreUap\\Internal\\BuildMetadata\\internal\\cppwinrt\\winrt\\Windows.UI.Composition.h";
  v12 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v13 + 48LL))(
         v13,
         *a3,
         *a4,
         *a5,
         &v16);
  winrt::check_hresult(&v14, v8, &v10);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v13);
  *a2 = v16;
  return a2;
}
