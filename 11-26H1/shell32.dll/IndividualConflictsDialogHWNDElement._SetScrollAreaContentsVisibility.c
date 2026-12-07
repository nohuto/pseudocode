/*
 * XREFs of ?_SetScrollAreaContentsVisibility@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 * Callers:
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest@@@details@wil@@QEAA_NXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

void __fastcall IndividualConflictsDialogHWNDElement::_SetScrollAreaContentsVisibility(
        IndividualConflictsDialogHWNDElement *this,
        __int64 a2)
{
  int v2; // ebp
  unsigned int v4; // esi
  __int64 v5; // rdx
  char IsEnabled; // al
  const wchar_t *v7; // rcx
  unsigned __int16 v8; // ax
  __int64 Descendent; // rbx
  const char *v10; // rdx
  tip2::details *v11; // r14
  volatile signed __int32 *v12; // rdi

  v2 = *((_DWORD *)this + 102);
  LOBYTE(a2) = v2 != 0;
  DirectUI::Element::SetVisible(*((_QWORD *)this + 41), a2);
  v4 = 4;
  v5 = 4LL;
  if ( !v2 )
  {
    v5 = 4294967293LL;
  }
  DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 41), v5);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl);
  v7 = L"eltEmptyScrollArea";
  if ( !IsEnabled )
  {
    v7 = L"eltEmptyScrollArea_old";
  }
  v8 = StrToID((__int64)v7);
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v8);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::GetImpl'::`2'::impl)
    && !Descendent )
  {
    v11 = tip2::details::reason_string(
            (tip2::details *)"IndividualConflictsDialogTipTest::reason::empty_scroll_area_element_not_found_failure",
            v10);
    v12 = *tip2::tip_test<tip2::details::merged_data<CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest,CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest>>::ensure_data((volatile signed __int32 **)this + 92)
        + 2;
    if ( tip2::details::shared_data<0,0,1>::begin_update((__int64)v12) )
    {
      tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock((__int64)v12, 2, (__int64)v11);
    }
    tip2::details::shared_data<0,0,0>::end_update((__int64)v12);
  }
  LOBYTE(v10) = v2 == 0;
  DirectUI::Element::SetVisible(Descendent, (__int64)v10);
  if ( v2 )
  {
    v4 = -3;
  }
  DirectUI::Element::SetLayoutPos(Descendent, v4);
}
