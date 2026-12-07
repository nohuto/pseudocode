/*
 * XREFs of ?HandleEditControlFocusChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJEPEAW4ShellRequestType@2Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$HandleEditControlFocusChanged@AEAEAEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@TouchKeyboardExperienceTelemetryLogger@@SAXAEAEAEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@Z
 *     ??$HandleEditControlFocusChanged@AEAEAEBW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@TouchKeyboardExperienceTelemetryLogger@@SAXAEAEAEBW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ResetEmbeddedHandwritingFlagOnFocusLoss@@@details@wil@@QEAA_NXZ
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::HandleEditControlFocusChanged(
        KeyboardHosting::TabTipAdapterPolicy *this,
        __int64 a2,
        enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *a3)
{
  char v4; // di
  char v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v4 = a2;
  if ( a3 )
  {
    *(_DWORD *)a3 = 0;
    TouchKeyboardExperienceTelemetryLogger::HandleEditControlFocusChanged<unsigned char &,enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType &>(
      &v6,
      (char *)a3);
  }
  else
  {
    TouchKeyboardExperienceTelemetryLogger::HandleEditControlFocusChanged<unsigned char &,enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType const &>(
      &v6,
      a2);
  }
  *((_BYTE *)this + 580) = 0;
  *((_BYTE *)this + 624) = v4 != 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ResetEmbeddedHandwritingFlagOnFocusLoss>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ResetEmbeddedHandwritingFlagOnFocusLoss>::GetImpl'::`2'::impl)
    && !v4 )
  {
    *((_BYTE *)this + 623) = 0;
  }
  return 0LL;
}
