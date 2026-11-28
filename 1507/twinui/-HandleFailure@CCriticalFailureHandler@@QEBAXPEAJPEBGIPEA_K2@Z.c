/*
 * XREFs of ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x18051AA54
 * Callers:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?LAUNCHER_VERIFY_INIT_RESULT@CImmersiveLauncher@@AEAA_NPEAJ@Z @ 0x18011218C (-LAUNCHER_VERIFY_INIT_RESULT@CImmersiveLauncher@@AEAA_NPEAJ@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     IsDebuggerPresent_0 @ 0x18013C832 (IsDebuggerPresent_0.c)
 *     ?Instance@CCriticalFailureTelemetry@@KAPEAV1@XZ @ 0x18051ABF0 (-Instance@CCriticalFailureTelemetry@@KAPEAV1@XZ.c)
 *     ?ReportFailure_@CCriticalFailureTelemetry@@QEBAXJPEBGIPEA_K1_N@Z @ 0x18051AC78 (-ReportFailure_@CCriticalFailureTelemetry@@QEBAXJPEBGIPEA_K1_N@Z.c)
 *     ?_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z @ 0x18051ADAC (-_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z.c)
 *     ?_RaiseFailFastException@CCriticalFailureHandler@@AEBAXJPEA_K0@Z @ 0x18051AF60 (-_RaiseFailFastException@CCriticalFailureHandler@@AEBAXJPEA_K0@Z.c)
 *     ?_RecordFailure@CCriticalFailureHandler@@AEBAXJPEBGIPEA_K1@Z @ 0x18051B05C (-_RecordFailure@CCriticalFailureHandler@@AEBAXJPEBGIPEA_K1@Z.c)
 */

void __fastcall CCriticalFailureHandler::HandleFailure(
        CCriticalFailureHandler *this,
        int *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  bool v7; // bp
  wil::TraceLoggingProvider *v8; // rax
  CCriticalFailureHandler *v9; // rcx
  CCriticalFailureTelemetry *v10; // rcx
  CCriticalFailureHandler *v11; // rcx

  if ( qword_18072D010 )
    ((void (__fastcall *)(_QWORD, const unsigned __int16 *, _QWORD))qword_18072D010)((unsigned int)*a2, a3, a4);
  v7 = CCriticalFailureHandler::_MatchesPreviousFailure(this, *a2, a3, a4, 0LL, 0LL);
  v8 = CCriticalFailureTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v8) )
  {
    CCriticalFailureTelemetry::Instance();
    CCriticalFailureTelemetry::ReportFailure_(v10, *a2, a3, a4, 0LL, 0LL, v7);
  }
  if ( !v7 || IsDebuggerPresent_0() )
  {
    CCriticalFailureHandler::_RecordFailure(v9, *a2, a3, a4, 0LL, 0LL);
    CCriticalFailureHandler::_RaiseFailFastException(v11, *a2, 0LL, 0LL);
  }
  else if ( qword_18072D018 )
  {
    ((void (__fastcall *)(_QWORD, const unsigned __int16 *, _QWORD))qword_18072D018)((unsigned int)*a2, a3, a4);
  }
  *a2 = -2144862209;
}
