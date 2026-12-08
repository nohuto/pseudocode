/*
 * XREFs of ?ComputeCoalescingStrategy@CMouseProcessor@@AEBA?AW4CoalescingStrategy@1@PEBVMouseInputDataEx@1@AEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@AEBUtagINPUT_MESSAGE_SOURCE@@W4RawMouseProcessingOptions@@PEBUMouseInputProcessingState@@@Z
 * Callers:
 *     ?QueueMouseEvent@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUMouseInputProcessingState@@PEBU_SUBPIXELS@@PEBUtagUIPI_INFO_INT@@PEBUtagPOINT@@@Z
 * Callees:
 *     ?TestProcessingOption@MouseInputDataEx@CMouseProcessor@@QEBA_NW4MouseInputDataProcessingOptions@@@Z
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     IsEqualInputSource
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CMouseProcessor::ComputeCoalescingStrategy(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        tagINPUT_MESSAGE_SOURCE *a4,
        __int16 a5,
        __int64 a6)
{
  __int64 v9; // rdi
  __int16 v10; // r14
  int v11; // esi
  __int16 v12; // si
  char v13; // bl
  int v14; // r10d
  int v15; // r9d
  int v16; // r8d
  int v17; // edx
  bool v18; // cf
  char v19; // r8
  int v21; // eax
  char v22; // bl
  INPUT_MESSAGE_ORIGIN_ID originId; // eax
  int v24; // r8d
  __int64 v25; // rdx
  char v26; // di
  char v27; // si
  __int64 UserSessionState; // rax
  char v29; // di
  __int64 v30; // rax

  if ( !*(_WORD *)(a1 + 3514) )
  {
    return 0LL;
  }
  v9 = a1 + 216LL * *(unsigned __int16 *)(a1 + 3512) + 56;
  if ( !v9
    || (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline()
    && (*(_QWORD *)(v9 + 132) != *(_QWORD *)a3
     || *(_QWORD *)(v9 + 140) != *(_QWORD *)(a3 + 8)
     || *(_DWORD *)(v9 + 148) != *(_DWORD *)(a3 + 16)) )
  {
    return 0LL;
  }
  if ( *(_QWORD *)(v9 + 192) != *(_QWORD *)(a2 + 96) )
  {
    return 0LL;
  }
  v10 = *(_WORD *)(a2 + 2);
  if ( (v10 & 8) != 0 )
  {
    return 0LL;
  }
  v11 = *(_DWORD *)(v9 + 128);
  if ( (v11 & 4) != 0 )
  {
    return 0LL;
  }
  if ( !*(_WORD *)(v9 + 28)
    && !*(_WORD *)(a2 + 4)
    && IsEqualInputSource((struct tagINPUT_MESSAGE_SOURCE *)(v9 + 120), a4) )
  {
    v12 = a5 | v11;
    if ( (v12 & 0x10) != 0 )
    {
      return 3LL;
    }
    v13 = 1;
    if ( (v10 & 1) != 0 || (*(_BYTE *)(v9 + 36) & 1) != 0 || (v12 & 0x2000) != 0 )
    {
      return 3LL;
    }
    v14 = *(_DWORD *)(a6 + 8) + *(_DWORD *)(a2 + 12);
    v15 = *(_DWORD *)(a6 + 12) + *(_DWORD *)(a2 + 16);
    v16 = *(_DWORD *)(v9 + 44) + *(_DWORD *)(v9 + 76);
    v17 = *(_DWORD *)(v9 + 48) + *(_DWORD *)(v9 + 80);
    if ( v14 <= 0 == v16 <= 0 || (v18 = (~v14 ^ ~v16) < 0, v19 = 0, !v18) )
    {
      v19 = 1;
    }
    if ( v15 <= 0 != v17 <= 0 && (~v15 ^ ~v17) < 0 )
    {
      v13 = 0;
    }
    if ( v19 && v13 )
    {
      return 3LL;
    }
    return 0LL;
  }
  if ( (v11 & 0x8000) != 0 )
  {
    return 0LL;
  }
  v21 = *(_DWORD *)(v9 + 124);
  v22 = 1;
  if ( v21 != 1 && v21 != 4 && (v11 & 1) == 0 )
  {
    return 0LL;
  }
  originId = a4->originId;
  if ( originId != IMO_HARDWARE
    && originId != IMO_SYSTEM
    && !CMouseProcessor::MouseInputDataEx::TestProcessingOption(a2, 32) )
  {
    return 0LL;
  }
  v24 = *(_DWORD *)(a2 + 104);
  v25 = *(_DWORD *)(v9 + 128) & 0x800;
  if ( ((*(_DWORD *)(v9 + 128) & 0x800) != 0) == (v24 == 4) || *(_WORD *)(a2 + 4) || *(_WORD *)(v9 + 28) )
  {
    return 0LL;
  }
  if ( v24 == 4 )
  {
    if ( (_DWORD)v25 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3977);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v26 = 0;
    }
    v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v25);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v26,
        v27,
        *(void **)(UserSessionState + 70512),
        4u,
        6u,
        0x1Au,
        (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
    }
    return 1LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v22 = 0;
    }
    v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v25);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v22,
        v29,
        *(void **)(v30 + 70512),
        4u,
        6u,
        0x1Bu,
        (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
    }
    return 2LL;
  }
}
