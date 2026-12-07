/*
 * XREFs of ?xxxTooltipCallback@@YAXW4tagTOOLTIPID@@PEAUHFONT__@@PEAUHWND__@@@Z
 * Callers:
 *     ?xxxCreateTooltip@@YAXPEAUtagDESKTOP@@PEAUtagWND@@H@Z
 *     ?xxxOnTrackingWindowDestroyed@@YAXPEAUtagTHREADINFO@@PEAUtagDESKTOP@@@Z
 *     xxxCancelMouseMoveTracking
 *     xxxProcessEventMessage
 *     xxxTrackMouseMove
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 */

void __fastcall xxxTooltipCallback(int a1, __int64 a2, __int64 a3)
{
  _DWORD v3[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+38h] [rbp-20h]
  __int64 v5; // [rsp+40h] [rbp-18h]
  int v6; // [rsp+60h] [rbp+8h] BYREF
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF
  char v8; // [rsp+70h] [rbp+18h] BYREF

  v3[0] = a1;
  v3[1] = 0;
  v4 = a2;
  v5 = a3;
  v7 = 0LL;
  v6 = 0;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v8, a2);
  EtwTraceBeginCallback(132LL);
  KeUserModeCallback(132LL, (__int64)v3, 24LL, (__int64)&v7, (__int64)&v6);
  EtwTraceEndCallback(132LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v8);
}
