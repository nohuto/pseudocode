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
  int v2; // edx
  int v3; // ecx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 UserSessionState; // rdi
  __int64 v7; // r8
  char v8; // si
  char v9; // bl
  char v10; // r14
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int v17; // ebx
  _DWORD *v18; // rcx
  int v19; // edx
  __int64 v20; // r8
  char v21; // bl
  __int64 v22; // rax
  int v23; // ebx
  __int64 v24; // rcx
  _QWORD *v25; // rcx
  void *v26; // rcx
  void *v27; // rcx
  void *v28; // rcx
  void *v29; // rcx
  __int64 v31; // [rsp+30h] [rbp-D8h]
  __int64 v32; // [rsp+30h] [rbp-D8h]
  __int64 v33; // [rsp+48h] [rbp-C0h] BYREF
  __int64 DestinationString; // [rsp+50h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString_8; // [rsp+58h] [rbp-B0h] BYREF
  GUID ActivityId_8; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v37[68]; // [rsp+78h] [rbp-90h] BYREF
  __int16 v38; // [rsp+BCh] [rbp-4Ch]
  int v39; // [rsp+C0h] [rbp-48h]
  _BYTE v40[4]; // [rsp+158h] [rbp+50h] BYREF
  WCHAR SourceString[422]; // [rsp+15Ch] [rbp+54h] BYREF

  LOBYTE(v33) = 0;
  ActivityId_8 = 0LL;
  EtwActivityIdControl(3u, &ActivityId_8);
  DisplayScenarioContextEnsureAndAssociate(
    (__int64)&ActivityId_8,
    23LL,
    0LL,
    (__int64)&DestinationString,
    (__int64)&v33);
  v0 = DestinationString;
  memset_0(v37, 0, 0xDCuLL);
  memset_0(v40, 0, 0x348uLL);
  DestinationString_8 = 0LL;
  RemoteContext = (_QWORD *)GreGetRemoteContext();
  UserSessionState = W32GetUserSessionState(v3, v2, v4);
  v8 = 1;
  v9 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v5 = WPP_GLOBAL_Control->Flags[0];
    if ( (v5 & 4) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v9 = 1;
    }
  }
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v11 = W32GetUserSessionState(v5, (_DWORD)WPP_GLOBAL_Control, v7);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(v11 + 70528),
      4u,
      3u,
      0xAu,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v12 = *(_QWORD *)(W32GetUserGdiSessionState(v5) + 40);
  if ( PsGetCurrentProcess(v14, v13, v15, v16) == v12 )
  {
    v18 = *(_DWORD **)(UserSessionState + 70176);
    if ( v18 )
    {
      bDrvDisconnect(v18, *(_QWORD *)(UserSessionState + 70168), *(_QWORD *)(UserSessionState + 70200));
      DrvGetHdevName(*(_QWORD *)(UserSessionState + 70176), (__int64)SourceString);
      RtlInitUnicodeString(&DestinationString_8, SourceString);
      DrvReleaseHDEV(*(_QWORD *)(UserSessionState + 70176));
      *(_DWORD *)(UserSessionState + 70132) = 0;
      v38 = 220;
      v39 = 1572896;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v8 = 0;
      }
      v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v22 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v19, v20);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v8,
          v21,
          *(void **)(v22 + 70528),
          4u,
          3u,
          0xBu,
          &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
      }
      LODWORD(v31) = 0;
      v23 = xxxUserChangeDisplaySettings((__int64)&DestinationString_8, (__int64)v37, 0LL, 268435457LL, 0LL, v31, v0);
      if ( !v23 )
      {
        LODWORD(v32) = 0;
        xxxUserChangeDisplaySettings(0LL, 0LL, 0LL, 0LL, 0LL, v32, v0);
        v25 = *(_QWORD **)(W32GetSessionState(v24) + 96);
        RemoteContext[1] = v25[585];
        RemoteContext[2] = v25[586];
        RemoteContext[4] = v25[588];
        RemoteContext[3] = v25[587];
      }
      v26 = *(void **)(UserSessionState + 70192);
      v17 = v23 != 0 ? 0xC0000001 : 0;
      if ( v26 )
      {
        ObfDereferenceObject(v26);
        *(_QWORD *)(UserSessionState + 70192) = 0LL;
      }
      v27 = *(void **)(UserSessionState + 70200);
      if ( v27 )
      {
        ObfDereferenceObject(v27);
        *(_QWORD *)(UserSessionState + 70200) = 0LL;
      }
      v28 = *(void **)(UserSessionState + 70152);
      if ( v28 )
      {
        ObfDereferenceObject(v28);
        *(_QWORD *)(UserSessionState + 70152) = 0LL;
      }
      v29 = *(void **)(UserSessionState + 70184);
      if ( v29 )
      {
        ObfDereferenceObject(v29);
        *(_QWORD *)(UserSessionState + 70184) = 0LL;
      }
      *(_QWORD *)(UserSessionState + 70176) = 0LL;
    }
    else
    {
      v17 = -1073741823;
    }
  }
  else
  {
    v17 = -1073741790;
  }
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)&v33);
  return v17;
}
