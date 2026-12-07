/*
 * XREFs of RIMQueueMouseInput
 * Callers:
 *     ?DeliverMouseInputToRIM@@YAXPEBU_IVMouseInputPacket@@PEAURawInputManagerObject@@PEAURIMDEV@@@Z
 *     RIMIDEInjectMouseInput
 * Callees:
 *     ?DropInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4DropReason@12@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimProcessDeviceBufferAndStartRead
 *     WPP_RECORDER_AND_TRACE_SF_DDD
 */

__int64 __fastcall RIMQueueMouseInput(struct RawInputManagerObject *a1, struct RIMDEV *a2, _OWORD *a3, unsigned int a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rsi
  unsigned int v10; // eax
  _OWORD *v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rax
  __int128 v14; // xmm0
  __int64 v15; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  char v19; // bp
  char v20; // r14
  int v21; // ebx
  __int64 UserSessionState; // rax

  v4 = *((_DWORD *)a2 + 42);
  v5 = 0;
  v6 = a4;
  if ( (v4 & 0x2000) == 0 && (v4 & 0x40) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2405);
  }
  if ( (unsigned int)v6 > 0x10 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2406);
  }
  v10 = *((_DWORD *)a2 + 231);
  if ( v10 + (unsigned int)v6 < v10 || v10 + (unsigned int)v6 > 0x10 )
  {
    InputTraceLogging::RIM::DropInput((__int64)a2, 7);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v19 = 0;
    }
    v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = *((_DWORD *)a2 + 231);
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v17, v18);
      WPP_RECORDER_AND_TRACE_SF_DDD(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(UserSessionState + 20504),
        2u,
        1u,
        0x36u,
        (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids,
        v21,
        16,
        v6);
    }
    return (unsigned int)-1073741789;
  }
  else
  {
    if ( (_DWORD)v6 )
    {
      v11 = a3;
      v12 = v6;
      do
      {
        v13 = ((unsigned __int8)*((_DWORD *)a2 + 232) + 1) & 0xF;
        *((_DWORD *)a2 + 232) = v13;
        v14 = *v11;
        v11 = (_OWORD *)((char *)v11 + 24);
        v15 = 3 * v13;
        *(_OWORD *)((char *)a2 + 8 * v15 + 932) = v14;
        *(_QWORD *)((char *)a2 + 8 * v15 + 948) = *((_QWORD *)v11 - 1);
        ++*((_DWORD *)a2 + 231);
        --v12;
      }
      while ( v12 );
    }
    *(_OWORD *)((char *)a2 + 860) = *(_OWORD *)((char *)a3 + 24 * (unsigned int)(v6 - 1));
    *(_QWORD *)((char *)a2 + 876) = *((_QWORD *)a3 + 3 * (unsigned int)(v6 - 1) + 2);
    rimProcessDeviceBufferAndStartRead(a1, a2, 1);
  }
  return v5;
}
