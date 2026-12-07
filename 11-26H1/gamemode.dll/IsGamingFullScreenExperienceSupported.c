/*
 * XREFs of IsGamingFullScreenExperienceSupported
 * Callers:
 *     CanSetGamingFullScreenExperience
 *     IsGamingFullScreenExperienceActive
 *     RegisterGamingFullScreenExperienceChangeNotification
 *     SetGamingFullScreenExperience
 *     UnregisterGamingFullScreenExperienceChangeNotification
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62248898@@@details@wil@@QEAA_NXZ
 *     _Init_thread_footer
 *     _Init_thread_header
 *     _lambda_0e1b8b5bee743701abc9eb6319cea1a7_::operator()
 *     ComputeIsGamingFullScreenExperienceSupported
 */

__int64 IsGamingFullScreenExperienceSupported()
{
  unsigned __int8 IsEnabled; // al
  __int64 v1; // r8
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_62248898>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_62248898>::GetImpl'::`2'::impl);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(retaddr, (void *)0x10B, v1, v2);
    return 0LL;
  }
  if ( !IsEnabled )
  {
    return ComputeIsGamingFullScreenExperienceSupported();
  }
  if ( dword_18001B110 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_18001B110);
    if ( dword_18001B110 == -1 )
    {
      dword_18001B114 = lambda_0e1b8b5bee743701abc9eb6319cea1a7_::operator()();
      Init_thread_footer(&dword_18001B110);
    }
  }
  return (unsigned int)dword_18001B114;
}
