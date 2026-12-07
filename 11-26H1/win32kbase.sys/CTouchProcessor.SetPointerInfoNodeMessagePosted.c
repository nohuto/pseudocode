/*
 * XREFs of ?SetPointerInfoNodeMessagePosted@CTouchProcessor@@IEAAH_KIH@Z
 * Callers:
 *     ?MarkPointerMessageGenerated@CTouchProcessor@@QEAAXI_JHPEAX@Z
 * Callees:
 *     ?FindFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?LookupNode@CTouchProcessor@@AEAAPEAUCPointerInfoNode@@PEBUCPointerInputFrame@@K@Z
 *     IsPointerInputMessageWithState
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::SetPointerInfoNodeMessagePosted(CTouchProcessor *this, __int64 a2, int a3, int a4)
{
  char v8; // di
  char v9; // dl
  char v10; // r8
  const struct CPointerInputFrame *FrameById; // rax
  CTouchProcessor *v12; // rcx
  const struct CPointerInputFrame *v13; // r15
  struct CPointerInfoNode *v14; // rbx
  int v15; // eax
  unsigned int v16; // eax
  int v17; // ecx
  char v18; // dl
  char v19; // r8
  int v21; // eax
  int v22; // ebp
  int v23; // esi
  int v24; // ecx
  unsigned int v25; // eax
  unsigned int v26; // eax
  int v27; // eax
  int v28; // eax
  char v29; // dl
  char v30; // dl
  int v31; // eax

  v8 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v9 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v10 = 0;
  }
  if ( v9 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xE5u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  if ( !(unsigned int)IsPointerInputMessageWithState(a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7672);
  }
  if ( !a2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v29 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v29 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( v29 || v8 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v29,
        v8,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xE6u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    return 0LL;
  }
  if ( (*(_DWORD *)(a2 + 36) & 0x80u) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 10674);
  }
  FrameById = (const struct CPointerInputFrame *)CTouchProcessor::FindFrameById((__int64)this, *(_DWORD *)(a2 + 28), 4);
  v13 = FrameById;
  if ( !FrameById )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v30 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v30 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( v30 || v8 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v30,
        v8,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xE7u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    return 0LL;
  }
  v14 = CTouchProcessor::LookupNode(v12, FrameById, *(_DWORD *)(a2 + 32));
  if ( *((_WORD *)v14 + 86) != *(_WORD *)(a2 + 16) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7689);
  }
  if ( *((_DWORD *)v14 + 2) >= *((_DWORD *)v13 + 12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7690);
  }
  if ( a3 == 585 )
  {
    if ( (*(_DWORD *)v14 & 8) == 0 && (*(_DWORD *)v14 & 0x40) == 0 && (*((_DWORD *)v14 + 45) & 1) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7702);
    }
    v21 = *(_DWORD *)v14;
    v22 = 0x800000;
    v23 = 0x1000000;
    if ( (*(_DWORD *)v14 & 0x800000) != 0 || (v21 & 0x1000000) != 0 || (v21 & 0x4000000) != 0 || (v21 & 0x2000000) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7707);
    }
    v24 = a4 << 24;
    v25 = *(_DWORD *)v14 & 0xFEFFFFFF;
  }
  else
  {
    if ( a3 != 586 )
    {
      if ( a3 == 593 )
      {
        if ( (*(_DWORD *)v14 & 0x40) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7727);
        }
        if ( *(int *)v14 < 0 || (v31 = *((_DWORD *)v14 + 1), (v31 & 1) != 0) || (v31 & 4) != 0 || (v31 & 2) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7732);
        }
        *(_DWORD *)v14 |= 0x80000000;
        v26 = a4 ^ (*((_DWORD *)v14 + 1) ^ a4) & 0xFFFFFFFE;
      }
      else
      {
        if ( a3 != 594 )
        {
          v15 = *(_DWORD *)v14;
          if ( (*(_DWORD *)v14 & 0x80000) != 0 || (v15 & 0x400000) != 0 || (v15 & 0x200000) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7753);
          }
          v16 = *(_DWORD *)v14 & 0xFFE7FFFF | 0x80000;
          v17 = (a4 << 20) & 0x100000;
          goto LABEL_25;
        }
        v27 = *((_DWORD *)v14 + 1);
        if ( (v27 & 8) != 0 || (v27 & 0x10) != 0 || (v27 & 0x40) != 0 || (v27 & 0x20) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7744);
        }
        v26 = (16 * (_BYTE)a4) & 0x10 ^ (*((_DWORD *)v14 + 1) & 0xFFFFFFE7 | 8);
      }
      *((_DWORD *)v14 + 1) = v26;
      goto LABEL_26;
    }
    v28 = *(_DWORD *)v14;
    v22 = 0x8000000;
    v23 = 0x10000000;
    if ( (*(_DWORD *)v14 & 0x8000000) != 0
      || (v28 & 0x10000000) != 0
      || (v28 & 0x40000000) != 0
      || (v28 & 0x20000000) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7720);
    }
    v24 = a4 << 28;
    v25 = *(_DWORD *)v14 & 0xEFFFFFFF;
  }
  v16 = v22 | v25;
  v17 = v23 & v24;
LABEL_25:
  *(_DWORD *)v14 = v17 ^ v16;
LABEL_26:
  if ( a4 )
  {
    *(_DWORD *)(160LL * *((unsigned int *)v14 + 2) + *((_QWORD *)v13 + 31) + 140) |= 8u;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v18 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v19 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v19 = 0;
  }
  if ( v18 || v19 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v18,
      v19,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xE8u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  return 1LL;
}
