/*
 * XREFs of WPP_SF_sd
 * Callers:
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ
 * Callees:
 *     <none>
 */

__int64 WPP_SF_sd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids,
           92LL,
           (__int64)"CSession::QueryRemoteSessionType",
           33LL,
           (__int64)va,
           4LL,
           0LL);
}
