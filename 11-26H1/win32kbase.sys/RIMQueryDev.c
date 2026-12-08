/*
 * XREFs of RIMQueryDev
 * Callers:
 *     rimOnPnpArrived
 *     RIMRefreshDeviceAttributes
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMGetKbdExId
 *     WPP_RECORDER_AND_TRACE_SF_DDDD
 *     WPP_RECORDER_AND_TRACE_SF_qd
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 */

__int64 __fastcall RIMQueryDev(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  ULONG *v4; // rbx
  NTSTATUS v5; // eax
  __int64 v6; // rdx
  unsigned __int32 v7; // r12d
  char v8; // bl
  char v9; // di
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  char v12; // r14
  __int64 v13; // rbx
  char v14; // r15
  __int64 v15; // rax
  int v16; // esi
  int v17; // r14d
  char v18; // bl
  char v19; // di
  __int64 v20; // rax
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+20h] [rbp-78h]
  __int64 OutputBufferLength; // [rsp+48h] [rbp-50h]
  __int64 v24; // [rsp+A8h] [rbp+10h] BYREF

  v2 = *(unsigned int *)(a2 + 48);
  v24 = 0LL;
  v4 = (ULONG *)(a1 + 32 * (v2 + 4));
  if ( (_DWORD)v2 == 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1369);
  }
  v5 = ZwDeviceIoControlFile(
         *(HANDLE *)(a2 + 208),
         0LL,
         0LL,
         0LL,
         (PIO_STATUS_BLOCK)(a2 + 240),
         v4[2],
         0LL,
         0,
         (PVOID)(a2 + v4[3]),
         v4[4]);
  *(_DWORD *)(a2 + 276) = v5;
  v7 = v5;
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v8 = 0;
    }
    v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
      LODWORD(OutputBufferLength) = v7;
      WPP_RECORDER_AND_TRACE_SF_qd(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(UserSessionState + 20504),
        2u,
        1u,
        0x15u,
        (GUID *)&WPP_c1715c2ef26c358362bc6d76c5ce6b28_Traceguids,
        a2,
        OutputBufferLength);
    }
  }
  if ( *(_DWORD *)(a2 + 48) == 1 )
  {
    if ( (int)RIMGetKbdExId(*(HANDLE *)(a2 + 208), &v24) < 0 )
    {
      v16 = *(unsigned __int8 *)(a2 + 464);
      v17 = *(unsigned __int8 *)(a2 + 465);
      *(_DWORD *)(a2 + 492) = v16;
      *(_DWORD *)(a2 + 496) = v17;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v18 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v18 = 0;
      }
      v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
        LODWORD(OutputBufferLength) = v16;
        WPP_RECORDER_AND_TRACE_SF_qDD(
          WPP_GLOBAL_Control->Logger,
          v18,
          v19,
          *(void **)(v20 + 20504),
          2u,
          1u,
          0x17u,
          (GUID *)&WPP_c1715c2ef26c358362bc6d76c5ce6b28_Traceguids,
          a2,
          OutputBufferLength,
          v17);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v12 = 0;
      }
      v13 = v24;
      v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
        WPP_RECORDER_AND_TRACE_SF_DDDD(
          WPP_GLOBAL_Control->Logger,
          v12,
          v14,
          *(void **)(v15 + 20504),
          (__int64)IoStatusBlock,
          1u,
          0x16u,
          (GUID *)&WPP_c1715c2ef26c358362bc6d76c5ce6b28_Traceguids);
      }
      *(_QWORD *)(a2 + 492) = v13;
    }
  }
  *(_DWORD *)(a2 + 184) &= ~0x40u;
  return v7;
}
