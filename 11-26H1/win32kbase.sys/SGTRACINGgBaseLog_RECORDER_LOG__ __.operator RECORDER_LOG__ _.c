/*
 * XREFs of ??B?$SGTRACINGgBaseLog@PEAURECORDER_LOG__@@@@QEBAPEAURECORDER_LOG__@@XZ
 * Callers:
 *     ?UnreferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SGTRACINGgBaseLog<RECORDER_LOG__ *>::operator RECORDER_LOG__ *(__int64 a1, __int64 a2, __int64 a3)
{
  return *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 70512);
}
