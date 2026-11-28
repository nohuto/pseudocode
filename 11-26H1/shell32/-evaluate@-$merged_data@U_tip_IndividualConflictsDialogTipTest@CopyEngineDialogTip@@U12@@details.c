/*
 * XREFs of ?evaluate@?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@EEAAXXZ @ 0x180242DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x180242E34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperation_ea_180242E34.c)
 */

__int64 __fastcall tip2::details::merged_data<CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest,CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest>::evaluate(
        __int64 a1)
{
  __int64 result; // rax
  char v3; // cl

  *(_BYTE *)(a1 + 272) = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl);
  result = *(_QWORD *)(a1 + 264);
  if ( *(_QWORD *)(result + 80) )
  {
    if ( *(_BYTE *)(result + 152) )
      return result;
    *(_BYTE *)(result + 152) = 3;
    *(_WORD *)(result + 154) = 0x4000;
  }
  else
  {
    v3 = *(_BYTE *)(result + 152);
    if ( (*(_DWORD *)(result + 56) & 0x200) != 0 )
    {
      if ( v3 )
        return result;
      *(_BYTE *)(result + 152) = 1;
      *(_WORD *)(result + 154) = 0x8000;
    }
    else
    {
      if ( v3 )
        return result;
      *(_BYTE *)(result + 152) = 3;
      *(_WORD *)(result + 154) = 16385;
    }
  }
  *(_QWORD *)(result + 160) = 0LL;
  return result;
}
