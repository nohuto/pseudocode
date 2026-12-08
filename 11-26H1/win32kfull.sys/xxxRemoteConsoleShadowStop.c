/*
 * XREFs of xxxRemoteConsoleShadowStop
 * Callers:
 *     NtUserRemoteConsoleShadowStop
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     __security_check_cookie
 *     bDrvDisconnect
 *     DrvReleaseHDEV
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 xxxRemoteConsoleShadowStop()
{
  __int64 v0; // r12
  _QWORD *RemoteContext; // r15
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 UserSessionState; // rdi
  char v6; // si
  char v7; // bl
  char v8; // r14
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int v15; // ebx
  _DWORD *v16; // rcx
  __int64 v17; // rdx
  char v18; // bl
  __int64 v19; // rax
  int v20; // ebx
  __int64 v21; // rcx
  _QWORD *v22; // rcx
  void *v23; // rcx
  void *v24; // rcx
  void *v25; // rcx
  void *v26; // rcx
  __int64 v28; // [rsp+30h] [rbp-D8h]
  __int64 v29; // [rsp+30h] [rbp-D8h]
  __int64 v30; // [rsp+48h] [rbp-C0h] BYREF
  __int64 DestinationString; // [rsp+50h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString_8; // [rsp+58h] [rbp-B0h] BYREF
  GUID ActivityId_8; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v34[68]; // [rsp+78h] [rbp-90h] BYREF
  __int16 v35; // [rsp+BCh] [rbp-4Ch]
  int v36; // [rsp+C0h] [rbp-48h]
  _BYTE v37[4]; // [rsp+158h] [rbp+50h] BYREF
  WCHAR SourceString[422]; // [rsp+15Ch] [rbp+54h] BYREF

  LOBYTE(v30) = 0;
  ActivityId_8 = 0LL;
  EtwActivityIdControl(3u, &ActivityId_8);
  DisplayScenarioContextEnsureAndAssociate(
    (__int64)&ActivityId_8,
    23LL,
    0LL,
    (__int64)&DestinationString,
    (__int64)&v30);
  v0 = DestinationString;
  memset_0(v34, 0, 0xDCuLL);
  memset_0(v37, 0, 0x348uLL);
  DestinationString_8 = 0LL;
  RemoteContext = (_QWORD *)GreGetRemoteContext();
  UserSessionState = W32GetUserSessionState(v3, v2);
  v6 = 1;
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
    v9 = W32GetUserSessionState(v4, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(v9 + 70528),
      4u,
      3u,
      0xAu,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v10 = *(_QWORD *)(W32GetUserGdiSessionState(v4) + 40);
  if ( PsGetCurrentProcess(v12, v11, v13, v14) == v10 )
  {
    v16 = *(_DWORD **)(UserSessionState + 70176);
    if ( v16 )
    {
      bDrvDisconnect(v16, *(_QWORD *)(UserSessionState + 70168), *(_QWORD *)(UserSessionState + 70200));
      DrvGetHdevName(*(_QWORD *)(UserSessionState + 70176), (__int64)SourceString);
      RtlInitUnicodeString(&DestinationString_8, SourceString);
      DrvReleaseHDEV(*(_QWORD *)(UserSessionState + 70176));
      *(_DWORD *)(UserSessionState + 70132) = 0;
      v35 = 220;
      v36 = 1572896;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v6 = 0;
      }
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v6,
          v18,
          *(void **)(v19 + 70528),
          4u,
          3u,
          0xBu,
          &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
      }
      LODWORD(v28) = 0;
      v20 = xxxUserChangeDisplaySettings((__int64)&DestinationString_8, (__int64)v34, 0LL, 268435457LL, 0LL, v28, v0);
      if ( !v20 )
      {
        LODWORD(v29) = 0;
        xxxUserChangeDisplaySettings(0LL, 0LL, 0LL, 0LL, 0LL, v29, v0);
        v22 = *(_QWORD **)(W32GetSessionState(v21) + 96);
        RemoteContext[1] = v22[585];
        RemoteContext[2] = v22[586];
        RemoteContext[4] = v22[588];
        RemoteContext[3] = v22[587];
      }
      v23 = *(void **)(UserSessionState + 70192);
      v15 = v20 != 0 ? 0xC0000001 : 0;
      if ( v23 )
      {
        ObfDereferenceObject(v23);
        *(_QWORD *)(UserSessionState + 70192) = 0LL;
      }
      v24 = *(void **)(UserSessionState + 70200);
      if ( v24 )
      {
        ObfDereferenceObject(v24);
        *(_QWORD *)(UserSessionState + 70200) = 0LL;
      }
      v25 = *(void **)(UserSessionState + 70152);
      if ( v25 )
      {
        ObfDereferenceObject(v25);
        *(_QWORD *)(UserSessionState + 70152) = 0LL;
      }
      v26 = *(void **)(UserSessionState + 70184);
      if ( v26 )
      {
        ObfDereferenceObject(v26);
        *(_QWORD *)(UserSessionState + 70184) = 0LL;
      }
      *(_QWORD *)(UserSessionState + 70176) = 0LL;
    }
    else
    {
      v15 = -1073741823;
    }
  }
  else
  {
    v15 = -1073741790;
  }
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)&v30);
  return v15;
}
