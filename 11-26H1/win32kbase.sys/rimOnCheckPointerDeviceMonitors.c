/*
 * XREFs of ?rimOnCheckPointerDeviceMonitors@@YAXPEAXPEAUtagMONITOR@@@Z
 * Callers:
 *     RIMOnDestroyMonitor
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerObjectResolveHandle
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void __fastcall rimOnCheckPointerDeviceMonitors(char *a1, struct tagMONITOR *a2)
{
  char v4; // bl
  char v5; // di
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // r15d
  unsigned __int64 *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned __int64 i; // rbx
  __int64 v14; // rax
  char v15; // bl
  char v16; // si
  __int64 v17; // rax
  char v18; // bl
  char v19; // di
  __int64 v20; // rax
  PVOID Object; // [rsp+90h] [rbp+18h] BYREF

  Object = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v4 = 0;
  }
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x47u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
  }
  v9 = RawInputManagerObjectResolveHandle(a1, 3u, 0, &Object);
  if ( v9 >= 0 )
  {
    v10 = (unsigned __int64 *)Object;
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( *((_BYTE *)v10 + 81) )
    {
      v9 = -1073741637;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v15 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v15 = 0;
      }
      v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v12);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v15,
          v16,
          *(void **)(v17 + 20504),
          3u,
          1u,
          0x48u,
          (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
      }
    }
    else
    {
      RIMLockExclusive(v10 + 95);
      for ( i = v10[53]; i; i = *(_QWORD *)(i + 40) )
      {
        if ( *(_DWORD *)(i + 1352) )
        {
          v14 = 0LL;
          if ( a2 )
          {
            v14 = *(_QWORD *)a2;
          }
          if ( *(_QWORD *)(i + 1360) == v14 )
          {
            if ( (*(_DWORD *)(i + 184) & 0x80u) != 0 && *(_DWORD *)(*(_QWORD *)(i + 480) + 24LL) == 6 )
            {
              LODWORD(Object) = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2242);
            }
            *(_QWORD *)(i + 1360) = 0LL;
            *(_DWORD *)(i + 1368) = 0;
          }
        }
      }
      RIMUnlockExclusive(v10 + 95);
    }
    RIMUnlockExclusive(v10 + 13);
    ObfDereferenceObject(v10);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v18 = 0;
  }
  v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v8);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v18,
      v19,
      *(void **)(v20 + 20504),
      4u,
      1u,
      0x49u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
      v9);
  }
}
