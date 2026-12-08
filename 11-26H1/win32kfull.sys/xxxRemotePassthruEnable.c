/*
 * XREFs of xxxRemotePassthruEnable
 * Callers:
 *     NtUserRemotePassthruEnable
 * Callees:
 *     bDrvDisconnect
 *     GreDrvDisconnect
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxRemoteStopScreenUpdates
 */

__int64 xxxRemotePassthruEnable()
{
  Gre::Base *RemoteContext; // rbp
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 UserSessionState; // rsi
  char v5; // bl
  char v6; // di
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v16; // rax
  void *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  void *OutputBuffer; // rdi
  __int64 v23; // rdx
  __int64 v24; // rcx
  ULONG InputBufferLength; // ebx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  IoStatusBlock = 0LL;
  RemoteContext = (Gre::Base *)GreGetRemoteContext();
  UserSessionState = W32GetUserSessionState(v2, v1);
  v5 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v3 = WPP_GLOBAL_Control->Flags[0];
    if ( (v3 & 4) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v5 = 1;
    }
  }
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v7 = W32GetUserSessionState(v3, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(v7 + 70528),
      4u,
      3u,
      0x19u,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v8 = *(_QWORD *)(W32GetUserGdiSessionState(v3) + 40);
  if ( PsGetCurrentProcess(v10, v9, v11, v12) != v8 )
  {
    return 3221225506LL;
  }
  v16 = W32GetUserSessionState(v14, v13);
  v17 = *(void **)(UserSessionState + 70024);
  *(_DWORD *)(UserSessionState + 70420) = *(_QWORD *)(v16 + 14984) != gapulCvt_VK_84;
  ZwDeviceIoControlFile(v17, 0LL, 0LL, 0LL, &IoStatusBlock, 0x38080Fu, (PVOID)(UserSessionState + 70420), 4u, 0LL, 0);
  if ( *(_DWORD *)(W32GetUserSessionState(v19, v18) + 15224) )
  {
    OutputBuffer = *(void **)(W32GetUserSessionState(v21, v20) + 15072);
    InputBufferLength = *(_DWORD *)(W32GetUserSessionState(v24, v23) + 15224);
    v28 = W32GetUserSessionState(v27, v26);
    ZwDeviceIoControlFile(
      *(HANDLE *)(UserSessionState + 70024),
      0LL,
      0LL,
      0LL,
      &IoStatusBlock,
      0x380807u,
      *(PVOID *)(v28 + 15216),
      InputBufferLength,
      OutputBuffer,
      0);
  }
  xxxRemoteStopScreenUpdates(v21, v20);
  if ( *(_DWORD *)(UserSessionState + 70132) )
  {
    bDrvDisconnect(
      *(_DWORD **)(UserSessionState + 70176),
      *(_QWORD *)(UserSessionState + 70168),
      *(_QWORD *)(UserSessionState + 70200));
  }
  else
  {
    GreDrvDisconnect(RemoteContext);
  }
  return 0LL;
}
