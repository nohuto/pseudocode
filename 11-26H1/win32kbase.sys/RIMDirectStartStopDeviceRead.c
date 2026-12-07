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
  __int64 v7; // r8
  int v8; // r14d
  _QWORD *v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r15
  unsigned int v15; // eax
  __int64 v16; // rdx
  int v17; // ecx
  __int64 v18; // rsi
  unsigned int v19; // ebx
  char v20; // bl
  char v21; // di
  __int64 v22; // rax
  __int64 UserSessionState; // rax
  int v25; // eax
  char v26; // bl
  char v27; // di
  __int64 v28; // rax
  PVOID Object; // [rsp+98h] [rbp+10h] BYREF
  int v30; // [rsp+A0h] [rbp+18h]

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
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control, a3);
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
  v8 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  if ( v8 >= 0 )
  {
    v9 = Object;
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( *((_BYTE *)v9 + 81) || *((_BYTE *)v9 + 82) || (unsigned int)RIMApiSetIsRemoteConnection(v11, v10, v12) )
    {
      v8 = -1073741637;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v26 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v26 = 0;
      }
      v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v12);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v26,
          v27,
          *(void **)(v28 + 20504),
          3u,
          1u,
          0x62u,
          (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
      }
    }
    else
    {
      v13 = v9[53];
      if ( v13 )
      {
        do
        {
          v14 = *(_QWORD *)(v13 + 40);
          v15 = RimDeviceTypeToRimInputType(v13, *(_DWORD *)(v13 + 48));
          if ( (v15 & 0x3C) != 0 )
          {
            v17 = *(_DWORD *)(v13 + 168);
            if ( (v17 & 0x2000) == 0
              && (v17 & 1) == 0
              && (v17 & 2) == 0
              && (v17 & 4) == 0
              && (v17 & 8) == 0
              && (v17 & 0x400) == 0
              && (v17 & 0x10000) == 0
              && (!*(_DWORD *)(*(_QWORD *)(v13 + 32) + 64LL) || !RIMChildInputTypeIsVirtualized(v15, v16, v15)) )
            {
              v18 = *(_QWORD *)(v13 + 472);
              if ( v18 )
              {
                if ( (unsigned int)RIMIsRawInputActive(v13) )
                {
                  if ( !*(_QWORD *)(v13 + 208) )
                  {
                    *(_DWORD *)(v13 + 168) |= 1u;
                    rimOnPnpArrived(
                      (struct RawInputManagerObject *)v9,
                      (struct RIMDEV *)v13,
                      (HANDLE)0xFFFFFFFFFFFFFFFFLL);
                    if ( *(_QWORD *)(v13 + 208) )
                    {
                      if ( (*(_DWORD *)(v13 + 168) & 0x400) != 0 )
                      {
                        LODWORD(Object) = 0x20000;
                        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3102);
                      }
                      *(_DWORD *)(v13 + 184) |= 0x20u;
                    }
                  }
                }
                else
                {
                  if ( (*(_DWORD *)(v13 + 168) & 0x20000) != 0 )
                  {
                    if ( *(_DWORD *)(v18 + 24)
                      || (v19 = *(_DWORD *)(v18 + 32), v19 > (unsigned int)RIMHidValidExclusive(v18)) )
                    {
                      v30 = 0x20000;
                      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3117);
                    }
                  }
                  if ( *(_QWORD *)(v13 + 208) )
                  {
                    v25 = *(_DWORD *)(v13 + 184);
                    if ( (v25 & 0x80u) == 0 && (v25 & 0x100) == 0 && (v25 & 0x200) == 0 )
                    {
                      rimFakePnpRemoveComplete((__int64)v9, v13);
                    }
                  }
                }
              }
            }
          }
          v13 = v14;
        }
        while ( v14 );
      }
    }
    RIMUnlockExclusive(v9 + 13);
    ObfDereferenceObject(v9);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v20 = 0;
  }
  v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v7);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v20,
      v21,
      *(void **)(v22 + 20504),
      4u,
      1u,
      0x63u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
      v8);
  }
  return (unsigned int)v8;
}
