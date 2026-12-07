/*
 * XREFs of xxxClientFreeWindowClassExtraBytes
 * Callers:
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     xxxValidateClassAndSize
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall xxxClientFreeWindowClassExtraBytes(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF
  int v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF
  char v8; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0LL;
  v6 = 0;
  v3 = *(_QWORD *)(a1 + 40) - *((_QWORD *)PtiCurrent() + 63);
  v5[1] = a2;
  v5[0] = v3;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v8, v4);
  EtwTraceBeginCallback(124LL);
  KeUserModeCallback(124LL, (__int64)v5, 16LL, (__int64)&v7, (__int64)&v6);
  EtwTraceEndCallback(124LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v8);
}
