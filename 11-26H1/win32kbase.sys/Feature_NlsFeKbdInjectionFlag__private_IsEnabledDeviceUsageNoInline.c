/*
 * XREFs of Feature_NlsFeKbdInjectionFlag__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?NlsCodeInputToggleProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsHiraganaModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsKatakanaModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsRomanToggleProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsSbcsDbcsToggleProc@@YAHPEAUtagKE@@_KK@Z
 * Callees:
 *     Feature_NlsFeKbdInjectionFlag__private_IsEnabledFallback
 */

__int64 Feature_NlsFeKbdInjectionFlag__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NlsFeKbdInjectionFlag__private_featureState & 0x10) != 0 )
  {
    return Feature_NlsFeKbdInjectionFlag__private_featureState & 1;
  }
  else
  {
    return Feature_NlsFeKbdInjectionFlag__private_IsEnabledFallback(
             (unsigned int)Feature_NlsFeKbdInjectionFlag__private_featureState,
             3);
  }
}
