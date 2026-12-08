/*
 * XREFs of ?xxxDeferredDesktopRotation@@YA_KXZ
 * Callers:
 *     ?xxxFreeWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     NtUserDeferredDesktopRotation
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ??0Win32RawThreadLock@CMonitorTopology@@QEAA@PEAV1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     Feature_RemoveDeferredRotation__private_IsEnabledDeviceUsageNoInline
 *     PopAndFreeW32ThreadLock
 *     xxxDesktopsRecalcAndBroadcastDisplayChange
 */

unsigned __int64 xxxDeferredDesktopRotation(void)
{
  _QWORD *v0; // rdi
  __int64 *v1; // rax
  __int64 v2; // rcx
  int v3; // eax
  struct CMonitorTopology *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  _QWORD v10[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+40h] [rbp-28h]
  _BYTE v12[32]; // [rsp+48h] [rbp-20h] BYREF
  int v13; // [rsp+70h] [rbp+8h] BYREF

  if ( !(unsigned int)Feature_RemoveDeferredRotation__private_IsEnabledDeviceUsageNoInline() )
  {
    v0 = (_QWORD *)*((_QWORD *)PtiCurrent() + 61);
    v1 = (__int64 *)v0[1];
    if ( v1 )
    {
      v2 = *v1;
      v3 = *(_DWORD *)(*v1 + 64);
      if ( (v3 & 2) != 0 )
      {
        *(_DWORD *)(v2 + 64) = v3 & 0xFFFFFFFD;
        v4 = (struct CMonitorTopology *)v0[677];
        v0[677] = 0LL;
        CMonitorTopology::Win32RawThreadLock::Win32RawThreadLock((CMonitorTopology::Win32RawThreadLock *)v12, v4);
        Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v10, v0);
        v13 = 0;
        UserSessionState = W32GetUserSessionState(v6, v5);
        xxxDesktopsRecalcAndBroadcastDisplayChange(
          (__int64)v0,
          v4,
          *(_WORD *)(*(_QWORD *)(UserSessionState + 21040) + 6996LL),
          1,
          &v13,
          0LL);
        if ( v11 != -1 )
        {
          PopAndFreeW32ThreadLock((__int64)v10, v8);
          v11 = -1LL;
        }
        PopAndFreeW32ThreadLock((__int64)v12, v8);
      }
    }
  }
  return 0LL;
}
