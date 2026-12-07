/*
 * XREFs of SepLogLpacAccessFailure
 * Callers:
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SepAccessCheckAndAuditAlarm
 *     SepCommonAccessCheckEx
 * Callees:
 *     DbgkQueueUserExceptionReport
 *     EtwTraceLpacAccessFailure
 *     memset_0
 *     SepGetStackTraceHash
 */

__int64 SepLogLpacAccessFailure()
{
  _DWORD v1[4]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v2; // [rsp+30h] [rbp-98h]
  int v3; // [rsp+38h] [rbp-90h]
  __int64 v4; // [rsp+40h] [rbp-88h]
  __int64 v5; // [rsp+48h] [rbp-80h]
  int v6; // [rsp+D0h] [rbp+8h] BYREF

  v6 = 0;
  if ( KeGetCurrentIrql() >= 2u || (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
    return 3221225659LL;
  }
  if ( !SeLpacEnableWatsonReporting )
  {
    return 3221226326LL;
  }
  SepGetStackTraceHash((ULONG *)&v6);
  EtwTraceLpacAccessFailure(v6);
  if ( SeLpacEnableWatsonThrottling
    && _interlockedbittestandset(
         &dword_140E68200[(unsigned __int64)(unsigned __int8)(v6 ^ BYTE2(v6) ^ ((unsigned __int16)(v6 ^ HIWORD(v6)) >> 8)) >> 5],
         ((unsigned __int8)(v6 ^ BYTE2(v6)) ^ (unsigned __int8)((unsigned __int16)(v6 ^ HIWORD(v6)) >> 8)) & 0x1F) )
  {
    return 0LL;
  }
  memset_0(v1, 0, 0x98uLL);
  v5 = (unsigned int)v6;
  v1[0] = -1073740791;
  v1[1] = 0;
  v2 = 0LL;
  v3 = 2;
  v4 = 43LL;
  return DbgkQueueUserExceptionReport((__int64)KeGetCurrentThread(), 0x1Eu, (__int64)v1);
}
