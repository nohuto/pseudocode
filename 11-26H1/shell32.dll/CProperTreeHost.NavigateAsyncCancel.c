/*
 * XREFs of ?NavigateAsyncCancel@CProperTreeHost@@AEAAXXZ
 * Callers:
 *     ?_ConnectToView@CProperTreeHost@@AEAAJH@Z
 *     ?NavigateToAsync@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ
 *     ?OnNavigateAsync@CProperTreeHost@@AEAAXXZ
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Cancel@NavigateAsyncStateMachine@@QEAAXXZ
 */

void __fastcall CProperTreeHost::NavigateAsyncCancel(CProperTreeHost *this)
{
  RTL_SRWLOCK *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  RTL_SRWLOCK *v4; // rcx
  std::_Ref_count_base *v5; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl);
  v2 = (RTL_SRWLOCK *)*((_QWORD *)this + 80);
  if ( v2 )
  {
    NavigateAsyncStateMachine::Cancel(v2);
    v3 = (std::_Ref_count_base *)*((_QWORD *)this + 81);
    *((_QWORD *)this + 80) = 0LL;
    *((_QWORD *)this + 81) = 0LL;
    if ( v3 )
    {
      std::_Ref_count_base::_Decref(v3);
    }
  }
  v4 = (RTL_SRWLOCK *)*((_QWORD *)this + 82);
  if ( v4 )
  {
    NavigateAsyncStateMachine::Cancel(v4);
    v5 = (std::_Ref_count_base *)*((_QWORD *)this + 83);
    *((_QWORD *)this + 82) = 0LL;
    *((_QWORD *)this + 83) = 0LL;
    if ( v5 )
    {
      std::_Ref_count_base::_Decref(v5);
    }
  }
}
