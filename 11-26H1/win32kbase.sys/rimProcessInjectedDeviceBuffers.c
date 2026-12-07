/*
 * XREFs of rimProcessInjectedDeviceBuffers
 * Callers:
 *     rimProcessDeviceBufferAndStartRead
 * Callees:
 *     ?DropInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4DropReason@12@@Z
 *     ?PauseDevice@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMTransferInjectionDeviceDataFifoToDataBuffer
 */

char __fastcall rimProcessInjectedDeviceBuffers(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v5; // rax
  _DWORD *v6; // rsi
  _DWORD *v7; // rdi
  int v8; // r8d
  __int64 *v9; // rbx
  __int64 **v10; // rcx

  v2 = *(_DWORD *)(a2 + 168);
  if ( (v2 & 0x2000) == 0 && (v2 & 0x40) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1129);
  }
  LODWORD(v5) = *(_DWORD *)(a2 + 48);
  if ( !(_DWORD)v5 && (v6 = (_DWORD *)(a2 + 924), *(_DWORD *)(a2 + 924)) )
  {
    v7 = (_DWORD *)(a2 + 700);
  }
  else
  {
    if ( (_DWORD)v5 != 1 )
    {
      return v5;
    }
    v7 = (_DWORD *)(a2 + 700);
    if ( !*(_DWORD *)(a2 + 700) )
    {
      return v5;
    }
    v6 = (_DWORD *)(a2 + 924);
  }
  if ( !*(_BYTE *)(a1 + 776) )
  {
    if ( (_DWORD)v5 )
    {
      if ( *(_DWORD *)(a2 + 696) )
      {
        v8 = 1151;
        goto LABEL_17;
      }
    }
    else if ( *(_DWORD *)(a2 + 920) )
    {
      v8 = 1147;
LABEL_17:
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v8);
    }
    RIMTransferInjectionDeviceDataFifoToDataBuffer(a1, a2);
    InputTraceLogging::RIM::PauseDevice((const struct RIMDEV *)a2);
    *(_DWORD *)(a2 + 168) |= 0x200u;
    v9 = (__int64 *)(a2 + 88);
    if ( (__int64 *)*v9 != v9 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1165);
    }
    v5 = a1 + 784;
    v10 = *(__int64 ***)(a1 + 792);
    if ( *v10 != (__int64 *)(a1 + 784) )
    {
      __fastfail(3u);
    }
    *v9 = v5;
    v9[1] = (__int64)v10;
    *v10 = v9;
    *(_QWORD *)(a1 + 792) = v9;
    return v5;
  }
  if ( (_DWORD)v5 )
  {
    if ( !*(_DWORD *)(a2 + 696) )
    {
      LOBYTE(v5) = InputTraceLogging::RIM::DropInput(a2, 8);
      *v7 = 0;
    }
  }
  else if ( !*(_DWORD *)(a2 + 920) )
  {
    LOBYTE(v5) = InputTraceLogging::RIM::DropInput(a2, 8);
    *v6 = 0;
  }
  return v5;
}
