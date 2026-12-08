/*
 * XREFs of RIMDirectStartStopDeviceRead
 * Callers:
 *     ?OnDirectStartStopReadNotification@CHidInput@@EEAAJXZ
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerObjectResolveHandle
 *     RIMApiSetIsRemoteConnection
 *     RIMChildInputTypeIsVirtualized
 *     RimDeviceTypeToRimInputType
 *     rimFakePnpRemoveComplete
 *     RIMHidValidExclusive
 *     RIMIsRawInputActive
 *     RIMLockExclusive
 *     rimOnPnpArrived
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMDirectStartStopDeviceRead(char *a1, __int64 a2, __int64 a3)
{
  char v4; // bl
  char v5; // di
  __int64 v6; // rdx
  int v7; // r14d
  _QWORD *v8; // rbp
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 v13; // r15
  unsigned int v14; // eax
  __int64 v15; // rdx
  int v16; // ecx
  __int64 v17; // rsi
  unsigned int v18; // ebx
  char v19; // bl
  char v20; // di
  __int64 v21; // rax
  __int64 UserSessionState; // rax
  int v24; // eax
  char v25; // bl
  char v26; // di
  __int64 v27; // rax
  PVOID Object; // [rsp+98h] [rbp+10h] BYREF
  int v29; // [rsp+A0h] [rbp+18h]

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
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x61u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
  }
  v7 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  if ( v7 >= 0 )
  {
    v8 = Object;
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( *((_BYTE *)v8 + 81) || *((_BYTE *)v8 + 82) || (unsigned int)RIMApiSetIsRemoteConnection(v10, v9, v11) )
    {
      v7 = -1073741637;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v25 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v25 = 0;
      }
      v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v25,
          v26,
          *(void **)(v27 + 20504),
          3u,
          1u,
          0x62u,
          (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
      }
    }
    else
    {
      v12 = v8[53];
      if ( v12 )
      {
        do
        {
          v13 = *(_QWORD *)(v12 + 40);
          v14 = RimDeviceTypeToRimInputType(v12, *(_DWORD *)(v12 + 48));
          if ( (v14 & 0x3C) != 0 )
          {
            v16 = *(_DWORD *)(v12 + 168);
            if ( (v16 & 0x2000) == 0
              && (v16 & 1) == 0
              && (v16 & 2) == 0
              && (v16 & 4) == 0
              && (v16 & 8) == 0
              && (v16 & 0x400) == 0
              && (v16 & 0x10000) == 0
              && (!*(_DWORD *)(*(_QWORD *)(v12 + 32) + 64LL) || !RIMChildInputTypeIsVirtualized(v14, v15, v14)) )
            {
              v17 = *(_QWORD *)(v12 + 472);
              if ( v17 )
              {
                if ( (unsigned int)RIMIsRawInputActive(v12) )
                {
                  if ( !*(_QWORD *)(v12 + 208) )
                  {
                    *(_DWORD *)(v12 + 168) |= 1u;
                    rimOnPnpArrived(
                      (struct RawInputManagerObject *)v8,
                      (struct RIMDEV *)v12,
                      (HANDLE)0xFFFFFFFFFFFFFFFFLL);
                    if ( *(_QWORD *)(v12 + 208) )
                    {
                      if ( (*(_DWORD *)(v12 + 168) & 0x400) != 0 )
                      {
                        LODWORD(Object) = 0x20000;
                        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3102);
                      }
                      *(_DWORD *)(v12 + 184) |= 0x20u;
                    }
                  }
                }
                else
                {
                  if ( (*(_DWORD *)(v12 + 168) & 0x20000) != 0 )
                  {
                    if ( *(_DWORD *)(v17 + 24)
                      || (v18 = *(_DWORD *)(v17 + 32), v18 > (unsigned int)RIMHidValidExclusive(v17)) )
                    {
                      v29 = 0x20000;
                      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3117);
                    }
                  }
                  if ( *(_QWORD *)(v12 + 208) )
                  {
                    v24 = *(_DWORD *)(v12 + 184);
                    if ( (v24 & 0x80u) == 0 && (v24 & 0x100) == 0 && (v24 & 0x200) == 0 )
                    {
                      rimFakePnpRemoveComplete((__int64)v8, v12);
                    }
                  }
                }
              }
            }
          }
          v12 = v13;
        }
        while ( v13 );
      }
    }
    RIMUnlockExclusive(v8 + 13);
    ObfDereferenceObject(v8);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v19 = 0;
  }
  v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v19,
      v20,
      *(void **)(v21 + 20504),
      4u,
      1u,
      0x63u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
      v7);
  }
  return (unsigned int)v7;
}
