/*
 * XREFs of ??1TextUICapabilityController@KeyboardHosting@@EEAA@XZ
 * Callers:
 *     ??_ETextUICapabilityController@KeyboardHosting@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 */

void __fastcall KeyboardHosting::TextUICapabilityController::~TextUICapabilityController(
        KeyboardHosting::TextUICapabilityController *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  wil::details *v3; // rcx
  wil::details *v4; // rcx
  wil::details *v5; // rcx
  wil::details *v6; // rcx
  wil::details *v7; // rcx
  wil::details *v8; // rcx
  wil::details *v9; // rcx
  wil::details *v10; // rcx
  wil::details *v11; // rcx
  wil::details *v12; // rcx
  wil::details *v13; // rcx
  wil::details *v14; // rcx

  *(_QWORD *)this = &KeyboardHosting::TextUICapabilityController::`vftable';
  *((_QWORD *)this + 1) = &KeyboardHosting::HwndHostPositionObserver::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource>>'};
  *((_QWORD *)this + 5) = &KeyboardHosting::TextUICapabilityController::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource>>'};
  v3 = (wil::details *)*((_QWORD *)this + 21);
  if ( v3 )
  {
    wil::details::delete_wnf_subscription_state(v3, a2);
  }
  v4 = (wil::details *)*((_QWORD *)this + 20);
  if ( v4 )
  {
    wil::details::delete_wnf_subscription_state(v4, a2);
  }
  v5 = (wil::details *)*((_QWORD *)this + 19);
  if ( v5 )
  {
    wil::details::delete_wnf_subscription_state(v5, a2);
  }
  v6 = (wil::details *)*((_QWORD *)this + 18);
  if ( v6 )
  {
    wil::details::delete_wnf_subscription_state(v6, a2);
  }
  v7 = (wil::details *)*((_QWORD *)this + 17);
  if ( v7 )
  {
    wil::details::delete_wnf_subscription_state(v7, a2);
  }
  v8 = (wil::details *)*((_QWORD *)this + 16);
  if ( v8 )
  {
    wil::details::delete_wnf_subscription_state(v8, a2);
  }
  v9 = (wil::details *)*((_QWORD *)this + 15);
  if ( v9 )
  {
    wil::details::delete_wnf_subscription_state(v9, a2);
  }
  v10 = (wil::details *)*((_QWORD *)this + 14);
  if ( v10 )
  {
    wil::details::delete_wnf_subscription_state(v10, a2);
  }
  v11 = (wil::details *)*((_QWORD *)this + 13);
  if ( v11 )
  {
    wil::details::delete_wnf_subscription_state(v11, a2);
  }
  v12 = (wil::details *)*((_QWORD *)this + 12);
  if ( v12 )
  {
    wil::details::delete_wnf_subscription_state(v12, a2);
  }
  v13 = (wil::details *)*((_QWORD *)this + 11);
  if ( v13 )
  {
    wil::details::delete_wnf_subscription_state(v13, a2);
  }
  v14 = (wil::details *)*((_QWORD *)this + 10);
  if ( v14 )
  {
    wil::details::delete_wnf_subscription_state(v14, a2);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase>((__int64)this);
}
