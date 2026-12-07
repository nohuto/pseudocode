/*
 * XREFs of ?complete_and_fail@?$tip_test@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@@tip2@@QEAAXGPEBD@Z
 * Callers:
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1_::_1_::catch$102
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1
 * Callees:
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestCompletionKind@@GPEBD@Z
 */

void __fastcall tip2::tip_test<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>::complete_and_fail(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rcx

  v3 = *a1;
  if ( v3 )
  {
    tip2::details::shared_data<1,0,0>::complete_without_lock(v3 + 8, a2, a2, a3);
  }
}
