/*
 * XREFs of RIMTransferInjectionDeviceDataFifoToDataBuffer
 * Callers:
 *     RIMOnPnpNotification
 *     rimProcessDeviceBufferAndStartRead
 *     rimProcessInjectedDeviceBuffers
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

int __fastcall RIMTransferInjectionDeviceDataFifoToDataBuffer(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v4; // eax
  __int64 v5; // rdx
  _UNKNOWN **v6; // rax
  __int64 v7; // r8
  unsigned int v8; // ecx
  unsigned int v9; // eax
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  char v13; // di
  char v14; // si
  void *v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned int v18; // ecx
  unsigned int v19; // eax
  __int64 v20; // r8
  __int64 v21; // rcx
  char v22; // di
  char v23; // si
  void *v24; // r9

  v2 = *(_DWORD *)(a2 + 168);
  if ( (v2 & 0x2000) == 0 && (v2 & 0x40) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3024);
  }
  v4 = *(_DWORD *)(a2 + 48);
  if ( v4 )
  {
    if ( v4 != 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3062);
    }
    v16 = *(unsigned int *)(a2 + 700);
    LODWORD(v6) = 16;
    if ( (unsigned int)v16 <= 0x10 )
    {
      v17 = (unsigned int)v16;
      if ( !(_DWORD)v16 )
      {
        return (int)v6;
      }
    }
    else
    {
      v17 = 16LL;
    }
    v18 = *(_DWORD *)(a2 + 696);
    v19 = 16 - v18;
    if ( 16 - v18 >= (unsigned int)v17 )
    {
      v19 = v17;
    }
    if ( v19 )
    {
      v20 = v19;
      do
      {
        v16 = 3 * ((((unsigned __int8)*(_DWORD *)(a2 + 704) - (_BYTE)v16 + 1) & 0xF) + 59LL);
        v21 = 3 * (v18 + 42LL);
        *(_QWORD *)(a2 + 4 * v21) = *(_QWORD *)(a2 + 4 * v16);
        *(_DWORD *)(a2 + 4 * v21 + 8) = *(_DWORD *)(a2 + 4 * v16 + 8);
        LODWORD(v21) = *(_DWORD *)(a2 + 696);
        --*(_DWORD *)(a2 + 700);
        v18 = v21 + 1;
        LODWORD(v16) = *(_DWORD *)(a2 + 700);
        *(_DWORD *)(a2 + 696) = v18;
        --v20;
      }
      while ( v20 );
      LODWORD(v6) = v18;
      v12 = 12LL * v18;
      goto LABEL_13;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v22 = 0;
    }
    v6 = &WPP_RECORDER_INITIALIZED;
    v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17) + 20504);
      LODWORD(v6) = WPP_RECORDER_AND_TRACE_SF_q(
                      WPP_GLOBAL_Control->Logger,
                      v22,
                      v23,
                      v24,
                      4u,
                      1u,
                      0x44u,
                      (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids,
                      a2);
    }
  }
  else
  {
    v5 = *(unsigned int *)(a2 + 924);
    LODWORD(v6) = 16;
    if ( (unsigned int)v5 > 0x10 )
    {
      v7 = 16LL;
    }
    else
    {
      v7 = (unsigned int)v5;
      if ( !(_DWORD)v5 )
      {
        return (int)v6;
      }
    }
    v8 = *(_DWORD *)(a2 + 920);
    v9 = 16 - v8;
    if ( 16 - v8 >= (unsigned int)v7 )
    {
      v9 = v7;
    }
    if ( v9 )
    {
      v10 = v9;
      do
      {
        v5 = 3LL * (((unsigned __int8)*(_DWORD *)(a2 + 928) - (_BYTE)v5 + 1) & 0xF);
        v11 = 3LL * v8;
        *(_OWORD *)(a2 + 8 * v11 + 476) = *(_OWORD *)(a2 + 8 * v5 + 932);
        *(_QWORD *)(a2 + 8 * v11 + 492) = *(_QWORD *)(a2 + 8 * v5 + 948);
        LODWORD(v11) = *(_DWORD *)(a2 + 920);
        --*(_DWORD *)(a2 + 924);
        v8 = v11 + 1;
        LODWORD(v5) = *(_DWORD *)(a2 + 924);
        *(_DWORD *)(a2 + 920) = v8;
        --v10;
      }
      while ( v10 );
      LODWORD(v6) = v8;
      v12 = 24LL * v8;
LABEL_13:
      *(_DWORD *)(a2 + 240) = 0;
      *(_QWORD *)(a2 + 248) = v12;
      return (int)v6;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v13 = 0;
    }
    v6 = &WPP_RECORDER_INITIALIZED;
    v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v5, v7) + 20504);
      LODWORD(v6) = WPP_RECORDER_AND_TRACE_SF_q(
                      WPP_GLOBAL_Control->Logger,
                      v13,
                      v14,
                      v15,
                      4u,
                      1u,
                      0x43u,
                      (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids,
                      a2);
    }
  }
  return (int)v6;
}
