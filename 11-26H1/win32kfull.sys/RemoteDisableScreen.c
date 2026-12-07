/*
 * XREFs of RemoteDisableScreen
 * Callers:
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     xxxRemoteStopScreenUpdates
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     PopAndFreeW32ThreadLock
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxSwitchDesktop
 */

__int64 __fastcall RemoteDisableScreen(__int64 a1, _QWORD *a2, __int64 a3, _DWORD *a4)
{
  unsigned int v8; // ebx
  char v9; // si
  char v10; // bp
  __int64 UserSessionState; // rax
  void *v12; // rbx
  __int64 v13; // rdx
  _QWORD v15[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v16; // [rsp+50h] [rbp-38h]
  _QWORD v17[3]; // [rsp+58h] [rbp-30h] BYREF

  v8 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v9 = 0;
  }
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, (_DWORD)WPP_GLOBAL_Control, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 70528),
      4u,
      3u,
      0xEu,
      (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids);
  }
  if ( (_QWORD *)a1 == a2 )
  {
    if ( a2 )
    {
      *a4 = 1;
    }
  }
  else if ( a2 )
  {
    v12 = (void *)a2[5];
    LockObjectAssignment(a3, a1);
    *a4 = 1;
    Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v17, v12);
    Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v15, a2);
    v8 = xxxSwitchDesktop((__int64)v12, (__int64)a2, 2, 0);
    if ( v16 != -1 )
    {
      PopAndFreeW32ThreadLock((__int64)v15, v13);
      v16 = -1LL;
    }
    if ( v17[2] != -1LL )
    {
      PopAndFreeW32ThreadLock((__int64)v17, v13);
    }
  }
  return v8;
}
