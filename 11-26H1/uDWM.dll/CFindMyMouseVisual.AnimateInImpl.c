/*
 * XREFs of ?AnimateInImpl@CFindMyMouseVisual@@AEAAXXZ
 * Callers:
 *     ?AnimateIn@CFindMyMouseVisual@@QEAAJXZ
 *     ?CycleAnimation@CFindMyMouseVisual@@QEAAJV?$shared_any_t@V?$event_t@V?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@V?$function@$$A6AXXZ@std@@@Z
 * Callees:
 *     ??$try_as@UCompositionAnimation@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUCompositionAnimation@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$try_as@UCompositionEasingFunction@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUCompositionEasingFunction@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?Compositor@?$consume_Windows_UI_Composition_ICompositionObject@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateCubicBezierEasingFunction@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@0@Z
 *     ?CreateLinearEasingFunction@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateScalarKeyFrameAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateVector3KeyFrameAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Duration@?$consume_Windows_UI_Composition_IKeyFrameAnimation@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?InsertKeyFrame@?$consume_Windows_UI_Composition_IScalarKeyFrameAnimation@UIScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@MM@Z
 *     ?InsertKeyFrame@?$consume_Windows_UI_Composition_IScalarKeyFrameAnimation@UIScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@MMAEBUCompositionEasingFunction@Composition@UI@Windows@3@@Z
 *     ?InsertKeyFrame@?$consume_Windows_UI_Composition_IVector3KeyFrameAnimation@UIVector3KeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@MAEBUfloat3@Numerics@Foundation@Windows@3@@Z
 *     ?InsertKeyFrame@?$consume_Windows_UI_Composition_IVector3KeyFrameAnimation@UIVector3KeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@MAEBUfloat3@Numerics@Foundation@Windows@3@AEBUCompositionEasingFunction@Composition@UI@73@@Z
 *     ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z
 */

// Hidden C++ exception states: #wind=10
void __fastcall CFindMyMouseVisual::AnimateInImpl(CFindMyMouseVisual *this)
{
  __int64 (__fastcall ****v2)(_QWORD, void *, __int64 *); // rdi
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // [rsp+20h] [rbp-50h] BYREF
  int v12; // [rsp+28h] [rbp-48h]
  void (__fastcall ***v13)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-40h] BYREF
  void (__fastcall ***v14)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-38h] BYREF
  void (__fastcall ***v15)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp-30h] BYREF
  _QWORD v16[5]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+90h] [rbp+20h] BYREF
  __int64 *v18; // [rsp+98h] [rbp+28h] BYREF
  __int64 *v19; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+38h] BYREF

  v2 = (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))((char *)this + 184);
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::SpriteVisual>::Compositor(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 23,
    &v18);
  v17 = 0x3F8000003F147AE1LL;
  v19 = 0LL;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateCubicBezierEasingFunction(
    (__int64 *)&v18,
    &v15,
    (unsigned int *)&v19,
    (unsigned int *)&v17);
  v20 = 0x3F8000003DB851ECLL;
  v11 = 0x3DCCCCCD3EAE147BLL;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateCubicBezierEasingFunction(
    (__int64 *)&v18,
    &v14,
    (unsigned int *)&v11,
    (unsigned int *)&v20);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateLinearEasingFunction(
    &v18,
    &v13);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateVector3KeyFrameAnimation(
    &v18,
    &v19);
  v11 = 0x3FE666663FE66666LL;
  v12 = 1065353216;
  winrt::impl::consume_Windows_UI_Composition_IVector3KeyFrameAnimation<winrt::Windows::UI::Composition::IVector3KeyFrameAnimation>::InsertKeyFrame(
    &v19,
    v3,
    &v11);
  winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionEasingFunction,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v17,
    v14);
  v11 = 0x3F99999A3F99999ALL;
  v12 = 1065353216;
  winrt::impl::consume_Windows_UI_Composition_IVector3KeyFrameAnimation<winrt::Windows::UI::Composition::IVector3KeyFrameAnimation>::InsertKeyFrame(
    &v19,
    v4,
    &v11,
    &v17);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v17);
  v17 = 2500000LL;
  winrt::impl::consume_Windows_UI_Composition_IKeyFrameAnimation<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation>::Duration(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v19,
    &v17);
  winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionAnimation,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v17,
    (void (__fastcall ***)(_QWORD, void *, __int64 *))v19);
  winrt::param::hstring::hstring((winrt::param::hstring *)v16, L"Scale");
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::CompositionEffectBrush>::StartAnimation(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 24,
    v16,
    &v17);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v17);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScalarKeyFrameAnimation(
    &v18,
    &v17);
  winrt::impl::consume_Windows_UI_Composition_IScalarKeyFrameAnimation<winrt::Windows::UI::Composition::IScalarKeyFrameAnimation>::InsertKeyFrame(
    &v17,
    v5,
    v6);
  winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionEasingFunction,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v20,
    v15);
  winrt::impl::consume_Windows_UI_Composition_IScalarKeyFrameAnimation<winrt::Windows::UI::Composition::IScalarKeyFrameAnimation>::InsertKeyFrame(
    (__int64 **)&v17,
    v7,
    v8,
    &v20);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v20);
  winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionEasingFunction,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v20,
    v13);
  winrt::impl::consume_Windows_UI_Composition_IScalarKeyFrameAnimation<winrt::Windows::UI::Composition::IScalarKeyFrameAnimation>::InsertKeyFrame(
    (__int64 **)&v17,
    v9,
    v10,
    &v20);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v20);
  v20 = 2500000LL;
  winrt::impl::consume_Windows_UI_Composition_IKeyFrameAnimation<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation>::Duration(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v17,
    &v20);
  winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionAnimation,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v20,
    (void (__fastcall ***)(_QWORD, void *, __int64 *))v17);
  winrt::param::hstring::hstring((winrt::param::hstring *)v16, L"Opacity");
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::CompositionEffectBrush>::StartAnimation(
    v2,
    v16,
    &v20);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v20);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v17);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v19);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v13);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v14);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v15);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v18);
}
