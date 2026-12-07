/*
 * XREFs of RIMIDEInjectMouseFromMouseInputStruct
 * Callers:
 *     NtUserInjectMouseInput
 * Callees:
 *     ?InjectInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4InputTracing_RimInjectionSource@@K@Z
 *     __security_check_cookie
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIDEBuildButtonFlagsFromRawButtonsAndMouseInputStruct
 *     RIMIDEBuildRawButtonsFromMouseInputStruct
 *     RIMIDEInjectMouseInput
 *     RIMIDEValidateMouseInputStruct
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMIDEInjectMouseFromMouseInputStruct(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rdi
  __int64 v6; // r15
  unsigned int i; // esi
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v11; // r14
  unsigned int v12; // edi
  __int64 v13; // r12
  int v14; // ebx
  __int16 v15; // dx
  __int16 v16; // cx
  int v17; // eax
  __int16 v18; // ax
  __int64 v19; // xmm1_8
  char v20; // bl
  char v21; // di
  __int64 v22; // rax
  char v23; // di
  char v24; // si
  __int64 UserSessionState; // rax
  _OWORD v28[24]; // [rsp+70h] [rbp-90h] BYREF

  v4 = a2;
  memset(v28, 0, sizeof(v28));
  v6 = (a1 + 72) & -(__int64)(a1 != 0);
  if ( a3 > 0x10 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1715);
  }
  InputTraceLogging::RIM::InjectInput((a1 + 72) & -(__int64)(a1 != 0), 3, a3);
  for ( i = 0; ; ++i )
  {
    if ( i >= a3 )
    {
      v9 = RIMIDEInjectMouseInput(a1, v28, a3);
      if ( v9 < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (v8 = WPP_GLOBAL_Control->Flags[0], (v8 & 1) == 0)
          || (v23 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v23 = 0;
        }
        v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(v8, &WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v23,
            v24,
            *(void **)(UserSessionState + 20504),
            2u,
            1u,
            0x25u,
            (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids,
            v9);
        }
      }
      return (unsigned int)v9;
    }
    if ( i )
    {
      v19 = *((_QWORD *)v28 + 3 * i - 1);
      *(_OWORD *)(v6 + 860) = *(_OWORD *)((char *)&v28[-1] + 24 * i - 8);
      *(_QWORD *)(v6 + 876) = v19;
    }
    v11 = v4 + 32LL * i;
    if ( !(unsigned int)RIMIDEValidateMouseInputStruct(v11) )
    {
      break;
    }
    v12 = *(_DWORD *)(v11 + 12);
    v13 = 3LL * i;
    v14 = *(_DWORD *)(v6 + 868);
    *((_WORD *)v28 + 12 * i) = -2;
    v15 = (v12 >> 15) & 1 | 8;
    if ( (v12 & 0x2000) == 0 )
    {
      v15 = (v12 >> 15) & 1;
    }
    v16 = v15 | 2;
    if ( (v12 & 0x4000) == 0 )
    {
      v16 = v15;
    }
    *((_WORD *)v28 + 12 * i + 1) = v16;
    v17 = RIMIDEBuildRawButtonsFromMouseInputStruct(v14, v11);
    *((_DWORD *)v28 + 6 * i + 2) = v17;
    *((_WORD *)v28 + 12 * i + 2) = RIMIDEBuildButtonFlagsFromRawButtonsAndMouseInputStruct(v14, v17, v11);
    v18 = 0;
    if ( (v12 & 0x1800) != 0 )
    {
      v18 = *(_WORD *)(v11 + 8);
    }
    v4 = a2;
    *((_WORD *)v28 + 12 * i + 3) = v18;
    *((_DWORD *)v28 + 6 * i + 3) = *(_DWORD *)v11;
    *((_DWORD *)&v28[1] + 6 * i) = *(_DWORD *)(v11 + 4);
    *((_DWORD *)&v28[1] + 2 * v13 + 1) = *(_DWORD *)(v11 + 16);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v20 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v20 = 0;
  }
  v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v22 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v20,
      v21,
      *(void **)(v22 + 20504),
      2u,
      1u,
      0x24u,
      (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids);
  }
  return (unsigned int)-1073741811;
}
