/*
 * XREFs of SendWinlogonPowerMessageWorker
 * Callers:
 *     xxxSendWinlogonPowerMessage
 * Callees:
 *     ??0CAcquireReleaseRundownProtection@@QEAA@PEAU_EX_RUNDOWN_REF@@@Z
 *     ??1CAcquireReleaseRundownProtection@@QEAA@XZ
 *     WmsgpSendPSPMessage
 */

__int64 __fastcall SendWinlogonPowerMessageWorker(__int64 a1, __int128 *a2, __int64 a3)
{
  unsigned __int32 v3; // ebx
  int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  struct _EX_RUNDOWN_REF *UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  RPC_STATUS v15; // eax
  __int128 v16; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int32 v17; // [rsp+50h] [rbp+18h] BYREF
  _EX_RUNDOWN_REF *v18; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  v17 = 0;
  v5 = a1;
  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 70488) )
  {
    return 0LL;
  }
  UserSessionState = (struct _EX_RUNDOWN_REF *)W32GetUserSessionState(v7, v6, v8);
  CAcquireReleaseRundownProtection::CAcquireReleaseRundownProtection(
    (CAcquireReleaseRundownProtection *)&v18,
    UserSessionState + 8812);
  if ( v18 )
  {
    v16 = *a2;
    v14 = W32GetUserSessionState(v12, v11, v13);
    v15 = WmsgpSendPSPMessage(*(_QWORD *)(v14 + 70488), v5, &v16, (RPC_STATUS *)&v17);
    v3 = v17;
    if ( v15 < 0 )
    {
      v3 = v15;
    }
  }
  CAcquireReleaseRundownProtection::~CAcquireReleaseRundownProtection(&v18);
  return v3;
}
