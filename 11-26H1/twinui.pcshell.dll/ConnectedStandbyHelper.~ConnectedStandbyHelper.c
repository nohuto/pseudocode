/*
 * XREFs of ??1ConnectedStandbyHelper@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VConnectedStandbyHelper@@@std@@EEAAXXZ
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 */

void __fastcall ConnectedStandbyHelper::~ConnectedStandbyHelper(
        ConnectedStandbyHelper *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  wil::details *v3; // rcx
  std::_Ref_count_base *v4; // rcx

  v3 = (wil::details *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    wil::details::delete_wnf_subscription_state(v3, a2);
  }
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v4 )
  {
    std::_Ref_count_base::_Decwref(v4);
  }
}
