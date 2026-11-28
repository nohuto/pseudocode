/*
 * XREFs of ?_SetScrollAreaContentsVisibility@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804BFE80
 * Callers:
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1804BFCC4 (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800DEA70 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800DED4C (-end_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014A418 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x180242E34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperation_ea_180242E34.c)
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z @ 0x18034D780 (-get_or_add_flag_under_lock@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest@@@details@wil@@QEAA_NXZ @ 0x1804C05F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_IndividualConflictsD_ea_1804C05F8.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1804C0798 (-ensure_data@-$tip_test@V-$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTi.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::_SetScrollAreaContentsVisibility(
        IndividualConflictsDialogHWNDElement *this)
{
  int v1; // ebp
  int v3; // esi
  int v4; // edx
  char IsEnabled; // al
  const wchar_t *v6; // rcx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rbx
  const char *v9; // rdx
  tip2::details *v10; // r14
  __int64 v11; // rdi

  v1 = *((_DWORD *)this + 102);
  DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 41), v1 != 0);
  v3 = 4;
  v4 = 4;
  if ( !v1 )
    v4 = -3;
  DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 41), v4);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl);
  v6 = L"eltEmptyScrollArea";
  if ( !IsEnabled )
    v6 = L"eltEmptyScrollArea_old";
  v7 = StrToID(v6);
  Descendent = DirectUI::Element::FindDescendent(this, v7);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::GetImpl'::`2'::impl)
    && !Descendent )
  {
    v10 = tip2::details::reason_string(
            (tip2::details *)"IndividualConflictsDialogTipTest::reason::empty_scroll_area_element_not_found_failure",
            v9);
    v11 = *(_QWORD *)tip2::tip_test<tip2::details::merged_data<CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest,CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest>>::ensure_data((char *)this + 736)
        + 8LL;
    if ( tip2::details::shared_data<0,0,1>::begin_update(v11) )
      tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(v11, 2, (__int64)v10);
    tip2::details::shared_data<0,0,0>::end_update(v11);
  }
  DirectUI::Element::SetVisible(Descendent, v1 == 0);
  if ( v1 )
    v3 = -3;
  DirectUI::Element::SetLayoutPos(Descendent, v3);
}
