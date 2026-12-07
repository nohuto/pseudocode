/*
 * XREFs of ?ResetAccelerationCurves@CDeviceAcceleration@@QEAAXXZ
 * Callers:
 *     ResetAccelerationCurves
 * Callees:
 *     ?LockExclusivelyHeld@CInputConfig@@SA_NXZ
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CDeviceAcceleration::ResetAccelerationCurves(CDeviceAcceleration *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  _QWORD **v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r15
  __int64 v12; // rdx
  __int64 v13; // r8
  _QWORD **v14; // rbx
  _QWORD *i; // rdi
  _QWORD **v16; // rcx
  __int64 v17; // r13
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rsi
  _QWORD *j; // rbx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 UserSessionState; // [rsp+70h] [rbp+18h]

  UserSessionState = W32GetUserSessionState(this, a2, a3);
  ExEnterCriticalRegionAndAcquireResourceExclusive(*(PERESOURCE *)(UserSessionState + 19832));
  v7 = *(_QWORD ***)(W32GetUserSessionState(v5, v4, v6) + 19824);
  v11 = W32GetUserSessionState(v9, v8, v10);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v11 + 19832));
  v14 = (_QWORD **)*v7;
  for ( i = (_QWORD *)**v7; ; i = (_QWORD *)*i )
  {
    v16 = 0LL;
    if ( v14 != v7 )
    {
      v16 = v14 + 2;
    }
    if ( !v16 )
    {
      break;
    }
    v17 = W32GetUserSessionState(v16, v12, v13);
    ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v17 + 19832));
    v20 = 1456LL;
    if ( v14 != v7 )
    {
      v20 = (__int64)(v14 + 184);
    }
    for ( j = *(_QWORD **)v20; ; j = (_QWORD *)*j )
    {
      v22 = 0LL;
      if ( j != (_QWORD *)v20 )
      {
        v22 = (__int64)(j + 2);
      }
      if ( !v22 )
      {
        break;
      }
      if ( !CInputConfig::LockExclusivelyHeld(v22, v18, v19) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 140);
      }
      v23 = 200LL;
      v24 = 20LL;
      if ( j != (_QWORD *)v20 )
      {
        v23 = (__int64)(j + 27);
        v24 = (__int64)j + 36;
      }
      (**(void (__fastcall ***)(CDeviceAcceleration *, _QWORD, __int64))this)(this, *(unsigned __int16 *)v24, v23);
    }
    ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v17 + 19832));
    v14 = (_QWORD **)i;
  }
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v11 + 19832));
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19832));
}
