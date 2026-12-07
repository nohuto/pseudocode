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
  int v1; // edx
  int v2; // ecx
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 UserSessionState; // rsi
  __int64 v6; // r8
  char v7; // bl
  char v8; // di
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  __int64 v19; // rax
  void *v20; // rcx
  int v21; // edx
  int v22; // ecx
  __int64 v23; // r8
  int v24; // edx
  __int64 v25; // rcx
  __int64 v26; // r8
  void *OutputBuffer; // rdi
  int v28; // edx
  int v29; // ecx
  __int64 v30; // r8
  ULONG InputBufferLength; // ebx
  int v32; // edx
  int v33; // ecx
  __int64 v34; // r8
  __int64 v35; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  IoStatusBlock = 0LL;
  RemoteContext = (Gre::Base *)GreGetRemoteContext();
  UserSessionState = W32GetUserSessionState(v2, v1, v3);
  v7 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v4 = WPP_GLOBAL_Control->Flags[0];
    if ( (v4 & 4) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v7 = 1;
    }
  }
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v9 = W32GetUserSessionState(v4, (_DWORD)WPP_GLOBAL_Control, v6);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(v9 + 70528),
      4u,
      3u,
      0x19u,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v10 = *(_QWORD *)(W32GetUserGdiSessionState(v4) + 40);
  if ( PsGetCurrentProcess(v12, v11, v13, v14) != v10 )
  {
    return 3221225506LL;
  }
  v19 = W32GetUserSessionState(v16, v15, v17);
  v20 = *(void **)(UserSessionState + 70024);
  *(_DWORD *)(UserSessionState + 70420) = *(_QWORD *)(v19 + 14984) != gapulCvt_VK_84;
  ZwDeviceIoControlFile(v20, 0LL, 0LL, 0LL, &IoStatusBlock, 0x38080Fu, (PVOID)(UserSessionState + 70420), 4u, 0LL, 0);
  if ( *(_DWORD *)(W32GetUserSessionState(v22, v21, v23) + 15224) )
  {
    OutputBuffer = *(void **)(W32GetUserSessionState(v25, v24, v26) + 15072);
    InputBufferLength = *(_DWORD *)(W32GetUserSessionState(v29, v28, v30) + 15224);
    v35 = W32GetUserSessionState(v33, v32, v34);
    ZwDeviceIoControlFile(
      *(HANDLE *)(UserSessionState + 70024),
      0LL,
      0LL,
      0LL,
      &IoStatusBlock,
      0x380807u,
      *(PVOID *)(v35 + 15216),
      InputBufferLength,
      OutputBuffer,
      0);
  }
  xxxRemoteStopScreenUpdates(v25, v24, v26);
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
