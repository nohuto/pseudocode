/*
 * XREFs of ??R?$CLambdaHandler@V_lambda_2f852d2b545be93c73f27fba725d5a18_@@@CCrashDetector@@UEAAXXZ @ 0x1801FA840
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 */

__int64 CCrashDetector::CLambdaHandler<_lambda_2f852d2b545be93c73f27fba725d5a18_>::operator()()
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 22), 0x15u, (__int64)&WPP_9d6c808795470dba4a115aec5086a52b_Traceguids);
  }
  return CMediaPlaybackDataSourceService::s_RevokeService();
}
