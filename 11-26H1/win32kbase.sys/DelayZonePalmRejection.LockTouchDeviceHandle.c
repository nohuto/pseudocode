/*
 * XREFs of ?LockTouchDeviceHandle@DelayZonePalmRejection@@AEAAXXZ
 * Callers:
 *     ?ProcessInput@DelayZonePalmRejection@@QEAA_NPEAX@Z
 * Callees:
 *     HMAssignmentLock
 */

void __fastcall DelayZonePalmRejection::LockTouchDeviceHandle(DelayZonePalmRejection *this, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // r8
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( !*((_QWORD *)this + 3) )
  {
    v3 = *((_QWORD *)this + 2);
    v5[0] = (char *)this + 24;
    v5[1] = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(this, a2, a3) + 21000) + 40LL * (unsigned __int16)v3);
    HMAssignmentLock((__int64)v5, 0LL, v4);
  }
}
