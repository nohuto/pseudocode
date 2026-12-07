/*
 * XREFs of rimFindPausedDeviceAndCompleteRead
 * Callers:
 *     rimCompleteReads
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RimDeviceTypeToRimInputType
 *     rimProcessDeviceBufferAndStartRead
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall rimFindPausedDeviceAndCompleteRead(struct RawInputManagerObject *a1)
{
  _QWORD *v1; // r14
  unsigned int v3; // ebp
  _QWORD *v4; // rbx
  _QWORD *v6; // r15
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rax
  _QWORD *v10; // rcx
  char v11; // bl
  char v12; // si
  __int64 UserSessionState; // rax

  v1 = (_QWORD *)((char *)a1 + 784);
  v3 = -1073741823;
  while ( 1 )
  {
    v4 = (_QWORD *)*v1;
    if ( (_QWORD *)*v1 == v1 )
    {
      break;
    }
    v6 = v4 - 20;
    if ( *((_DWORD *)v4 - 10) == 3 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 252);
    }
    if ( *((_DWORD *)v4 - 10) == 2 && (*((_DWORD *)v4 + 24) & 0x80u) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 253);
    }
    if ( (struct RawInputManagerObject *)v4[29] != a1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 254);
    }
    if ( ((unsigned int)RimDeviceTypeToRimInputType(
                          (unsigned __int64)(v4 - 11) & -(__int64)(v4 != (_QWORD *)160),
                          *((_DWORD *)v4 - 10)) & *((_DWORD *)a1 + 21)) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 255);
    }
    v9 = *v4;
    if ( *(_QWORD **)(*v4 + 8LL) != v4 || (v10 = (_QWORD *)v4[1], (_QWORD *)*v10 != v4) )
    {
      __fastfail(3u);
    }
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
    v4[1] = v4;
    *v4 = v4;
    if ( (v4[10] & 0x400) == 0 )
    {
      rimProcessDeviceBufferAndStartRead(
        a1,
        (struct RIMDEV *)((unsigned __int64)(v4 - 11) & -(__int64)(v4 != (_QWORD *)160)),
        0);
      if ( !*((_BYTE *)a1 + 776) )
      {
        return 0;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v11 = 0;
    }
    v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v8);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(UserSessionState + 20504),
        3u,
        1u,
        0xCu,
        &WPP_7bf7317fea8f3c0b82ba448ae30d594a_Traceguids,
        v6,
        a1);
    }
  }
  return v3;
}
